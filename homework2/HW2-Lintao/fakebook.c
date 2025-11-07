#include<stdio.h>
#include"fakebook.h"
#include <stdlib.h>
#include <string.h>

Network *createNetwork(){
    Network *net = (Network *)malloc(sizeof(Network));
    if (net == NULL){
        printf("Out of memory\n");
        return NULL;
    }
    net ->users = (User **)malloc(50 * sizeof(User *));
    if (net ->users ==NULL){
        printf("Out of memory\n");
        free(net);
        return NULL;
    }
    net->capacity = 50;
    net->numUsers = 0;
    return net;
}
User *createUser(Network *net, const char *name){
    if (net == NULL){
        return NULL;
    }
    if (net ->numUsers >= net->capacity){
        return NULL;

    }
    User *u = (User *)malloc(sizeof(User));
    if (u == NULL){
        printf("Out of memory\n");
        return NULL;
    }
    u->id = net->numUsers + 1;
    strcpy(u->name, name);
    u->friends = NULL;
    u->numFriends = 0;
    u->friendCapacity = 0;
    u->posts = NULL;
    net->users[net->numUsers] = u;
    net->numUsers = net->numUsers + 1;
    return u;

}
void addFriend(User *u1, User *u2){
    if (u1 == NULL || u2 == NULL){
        printf("NULL");
        return;
    }
    if (u1 == u2){
        printf("you cannot add yourself!");
        return;
    }
    int i;
    for (i=0; i< u1->numFriends; i++){
        if (u1->friends[i] == u2){
            printf("You are allready added");
            //return;
            break;
        }
    }
     if (i == u1->numFriends) {
        if (u1->numFriends >= u1->friendCapacity) {
            int target;
            if (u1->friendCapacity == 0) {
                target = 1;  
            } 
            else {
                target = u1->friendCapacity + 1;
            }
            User **arr = (User **)realloc(u1->friends, target * sizeof(User *));
            if (arr == NULL) {
                printf("Out of memory\n");
                return;
            }
            u1->friends = arr;
            u1->friendCapacity = target;
        }
        u1->friends[u1->numFriends] = u2;
        u1->numFriends = u1->numFriends + 1;
    }
    for (i=0; i< u2->numFriends; i++){
        if (u2->friends[i] == u1){
            printf("You are allready added");
            //return;
            break;
        }
    }
     if (i == u2->numFriends) {
        if (u2->numFriends >= u2->friendCapacity) {
            int target2;
            if (u2->friendCapacity == 0) {
                target2 = 1;  
            } else {
                target2 = u2->friendCapacity + 1;
            }
            User **arr2 = (User **)realloc(u2->friends, target2 * sizeof(User *));
            if (arr2 == NULL) {
                printf("Out of memory\n");
                return;
            }
            u2->friends = arr2;
            u2->friendCapacity = target2;
        }
        u2->friends[u2->numFriends] = u1;
        u2->numFriends = u2->numFriends + 1;
    }
}
void addPost(User *user, const char *content){
    if (user == NULL || content == NULL) {
        return;
    }
    int nextPostId = 1;
    Post *t = user->posts;
    while (t != NULL) {
        nextPostId = nextPostId + 1;
        t = t->next;
    }

    Post *p = (Post *)malloc(sizeof(Post));
    if (p == NULL) {
        printf("Out of memory\n");
        
        return;
    }

    p->id = nextPostId;

    p->content = (char *)malloc(strlen(content) + 1);
    if (p->content == NULL) {
        printf("Out of memory\n");
        free(p);
        return;
    }
    strcpy(p->content, content);

    p->next = user->posts;   
    user->posts = p;         
}
void showFriends(User *user){
    if (user == NULL) {
        return;
    }

    printf("%s's friends:\n", user->name);
    if (user->numFriends == 0) {
        printf("no this friend\n");
        return;
    }

    for (int i = 0; i < user->numFriends; i++) {
        User *f = user->friends[i];
        printf("%s (ID:%d)\n", f->name, f->id);
    }
}
void showFeed(User *user){
    if (user == NULL) {
        return;
    }
    printf("== %s's posts ==\n", user->name);
    Post *p = user->posts;
    while (p != NULL) {
        printf("[%d] %s\n", p->id, p->content);
        p = p->next;
    }
    for (int i = 0; i < user->numFriends; i++) {
        User *f = user->friends[i];
        printf("== %s's posts ==\n", f->name);

        Post *q = f->posts;
        while (q != NULL) {
            printf("ID: %d, CONTENT: %s\n", q->id, q->content);
            q = q->next;
        }
    }
}
void suggestFriends(User *user){
    if (user == NULL){
        return;
    }
    User *cand[200];
    int candN = 0;
    for (int i = 0; i < user->numFriends; ++i) {
        User *f = user->friends[i];

        for (int j = 0; j < f->numFriends; ++j) {
            User *ff = f->friends[j];
            if (ff == user) {
                continue;
            }

            int isFriend = 0;
            for (int x = 0; x < user->numFriends; ++x) {
                if (user->friends[x] == ff) {
                    isFriend = 1;
                    break;
                }
            }
            if (isFriend) {
                continue;
            }
            if (candN < 200) {
                cand[candN] = ff;
                candN = candN + 1;
            }
        }
    }
    printf("Friend suggestions for %s:\n", user->name);
    if (candN == 0) {
        printf("No friend suggested\n");
        return;
    }
    for (int t = 0; t < candN; ++t) {
        printf("%s (ID %d)\n", cand[t]->name, cand[t]->id);
    }

}
void displayNetwork(Network *net){
    if (net == NULL) {
        return;
    }

    printf("== Network ==\n");
    for (int i = 0; i < net->numUsers; ++i) {
        User *u = net->users[i];
        int postCnt = 0;
        Post *p = u->posts;
        while (p != NULL) {
            postCnt = postCnt + 1;
            p = p->next;
        }

        printf("%d: %s | friends: %d | posts: %d\n",u->id, u->name, u->numFriends, postCnt);
    }
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fakebook.h"

static User *find_user_by_id(Network *net, int id) {
    if (net == NULL) {
        return NULL;
    }
    int i;
    for (i = 0; i < net->numUsers; ++i) {
        if (net->users[i]->id == id) {
            return net->users[i];
        }
    }
    return NULL;
}

int main() {
    Network *net = createNetwork();
    int choice;

    do {

        printf("==== Welcome to Fakebook ====\n");
        printf("1. Add new user\n");
        printf("2. Add friendship\n");
        printf("3. Create post\n");
        printf("4. Show user's friends\n");
        printf("5. Show user's feed\n");
        printf("6. Suggest friends\n");
        printf("7. Display entire network\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            int c;
            c = getchar();
            while (c != '\n' && c != EOF) {
                c = getchar();
            }
            choice = 0;
        }

        if (choice == 1) {
            char name[50];
            printf("Enter name (no spaces): ");
            if (scanf("%49s", name) != 1) {
            } else {
                User *u = createUser(net, name);
                if (u != NULL) {
                    printf("User '%s' created with ID %d!\n", u->name, u->id);
                } else {
                    printf("Network is full (max 50 users). Cannot create more users.\n");
                }
            }

        } else if (choice == 2) {
            int a, b;
            printf("Enter first user ID: ");
            if (scanf("%d", &a) != 1) {
                 printf("Something Wrong!\n");
            } else {
                printf("Enter second user ID: ");
                if (scanf("%d", &b) != 1) {
                     printf("Something Wrong!\n");
                } else {
                    User *u1 = find_user_by_id(net, a);
                    User *u2 = find_user_by_id(net, b);
                    if (u1 == NULL || u2 == NULL) {
                        printf("Invalid user ID(s)\n");
                    } else if (u1 == u2) {
                        printf("Cannot friend yourself.\n");
                    } else {
                        addFriend(u1, u2);
                        printf("%s and %s are now friends!\n", u1->name, u2->name);
                    }
                }
            }

        } else if (choice == 3) {
            int id;
            char content[100];
            printf("Enter user ID: ");
            if (scanf("%d", &id) != 1) {
            } else {
                printf("Enter post content (no spaces): ");
                if (scanf("%99s", content) != 1) {
                } else {
                    User *u = find_user_by_id(net, id);
                    if (u == NULL) {
                        printf("Invalid user ID\n");
                    } else {
                        addPost(u, content);
                        printf("Post added for %s!\n", u->name);
                    }
                }
            }

        } else if (choice == 4) {
            int id;
            printf("Enter user ID: ");
            if (scanf("%d", &id) != 1) {
                 printf("Something Wrong!\n");
            } else {
                User *u = find_user_by_id(net, id);
                if (u == NULL) {
                    printf("Invalid user ID\n");
                } else {
                    showFriends(u);
                }
            }

        } else if (choice == 5) {
            int id;
            printf("Enter user ID: ");
            if (scanf("%d", &id) != 1) {
                printf("Something Wrong!\n");
            } else {
                User *u = find_user_by_id(net, id);
                if (u == NULL) {
                    printf("Invalid user ID\n");
                } else {
                    showFeed(u);
                }
            }

        } else if (choice == 6) {
            int id;
            printf("Enter user ID: ");
            if (scanf("%d", &id) != 1) {
                printf("Something Wrong\n");
            } else {
                User *u = find_user_by_id(net, id);
                if (u == NULL) {
                    printf("Invalid user ID\n");
                } else {
                    suggestFriends(u);
                }
            }

        } else if (choice == 7) {
            
            displayNetwork(net);

        } else if (choice == 8) {
            
            printf("Goodbye!\n");

        } else {
            printf("Something Wrong!\n");
        }

    }while (choice != 8);

    return 0;
}

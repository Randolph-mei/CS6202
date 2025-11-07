I want to create a net work that just contains 50 people to avoid something tricky,
and my head file uses stuffes that homework2 offers.
Before doing the fakebook.c, I tried to figure out what's the meaning of Network in 
this homework, and then I tried to review everything we need to code.
But it's hard to BFS and DFS, and I tried to use friend's friend as suggested friend.

things about how to run my program, you need to use:
"gcc -Wall -Wextra -std=c11 -g main.c fakebook.c -o a.out"
to compile main.c and fakebook.c, and then, use:"./a.out"
to run.

it will show:
==== Welcome to Fakebook ====
1. Add new user
2. Add friendship
3. Create post
4. Show user's friends
5. Show user's feed
6. Suggest friends
7. Display entire network
8. Exit

add new user:
you need to print 1 to enter, and add your name.
I use "lin" and shows "User 'lin' created with ID 1!"
and print 1 again to add "tom","User 'tom' created with ID 2!"
then add "ben", "User 'ben' created with ID 3!"

add friendship:
print 2 to enter, and then enter first user ID and second user ID 
to make them as friends.
I enter 1 and 2 to make lin and tom as friend,
and enter 2 and 3 to make tom and ben as friend.

create post:
print 3 and use ID to make post.
I enter 1 and write "love"

show user's friends:
print 4 and use ID to show your friends.
I enter 1 and it shows:
"lin's friends:
tom (ID:2)"

show user's feed:
just print 5 and enter with ID.
like this:
Enter your choice: 5
Enter user ID: 1
== lin's posts ==
[1] love

Suggest friends:
print 6 and use ID to enter.
Enter your choice: 6
Enter user ID: 1
Friend suggestions for lin:
ben (ID 3)

Display entire network:
Enter your choice: 7
== Network ==
1: lin | friends: 1 | posts: 1
2: tom | friends: 2 | posts: 0
3: ben | friends: 1 | posts: 0

Exit:
Enter your choice: 8
Goodbye!

<picture>
  <source
    media="(prefers-color-scheme: dark)"
    srcset="./dark-mode.png">

  <source
    media="(prefers-color-scheme: light)"
    srcset="./light-mode.png">

  <img
    alt="Thomas's GitHub"
    src="./dark-mode.png">
</picture>

<b>An assessment of me: From Failing to Enlisting to Graduate</b>

Since 2016 when I originally left for college and started in Computer Science. I had my first programming class, CS 135, where they taught me C and I had no clue what even a for loop was. Spending 3+ hours a night watching YouTube videos on how to code, and still not understanding anything. 10 years later, I finally finish, after an enlistment in the Navy and an extension to my contract. With the lessons I gained through my time in the service, I was able to apply the discipline and drive to tackle the challenges Computer Science has hit me with while tackling the rigors of being out to sea. The skills and programs I have acquired during my project has helped me not only through this program but has helpped out my fellow sailors automate some jobs they had to accomplish on board. Through a method of reading an excel file through my own structuring. My script read in the file, stored it on a read/white .csv file that told them how many sailors have stood a watch, to help ensure fairness spread across the other sailors. It worked by having each member of the section being their own person object that counted the category of watch they stood and saved it to the .csv file. So Sailor Timmy would showcase Name: Timmy, Armed watches: 4, Outside watches: 3, Firefighting/Security Support watches: 5, and have that for each sailor. This took watch schedule writing down from 5-6 hours to just 1-2 each schedule, I think I got an award from it. As for work in the course, each class has had its own spin to the various assignments due. From Grazioso’s stakeholders asking for a fully made web page (utilizing the Dash framework) to help filter out foster dogs in their area, I was able to not only supply them with a fully functional web page that showcased each type of rescue dog, but they could filter from rescue dog type, and give them the ability to select a dog from the list, and have it pinpoint on the interactive map where the dog is. That takes me to where 1 of my artifacts took me a course ago, where I made a web application for travlr getaways to help create a full booking experience for their clients. There have been countless fun challenging situations I have had to program for. That finally takes me to my enhancements: all 3 supporting key elements of computer science, from a text based python game that I adapted to make more random and have an algorithmic element where each game is not the same as the 1 before it, to adventuring through the time complexities of different vector sorting algorithms and seeing which sorting algorithm is best for the situation it may be used it and finally the enhancement to the travlr getaways web application to allow for customer login and a dedicated database collection to support it. All of that brings me to this point and my final accomplishment before earning my degree. Below I go more in-depth on each enhancement with a link to the files so you too can use it and adapt it if you like.

<b>The Code Review Before The Creation!<b>

Before these enhancements, I designed a 20 minute code review full with voice acting that rivals nobody, and the code before the improvements. It is hosted on my personal YouTube Channel, and is posted below. Enjoy!

<b>Code Review Link</b>

If you wish to view the code review: [This Link will help you](https://youtu.be/0u2yS6wV_eE)

<b>Enhancement 1: The Deadly Text Adventure Game</b>
<img alt="Text Based Adventure!" src="./text-based-adventure-example.png">

First we have our text based python game. This was a small game I had to design from scratch for a software design class, it’s simple in its approach, but with added random elements to increase the difficulty in the game. The goal is to acquire each of the 6 items, trying your best to blindly go through the map with the only knowledge of what direction you can go to. Once each item is in hand, you go to the boss room, hoping not to run into any poison traps along the way, and win the game. Now each item is randomized every time you start the game, and each poison trap is randomized as well, there is also a potion that if you can find it before 2 poison traps, you will survive the game. The random element is done through the dedicated python random library, and each item is randomized in an array. The map is made as a dictionary, and each display is 1 of the rooms you are in on that dictionary. Originally the game was hard-coded and set with each item being dedicated to a room and no algorithmic element was present, each game played the exact same. The Enhancement was of the algorithmic, random design implemented.

The folder for this enhancement is found [here](https://github.com/Tcranmer/Tcranmer.github.io/tree/main/enhancements/enhancement1)\
There's also a nice narrative in the folder too, if you would like to read more about the file.

<b>Enhancement 2: Vector Sorting Complexities</b>\
<img alt="Sorting!" src="./Sorting gif.gif">

Second, we have a simpler 1 but it explores the complexities of Vector sorting algorithms and how each fare when utilized with large data sets. Originally made for CS 300 to explore Data Structures and Algorithms, this file takes in an excel CSV file with a whole bunch of bids, and depending on which sorting algorithm the user desires, will sort them alphabetically by title and tell you how long it took to sort the bids. Most of this project was provided to me from the csv file, to the parser provided, but everything else from the sorting algorithms to the partition that supports and any supporting functions to help the sorting algorithms were designed by me. Originally only 2 sorting methods were provided, a selection and quick sort, I took it a step further and included harder sorting complexities of bubble and merge sorting to give more of a comparison in time complexities between the various ways to sort data.

The folder for this enhancement is found [here](https://github.com/Tcranmer/Tcranmer.github.io/tree/main/enhancements/enhancement2)\
Like enhancement 1, a narrative is included to learn more about the project.

<b>Enhancement 3: Customers Can Now Log In to Travlr Getaways!</b>
<img alt="Travlr Getaways!" src="./travlr.png">

Lastly, our database inclusion. Travlr Getaways, the fictional travel agency, requested a fully operational web application for their company to help them give their customers a better way to book their vacations. Giving the customer a fully designed website with database pulled trips to various locations, meal plans, travel arrangements and more, what’s even better is they do not need to turn to me every time they need to update their trips. Designed within is a fully functional admin managed Single Page Application that allows a user (also pulled from a database) to manage the trips the company supplies to the customer. This allows for no down time updating of what they provide, allowing for customers to view and book their trips seamlessly. On the inside, it was built utilizing the MEAN stack, with the client-side SPA being made with the Angular Framework, the database being a MongoDB design, front facing style being Express and all JavaScript inclusions and backend code being in support of Node.js (with Mongoose for schema and query helping). Enhancements were hard for this final project, where I added a customer user collection to the MongoDB database, with connected API routing to allow for customer registering, logging in and viewing of their profile to give the customer a way to (in the future) save and book their trips. The repository for the enhancement is below, where all the coding lives.

<u>Enhancement 3 Repository:</u>

All files for the enhancement can be found [here](https://github.com/Tcranmer/CS-465/tree/enhancement3)\
But wait! A narrative for enhancement 3 can be found [here](https://github.com/Tcranmer/Tcranmer.github.io/tree/main/enhancements/enhancement3)

Thank you for viewing my ePortfolio, and I hope to see you again!

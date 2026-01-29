   printf("Enter customer name: ");
    scanf("%s", name);

    printf("Enter contact number: ");
    scanf("%s", contact);

    while (choice != 4) {
        printf("\n----- MAIN MENU -----\n");
        printf("1. Book Room\n");
        printf("2. Order Food\n");
        printf("3. Generate Bill\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        /* ROOM BOOKING */
        if (choice == 1) {
            printf("\nAC Preference:\n");
            printf("1. AC Room (Rs 500/day extra)\n");
            printf("2. Non-AC Room\n");
            scanf("%d", &acChoice);

            printf("\nBed Type:\n");
            printf("1. Single Bed (Rs 1000/day)\n");
            printf("2. Double Bed (Rs 1800/day)\n");
            scanf("%d", &bedChoice);

            printf("Enter number of days: ");
            scanf("%d", &days);

            if (bedChoice == 1)
                roomCharge = days * 1000;
            else if (bedChoice == 2)
                roomCharge = days * 1800;
            else
                printf("Invalid bed choice!\n");

            if (acChoice == 1)
                roomCharge += days * 500;

            printf("\nGym Facility:\n");
            printf("1. Yes (Rs 300)\n");
            printf("2. No\n");
            scanf("%d", &gymChoice);

            if (gymChoice == 1)
                gymCharge = 300;
            else
                gymCharge = 0;

            printf("Room booked successfully!\n");
        }

        /* FOOD ORDER */
        else if (choice == 2) {
            printf("\nFood Menu:\n");
            printf("1. Veg Thali - Rs 150\n");
            printf("2. Non-Veg Thali - Rs 250\n");
            printf("3. Tea - Rs 30\n");
            printf("4. Coffee - Rs 50\n");
            printf("5. Pasta - Rs 120\n");
            printf("6. Maggie - Rs 60\n");

            printf("Enter food choice: ");
            scanf("%d", &foodChoice);

            printf("Enter quantity: ");
            scanf("%d", &qty);

            if (foodChoice == 1)
                foodBill += qty * 150;
            else if (foodChoice == 2)
                foodBill += qty * 250;
            else if (foodChoice == 3)
                foodBill += qty * 30;
            else if (foodChoice == 4)
                foodBill += qty * 50;
            else if (foodChoice == 5)
                foodBill += qty * 120;
            else if (foodChoice == 6)
                foodBill += qty * 60;
            else
                printf("Invalid food choice!\n");

            printf("Food added to bill!\n");
        }

        /* BILL GENERATION */
        else if (choice == 3) {
            gst = (roomCharge + foodBill + gymCharge) * 0.05;
            total = roomCharge + foodBill + gymCharge + gst;

            printf("\nDo you want receipt? (Y/N): ");
            scanf(" %c", &receipt);

            if (receipt == 'Y' || receipt == 'y') {
                printf("\n----- HOTEL BILL -----\n");
                printf("Customer Name: %s\n", name);
                printf("Contact No: %s\n", contact);
                printf("Room Charges: Rs %.2f\n", roomCharge);
                printf("Food Charges: Rs %.2f\n", foodBill);
                printf("Gym Charges: Rs %.2f\n", gymCharge);
                printf("GST (5%%): Rs %.2f\n", gst);
                printf("Total Amount: Rs %.2f\n", total);
                printf("----------------------\n");
                printf("Thank you! Visit Again 😊\n");
            } else {
                printf("\nTotal Amount to Pay: Rs %.2f\n", total);
            }
        }

        else if (choice == 4) {
            printf("\nThank you for using Hotel Management System!\n");
        }

        else {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

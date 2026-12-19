
#include <stdio.h>
#include <stdlib.h>
#include "header.h"

int main()
{
    SLL *head = NULL;
    int choice;

    stud_load(&head);

    while(1)
    {
        printf("\n===== STUDENT RECORD MANAGEMENT =====\n");

        printf("1. Add student\n");
        printf("2. Delete student\n");
        printf("3. Modify student\n");
        printf("4. Display students\n");
        printf("5. Search student\n");
        printf("6. Sort by percentage\n");
        printf("7. Reverse linked list\n");
        printf("8. Grade report\n");
        printf("9. Student ranking\n");
        printf("10. Class statistics\n");
        printf("11. Attendance alerts\n");
        printf("12. Duplicate detection\n");
        printf("13. Automatic archive\n");
        printf("14. Save records\n");
        printf("15. Create backup\n");
        printf("16. Restore backup\n");
        printf("17. Exit\n");

        printf("Enter choice: ");
        if(scanf("%d", &choice) != 1)
        {
            int ch;
            while((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Invalid input\n");
            continue;
        }

        switch(choice)
        {
            case 1: stud_add(&head); stud_save(head); break;
            case 2: stud_del(&head); stud_save(head); break;
            case 3: stud_mod(head); stud_save(head); break;
            case 4: stud_show(head); break;
            case 5: stud_search(head); break;
            case 6: stud_sort(head); stud_save(head); break;
            case 7: stud_rev(&head); stud_save(head); break;
            case 8: stud_grade(head); break;
            case 9: stud_rank(head); break;
            case 10: stud_stats(head); break;
            case 11: stud_attendance(head); break;
            case 12: stud_duplicate(head); break;
            case 13: stud_auto_archive(&head); stud_save(head); break;
            case 14: stud_save(head); break;
            case 15: stud_save(head); stud_backup(); break;
            case 16: stud_restore(&head); break;

            case 17:
                stud_save(head);
                printf("Exiting program\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}

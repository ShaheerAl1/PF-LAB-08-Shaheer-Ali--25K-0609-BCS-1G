// Task 03
#include <stdio.h>

int main() {
    int rows = 5, cols = 5, empty = 0, occupied = 0;
    char seating[5][5];

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            if((i + j) % 2 == 0){	
                seating[i][j] = 'x';
				occupied++; 
				 
            }else
            {
                seating[i][j] = 'o'; 
                empty++;
        }
			}
    }

    printf("Classroom Seating Chart:\n");
    printf("========================\n");
    printf("(x = Student, o = Empty\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("%c ", seating[i][j]);
        }
        printf("\n");
    }
    printf("Summary:\n Students seated: %2d\n Empty seats: %4d\n Total seats: 25",occupied, empty);

    return 0;
}

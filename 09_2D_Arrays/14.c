#include <stdio.h>

// תיקון 1: שינוי סוג ההחזרה ל-void (אי אפשר להחזיר מערך שלם ב-return בצורה הזו,
// ומערכים מועברים ל-C לפי מצביע ולכן מתעדכנים ישירות).
void getNsort(int data[]) {
    for (int i = 0; i < 5; i++) {
        int n;
        scanf_s("%d", &n);

        if (i == 0) {
            data[0] = n;
        }
        else {
            int j = i - 1;
            while (j >= 0 && data[j] > n) {
                data[j + 1] = data[j];
                j--;
            }
            data[j + 1] = n;
        }
    }
}

int main() {
    int arr1[5];
    int arr2[5];
    int convergedArr[10];

    // תיקון 2: קריאה ל-getNsort לפני שמדפיסים, והסרת הדפסת הזבל של arr1 ו-arr2 לפני הקריאה.
    getNsort(arr1);
    getNsort(arr2);

    int i = 0; // אינדקס נוכחי ב-arr1
    int j = 0; // אינדקס נוכחי ב-arr2
    int k = 0; // אינדקס נוכחי ב-convergedArr

    // לולאת מיזוג ראשית: משווה בין האיבר הנוכחי ב-arr1 לזה שב-arr2
    while (i < 5 && j < 5) {
        if (arr1[i] > arr2[j]) {
            convergedArr[k] = arr2[j];
            j++; // תיקון 3: מקדמים את j (ולא את i) כי לקחנו ערך מ-arr2
        }
        else {
            convergedArr[k] = arr1[i]; // תיקון 4: שימוש ב-arr1[i] (ולא arr1[j])
            i++; // תיקון 3: מקדמים את i (ולא את j) כי לקחנו ערך מ-arr1
        }
        k++; // תמיד מקדמים את האינדקס ב-convergedArr
    }

    // תיקון 5: לולאות השלמה פשוטות ללא השוואה מול המערך השני (שכבר נגמר או חורג מגבול 5)
    while (i < 5) {
        convergedArr[k] = arr1[i];
        i++;
        k++;
    }

    while (j < 5) {
        convergedArr[k] = arr2[j];
        j++;
        k++;
    }

    // תיקון 6: הדפסת עשרת האיברים הממוזגים מתוך convergedArr
    for (int idx = 0; idx < 10; idx++) {
        printf("%d ", convergedArr[idx]);
    }
    printf("\n");

    return 0;
}
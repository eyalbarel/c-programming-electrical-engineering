# Unit 17 — C Lab: 18 Experiments — Questions & Exercises

> Back to [Missing Solutions Report](../MISSING_SOLUTIONS_REPORT.md) | [Course Home](https://teach.tom-cohen.com/courses/c-programming)

**Source Page(s):**
- [1. סכום, כמות וממוצע](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/sum-count-average)
- [2. מינימום ומקסימום](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/minimum-and-maximum)
- [3. ערכים מעל ומתחת ל־50](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/above-and-below-50)
- [4. ממוצע ציונים וספירת ציונים גבוהים](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/grade-average)
- [5. מבחן קבלה לנבחרת כדורסל](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/basketball-tryout)
- [6. תנאים ומספר תלת־ספרתי](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/three-digit-decision)
- [7. סיווג תו](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/classify-a-character)
- [8. מספר פלינדרומי](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/palindrome-number)
- [9. היפוך ושכפול ספרות](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/reverse-and-repeat-digits)
- [10. סטטיסטיקה לעשרה מספרים במערך](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/array-statistics)
- [11. השוואת שני האלכסונים](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/compare-matrix-diagonals)
- [12. כתיבה וקריאה של קובץ טקסט וחישוב ממוצע](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/file-average)
- [13. החלפת שני מספרים בעזרת מצביעים](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/swap-with-pointers)
- [14. נקודות באותו רביע](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/points-in-same-quadrant)
- [15. מיון עשרה מספרים בסדר עולה ויורד](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/sort-both-directions)
- [16. ספירת סוגי תווים בשורה](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/count-character-types)
- [17. ספירת מופעים של ערכי הקיצון](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/count-array-extremes)
- [18. קליטת רשומת תלמיד](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/student-record)

**Summary:** 18 questions | 0 solved | 18 missing

---

## 18 Lab Exam Experiments

### Experiment 1. סכום, כמות וממוצע `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-1](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/sum-count-average)

כתבו תוכנית בשפת C המבצעת את ההוראות הבאות.

**קלט ועצירה**

קולטת מהמשתמש מספרים שלמים חיוביים, מספר הקלטים לא ידוע, פעולת הקלט תיפסק כאשר ייקלט מספר שלילי כלשהו.

**פלט**

תציג כפלט על המסך את סכום המספרים, כמות המספרים שנקלטו וממוצע המספרים שנקלטו.

**Example run:**

**Input**

```text
4 7 -1
```

**Output**

```text
Sum: 11
Count: 2
Average: 5.50
```

### Experiment 2. מינימום ומקסימום `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-2](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/minimum-and-maximum)

כתבו תוכנית בשפת C המבצעת את ההוראות הבאות.

**קלט ועצירה**

קולטת מהמשתמש מספרים שלמים חיוביים, מספר הקלטים לא ידוע, פעולת הקלט תיפסק כאשר נקלט מספר שלילי כלשהו.

**פלט**

תציג כפלט על המסך את המספר הגדול ביותר שנקלט ואת המספר הקטן ביותר שנקלט.

**Example run:**

**Input**

```text
12 4 19 4 -2
```

**Output**

```text
Maximum: 19
Minimum: 4
```

### Experiment 3. ערכים מעל ומתחת ל־50 `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-3](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/above-and-below-50)

כתבו תוכנית בשפת C המבצעת את ההוראות הבאות.

**קלט ועצירה**

קולטת מהמשתמש מספרים שלמים חיוביים, מספר הקלטים לא ידוע, פעולת הקלט תיפסק כאשר נקלט מספר שלילי כלשהו.

**פלט**

תציג כפלט על המסך כמה מהמספרים שנקלטו גדולים מ־50 וכמה מהם קטנים מ־50.

**Example run:**

**Input**

```text
12 50 61 90 -1
```

**Output**

```text
Above 50: 2
Below 50: 1
```

### Experiment 4. ממוצע ציונים וספירת ציונים גבוהים `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-4](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/grade-average)

כתבו תוכנית בשפת C המבצעת את ההוראות הבאות.

**קלט ועצירה**

קולטת מהמשתמש ציונים של תלמידים, מספר הקלטים לא ידוע, פעולת הקלט תיפסק כאשר נקלט מספר שאינו יכול להיות ציון (גדול מ־100 או קטן מ־0).

**פלט**

תציג כפלט על המסך את ממוצע הציונים ואת כמות הציונים הגבוהים מ־90.

**Example run:**

**Input**

```text
80 90 100 101
```

**Output**

```text
Average: 90.00
Above 90: 1
```

### Experiment 5. מבחן קבלה לנבחרת כדורסל `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-5](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/basketball-tryout)

כדי להתקבל לנבחרת בית הספר בכדורסל התבקשו התלמידים לעבור מבחן כושר, המבחן כולל 10 זריקות לסל ומניית מספר הפעמים שהתלמיד הצליח לקלוע.

כתבו תוכנית בשפת C המבצעת את ההוראות הבאות.

**קלט ועצירה**

קולטת מהמשתמש את מספר הקליעות לסל ואת הגובה של כל תלמיד, מספר התלמידים לא ידוע, פעולת הקלט תיפסק כאשר נקלט מספר קליעות קטן מ־0.

**תנאי הקבלה**

התוכנית תבדוק לכמה תלמידים מספר הקליעות גדול מ־6 והגובה שלהם הוא יותר ממטר וחצי.

**פלט**

התוכנית תציג כפלט על המסך את מספר התלמידים שיכולים להתקבל לנבחרת.

**Example run:**

**Input**

```text
7 1.6
6 1.9
9 1.5
-1
```

**Output**

```text
Qualified: 1
```

### Experiment 6. תנאים ומספר תלת־ספרתי `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-6](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/three-digit-decision)

**קלט ובדיקה**

כתבו תוכנית שתקלוט מספר שלם תלת ספרתי ותבדוק אם הוא זוגי.

**אם המספר זוגי**, התוכנית תבדוק אם הוא מתחלק ב־5.

- אם המספר מתחלק ב־5, התוכנית תדפיס את ספרת העשרות.
- אחרת היא תדפיס את ספרת האחדות.

**אחרת, אם המספר לא זוגי**, התוכנית תדפיס את סכום הספרות שלו.

**Example run:**

**Input**

```text
240
```

**Output**

```text
Tens digit: 4
```

### Experiment 7. סיווג תו `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-7](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/classify-a-character)

**קלט ופלט**

כתבו תוכנית שתקלוט תו ותזהה אם תו הוא **ספרה, אות גדולה, אות קטנה, רווח או ״אחר״**.

**Example run:**

Input is one space. Press Space, then Enter.

**Output**

```text
Space
```

### Experiment 8. מספר פלינדרומי `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-8](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/palindrome-number)

**קלט**

כתבו תוכנית הקולטת מספר חיובי שלם מהמשתמש.

**בדיקה ופלט**

על התוכנית לבדוק אם המספר הוא פלינדרום ולהציג על המסך הודעה מתאימה.

פלינדרום הוא מספר שאם קוראים אותו מימין לשמאל או משמאל לימין הוא זהה, לדוגמה 454 או 123321.

**Example run:**

**Input**

```text
123321
```

**Output**

```text
Palindrome.
```

### Experiment 9. היפוך ושכפול ספרות `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-9](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/reverse-and-repeat-digits)

**קלט ופלט**

כתבו תוכנית הקולטת מספר חיובי שלם ומדפיסה אותו בהיפוך סדר הספרות תוך שכפול מתגבר של הספרות.

**כלל השכפול**

לאחר היפוך יש להדפיס את הספרה הראשונה פעם אחת, את השנייה פעמיים, ובאופן כללי את הספרה ה־N מימין N פעמים.

**דוגמאות**

- קלט `123`, פלט `322111`
- קלט `4567`, פלט `7665554444`

**Example run:**

**Input**

```text
4567
```

**Output**

```text
7665554444
```

### Experiment 10. סטטיסטיקה לעשרה מספרים במערך `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-10](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/array-statistics)

**קלט**

כתבו תוכנית שקולטת 10 מספרים שלמים לתוך מערך.

**פלט**

על התוכנית לחשב ולהדפיס על המסך:

- סכום של כל המספרים הנמצאים במערך.
- ממוצע של כל המספרים.
- המספר הכי גדול והכי קטן שנמצאים בתוך המערך.

**Example run:**

**Input**

```text
1 2 3 4 5 6 7 8 9 10
```

**Output**

```text
Sum: 55
Average: 5.50
Maximum: 10
Minimum: 1
```

### Experiment 11. השוואת שני האלכסונים `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-11](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/compare-matrix-diagonals)

**הגדרת המערך**

כתבו תוכנית המגדירה מערך דו־ממדי בגודל 10 על 10.

**בדיקה ופלט**

על התוכנית לבדוק האם האלכסון הראשי שווה לאלכסון המשני, על התוכנית להדפיס הודעה מתאימה.

**Example run:**

**Input**

```text
1 0 0 0 0 0 0 0 0 1
0 2 0 0 0 0 0 0 2 0
0 0 3 0 0 0 0 3 0 0
0 0 0 4 0 0 4 0 0 0
0 0 0 0 5 5 0 0 0 0
0 0 0 0 6 6 0 0 0 0
0 0 0 7 0 0 7 0 0 0
0 0 8 0 0 0 0 8 0 0
0 9 0 0 0 0 0 0 9 0
10 0 0 0 0 0 0 0 0 10
```

**Output**

```text
Diagonals are equal.
```

### Experiment 12. כתיבה וקריאה של קובץ טקסט וחישוב ממוצע `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-12](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/file-average)

כתבו תוכנית שפותחת קובץ טקסט בשם `text.txt`.

**כתיבה לקובץ**

קולטת לתוכו 10 מספרים שלמים ושומרת אותו.

**קריאה ופלט**

בהמשך על התוכנית לפתוח את הקובץ לקריאה ומדפיסה על המסך את ממוצע המספרים הנמצאים בקובץ.

**Example run:**

**Input**

```text
2 4 6 8 10 12 14 16 18 20
```

**Output**

```text
Average: 11.00
```

### Experiment 13. החלפת שני מספרים בעזרת מצביעים `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-13](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/swap-with-pointers)

**הפונקציה**

כתבו פונקציה המקבלת שני מצביעים מסוג `int` ומחליפה בין תוכן התאים שלהם.

**בדיקה ופלט**

כתבו תוכנית ראשית שבודקת את תקינות הפונקציה שכתבתם. הדפיסו את ערכי המשתנים (בתוכנית הראשית) לפני ואחרי הזימון לפונקציה.

**Example run:**

**Output**

```text
Before: 4 9
After: 9 4
```

### Experiment 14. נקודות באותו רביע `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-14](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/points-in-same-quadrant)

**הגדרה וקלט**

הגדירו באמצעות `struct` מבנה נתונים המייצג נקודה על גבי מישור דו־ממדי. על התוכנית לקלוט מהמשתמש שתי נקודות מטיפוס ה־`struct`.

**בדיקה ופלט**

התוכנית תציג על המסך הודעה האם שתי הנקודות נמצאות באותו הרביע (במערכת צירים X,Y הכוללת מספרים חיוביים ושליליים).

ניתן להשתמש ב־`switch-case` או ב־`if` מקונן.

**Example run:**

**Input**

```text
-2 4
-3 1
```

**Output**

```text
Same quadrant.
```

### Experiment 15. מיון עשרה מספרים בסדר עולה ויורד `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-15](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/sort-both-directions)

**קלט**

כתבו תוכנית שתקלוט מהמשתמש 10 מספרים שלמים אל מערך בן 10 איברים.

**מיון בסדר עולה**

על התוכנית למיין את המערך מהמספר הקטן אל הגדול (בסדר עולה).

**מיון בסדר יורד**

שנו את התוכנית כך שהתוכנית תמיין את המערך מהמספר הגדול אל הקטן (בסדר יורד).

**Example run:**

**Input**

```text
9 1 4 4 0 -3 7 2 8 6
```

**Output**

```text
Ascending: -3 0 1 2 4 4 6 7 8 9
Descending: 9 8 7 6 4 4 2 1 0 -3
```

### Experiment 16. ספירת סוגי תווים בשורה `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-16](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/count-character-types)

**קלט**

כתבו תוכנית שתקלוט מחרוזת של עד 30 תווים.

**פלט**

התוכנית תמצא ותדפיס:

- את כמות התווים הגדולים (`'A'` עד `'Z'`).
- את כמות התווים הקטנים (`'a'` עד `'z'`).
- את כמות הספרות (`'0'` עד `'9'`).
- את כמות ה״תווים הלבנים״ שיש במחרוזת.

**הגדרה**

״תווים לבנים״ הם כל התווים שאינם ספרות או תווים קטנים או גדולים כמו `?` או רווח או `@` וכו׳.

**Example run:**

**Input**

```text
Ab 9?@
```

**Output**

```text
Uppercase: 1
Lowercase: 1
Digits: 1
Other: 3
```

### Experiment 17. ספירת מופעים של ערכי הקיצון `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-17](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/count-array-extremes)

כתבו תוכנית שתבצע את הפעולות הבאות.

**קלט**

תגדיר מערך בן 13 איברים מטיפוס שלם ותקלוט אליו מהמשתמש מספרים.

**פלט**

- תמצא ותדפיס מהו המספר הגבוה ביותר וכמה פעמים הוא מופיע.
- תמצא ותדפיס מהו המספר הקטן במערך וכמה פעמים הוא מופיע.
- תמצא את הממוצע המספרים במערך ותדפיס אותו עם דיוק של 3 ספרות אחרי הנקודה.

**Example run:**

**Input**

```text
3 8 1 8 2 1 4 3 6 8 4 1 5
```

**Output**

```text
Maximum: 8 (3 times)
Minimum: 1 (3 times)
Average: 4.154
```

### Experiment 18. קליטת רשומת תלמיד `[lab]`
**Solution:** ❌ Missing  
**Source:** [lab-18](https://teach.tom-cohen.com/courses/c-programming/lab-workshop/student-record)

**הקוד הנתון**

קטע הקוד הבא מצהיר על מבנה מטיפוס `student` ומגדיר משתנה בשם `avi` מטיפוס `student`. השדות הם: `id` של תעודת הזהות של התלמיד, `name` הוא שם התלמיד ו־`average` הוא ממוצע הציונים שלו.

```c
struct student {
    long id;
    char name[30];
    float average;
};

struct student avi;
```

**קלט ובדיקה**

הוסף לקטע הקוד שלמעלה תוכנית שתקלוט נתונים מהמשתמש אל המבנה. הוסף קטע קוד שימצא האם לתלמיד יש ממוצע ציונים חיובי (ציון מ־55 ומעלה).

**Example run:**

**Input**

```text
123456789
Avi Cohen
55
```

**Output**

```text
Passing average.
```

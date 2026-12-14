package androidx.core.util;

import androidx.annotation.RestrictTo;

@RestrictTo
/* loaded from: classes.dex */
public final class TimeUtils {
    public static final Object sFormatSync = new Object();
    public static char[] sFormatStr = new char[24];

    public static int accumField(int i, int i2, boolean z, int i3) {
        if (i > 99 || (z && i3 >= 3)) {
            return i2 + 3;
        }
        if (i > 9 || (z && i3 >= 2)) {
            return i2 + 2;
        }
        if (z || i > 0) {
            return i2 + 1;
        }
        return 0;
    }

    @RestrictTo
    public static void formatDuration(long j, StringBuilder sb) {
        char c;
        int i;
        int i2;
        int i3;
        int i4;
        long j2 = j;
        synchronized (sFormatSync) {
            char[] cArr = sFormatStr;
            if (cArr.length < 0) {
                cArr = new char[0];
                sFormatStr = cArr;
            }
            int i5 = 1;
            if (j != 0) {
                if (j > 0) {
                    c = '+';
                } else {
                    c = '-';
                    j2 = -j2;
                }
                int i6 = (int) (j2 % 1000);
                int floor = (int) Math.floor(j2 / 1000);
                if (floor > 86400) {
                    i = floor / 86400;
                    floor -= 86400 * i;
                } else {
                    i = 0;
                }
                if (floor > 3600) {
                    i2 = floor / 3600;
                    floor -= i2 * 3600;
                } else {
                    i2 = 0;
                }
                if (floor > 60) {
                    i3 = floor / 60;
                    floor -= i3 * 60;
                } else {
                    i3 = 0;
                }
                if (0 != 0) {
                    int accumField = accumField(i, 1, false, 0);
                    int accumField2 = accumField + accumField(i2, 1, accumField > 0, 2);
                    int accumField3 = accumField2 + accumField(i3, 1, accumField2 > 0, 2);
                    i4 = 0;
                    for (int accumField4 = r6 + accumField(i6, 2, true, accumField3 + accumField(floor, 1, accumField3 > 0, 2) > 0 ? 3 : 0) + 1; accumField4 < 0; accumField4++) {
                        cArr[i4] = ' ';
                        i4++;
                    }
                } else {
                    i4 = 0;
                }
                cArr[i4] = c;
                int i7 = i4 + 1;
                boolean z = 0 != 0;
                int printField = printField(cArr, i, 'd', i7, false, 0);
                int printField2 = printField(cArr, i2, 'h', printField, printField != i7, z ? 2 : 0);
                int printField3 = printField(cArr, i3, 'm', printField2, printField2 != i7, z ? 2 : 0);
                int printField4 = printField(cArr, floor, 's', printField3, printField3 != i7, z ? 2 : 0);
                int printField5 = printField(cArr, i6, 'm', printField4, true, (!z || printField4 == i7) ? 0 : 3);
                cArr[printField5] = 's';
                i5 = printField5 + 1;
            } else {
                int i8 = 0 - 1;
                while (i8 > 0) {
                    cArr[0] = ' ';
                }
                cArr[0] = '0';
            }
            sb.append(cArr, 0, i5);
        }
    }

    public static int printField(char[] cArr, int i, char c, int i2, boolean z, int i3) {
        int i4;
        if (!z && i <= 0) {
            return i2;
        }
        if ((!z || i3 < 3) && i <= 99) {
            i4 = i2;
        } else {
            int i5 = i / 100;
            cArr[i2] = (char) (i5 + 48);
            i4 = i2 + 1;
            i -= i5 * 100;
        }
        if ((z && i3 >= 2) || i > 9 || i2 != i4) {
            int i6 = i / 10;
            cArr[i4] = (char) (i6 + 48);
            i4++;
            i -= i6 * 10;
        }
        cArr[i4] = (char) (i + 48);
        int i7 = i4 + 1;
        cArr[i7] = c;
        return i7 + 1;
    }
}

package androidx.core.util;

import X.AnonymousClass002;
import java.io.PrintWriter;

/* loaded from: classes.dex */
public final class TimeUtils {
    public static final int HUNDRED_DAY_FIELD_LEN = 19;
    public static final int SECONDS_PER_DAY = 86400;
    public static final int SECONDS_PER_HOUR = 3600;
    public static final int SECONDS_PER_MINUTE = 60;
    public static final Object sFormatSync = AnonymousClass002.A0j();
    public static char[] sFormatStr = new char[24];

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0013, code lost:
    
        if (r5 >= 2) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int accumField(int r2, int r3, boolean r4, int r5) {
        /*
            r1 = 3
            r0 = 99
            if (r2 > r0) goto L9
            if (r4 == 0) goto Lc
            if (r5 < r1) goto Lc
        L9:
            int r0 = r3 + 3
        Lb:
            return r0
        Lc:
            r1 = 9
            r0 = 2
            if (r2 > r1) goto L15
            if (r4 == 0) goto L18
            if (r5 < r0) goto L1b
        L15:
            int r0 = r3 + 2
            return r0
        L18:
            r0 = 0
            if (r2 <= 0) goto Lb
        L1b:
            int r0 = r3 + 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.util.TimeUtils.accumField(int, int, boolean, int):int");
    }

    public static void formatDuration(long j, StringBuilder sb) {
        synchronized (sFormatSync) {
            sb.append(sFormatStr, 0, formatDurationLocked(j, 0));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:48:0x00e3, code lost:
    
        if (r3 == r0) goto L51;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int formatDurationLocked(long r19, int r21) {
        /*
            Method dump skipped, instructions count: 243
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.util.TimeUtils.formatDurationLocked(long, int):int");
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x002d, code lost:
    
        if (r8 < 3) goto L4;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int printField(char[] r3, int r4, char r5, int r6, boolean r7, int r8) {
        /*
            if (r7 != 0) goto L2c
            if (r4 <= 0) goto L2b
        L4:
            r0 = 99
            if (r4 > r0) goto L30
            r2 = r6
        L9:
            if (r7 == 0) goto Le
            r0 = 2
            if (r8 >= r0) goto L14
        Le:
            r0 = 9
            if (r4 > r0) goto L14
            if (r6 == r2) goto L20
        L14:
            int r1 = r4 / 10
            int r0 = r1 + 48
            char r0 = (char) r0
            r3[r2] = r0
            int r2 = r2 + 1
            int r0 = r1 * 10
            int r4 = r4 - r0
        L20:
            int r0 = r4 + 48
            char r0 = (char) r0
            r3[r2] = r0
            int r0 = r2 + 1
            r3[r0] = r5
            int r6 = r0 + 1
        L2b:
            return r6
        L2c:
            r0 = 3
            if (r8 >= r0) goto L30
            goto L4
        L30:
            int r1 = r4 / 100
            int r0 = r1 + 48
            char r0 = (char) r0
            r3[r6] = r0
            int r2 = r6 + 1
            int r0 = r1 * 100
            int r4 = r4 - r0
            goto L9
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.util.TimeUtils.printField(char[], int, char, int, boolean, int):int");
    }

    public static void formatDuration(long j, long j2, PrintWriter printWriter) {
        if (j == 0) {
            printWriter.print("--");
        } else {
            formatDuration(j - j2, printWriter, 0);
        }
    }

    public static void formatDuration(long j, PrintWriter printWriter, int i) {
        synchronized (sFormatSync) {
            printWriter.print(new String(sFormatStr, 0, formatDurationLocked(j, i)));
        }
    }

    public static void formatDuration(long j, PrintWriter printWriter) {
        formatDuration(j, printWriter, 0);
    }
}

package X;

/* renamed from: X.006, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass006 {
    public static final Integer[] A0C;
    public static final Integer A00 = 0;
    public static final Integer A01 = 1;
    public static final Integer A04 = 2;
    public static final Integer A05 = 3;
    public static final Integer A06 = 4;
    public static final Integer A07 = 5;
    public static final Integer A08 = 6;
    public static final Integer A09 = 7;
    public static final Integer A0A = 8;
    public static final Integer A0B = 9;
    public static final Integer A02 = 10;
    public static final Integer A03 = 11;

    static {
        Integer[] numArr = new Integer[62];
        System.arraycopy(new Integer[]{0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26}, 0, numArr, 0, 27);
        System.arraycopy(new Integer[]{27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53}, 0, numArr, 27, 27);
        System.arraycopy(new Integer[]{54, 55, 56, 57, 58, 59, 60, 61}, 0, numArr, 54, 8);
        A0C = numArr;
    }

    public static Integer[] A00(int i) {
        Integer[] numArr = new Integer[i];
        System.arraycopy(A0C, 0, numArr, 0, i);
        return numArr;
    }
}

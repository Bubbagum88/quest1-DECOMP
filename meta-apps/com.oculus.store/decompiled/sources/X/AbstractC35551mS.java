package X;

/* renamed from: X.1mS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35551mS {
    public static final int[] A00;

    static {
        int length;
        int length2;
        int[] iArr = new int[256];
        for (int i = 0; i < 256; i++) {
            iArr[i] = "0123456789abcdef".charAt(i & 15) | ("0123456789abcdef".charAt(i >> 4) << '\b');
        }
        A00 = iArr;
        for (int i2 = 0; i2 < 256; i2++) {
            "0123456789ABCDEF".charAt(i2 >> 4);
            "0123456789ABCDEF".charAt(i2 & 15);
        }
        int i3 = 0;
        do {
            i3++;
        } while (i3 < 256);
        int i4 = 0;
        while (true) {
            length = "0123456789abcdef".length();
            if (i4 >= length) {
                break;
            }
            "0123456789abcdef".charAt(i4);
            i4++;
        }
        int i5 = 0;
        while (true) {
            length2 = "0123456789ABCDEF".length();
            if (i5 >= length2) {
                break;
            }
            "0123456789ABCDEF".charAt(i5);
            i5++;
        }
        int i6 = 0;
        do {
            i6++;
        } while (i6 < 256);
        for (int i7 = 0; i7 < length; i7++) {
            "0123456789abcdef".charAt(i7);
        }
        for (int i8 = 0; i8 < length2; i8++) {
            "0123456789ABCDEF".charAt(i8);
        }
    }
}

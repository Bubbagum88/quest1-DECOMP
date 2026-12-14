package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2JZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2JZ {
    public static final char[] A00;
    public static final char[] A01;

    static {
        char[] cArr = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
        char[] cArr2 = new char[256];
        A00 = cArr2;
        char[] cArr3 = new char[256];
        A01 = cArr3;
        byte b = 0;
        int i = 0;
        do {
            cArr2[i] = cArr[(i >> 4) & 15];
            cArr3[i] = cArr[i & 15];
            i++;
        } while (i < 256);
        int i2 = 0;
        do {
            i2++;
        } while (i2 <= 70);
        byte b2 = 0;
        do {
            b2 = (byte) (b2 + 1);
        } while (b2 < 10);
        do {
            b = (byte) (b + 1);
        } while (b < 6);
    }
}

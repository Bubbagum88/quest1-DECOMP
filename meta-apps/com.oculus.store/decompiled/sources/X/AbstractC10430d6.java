package X;

import com.google.common.base.Strings;

/* renamed from: X.0d6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10430d6 {
    public static final char[] A00 = "0123456789abcdef".toCharArray();

    public final boolean equals(Object object) {
        if (!(object instanceof AbstractC10430d6)) {
            return false;
        }
        byte[] bArr = ((C10440d7) this).bytes;
        int length = bArr.length;
        int i = length * 8;
        byte[] bArr2 = ((C10440d7) ((AbstractC10430d6) object)).bytes;
        int length2 = bArr2.length;
        if (i != length2 * 8 || length != length2) {
            return false;
        }
        boolean zA1O = true;
        for (int i2 = 0; i2 < length; i2++) {
            zA1O &= AnonymousClass002.A1O(bArr[i2], bArr2[i2]);
        }
        return zA1O;
    }

    public final int hashCode() {
        byte[] bArr = ((C10440d7) this).bytes;
        int length = bArr.length;
        if (length * 8 >= 32) {
            if (!AnonymousClass002.A1P(length, 4)) {
                throw AnonymousClass000.A0Y(Strings.lenientFormat("HashCode#asInt() requires >= 4 bytes (it only has %s bytes).", AnonymousClass001.A1Y(length)));
            }
            return ((bArr[3] & 255) << 24) | (bArr[0] & 255) | ((bArr[1] & 255) << 8) | ((bArr[2] & 255) << 16);
        }
        int i = bArr[0] & 255;
        for (int i2 = 1; i2 < length; i2++) {
            i |= (bArr[i2] & 255) << (i2 * 8);
        }
        return i;
    }

    public final String toString() {
        byte[] bArr = ((C10440d7) this).bytes;
        StringBuilder sbA0m = AnonymousClass000.A0m(bArr.length * 2);
        for (byte b : bArr) {
            char[] cArr = A00;
            sbA0m.append(cArr[(b >> 4) & 15]);
            sbA0m.append(cArr[b & 15]);
        }
        return sbA0m.toString();
    }
}

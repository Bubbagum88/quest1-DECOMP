package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.base.Strings;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@Beta
/* renamed from: X.0af, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03060af {
    public static final char[] A00 = "0123456789abcdef".toCharArray();

    public final int hashCode() {
        byte[] bArr = ((C0LA) this).bytes;
        int length = bArr.length;
        if ((length << 3) >= 32) {
            if (length >= 4) {
                return ((bArr[3] & 255) << 24) | ((bArr[1] & 255) << 8) | (bArr[0] & 255) | ((bArr[2] & 255) << 16);
            }
            Object[] objArr = new Object[1];
            AnonymousClass000.A1G(objArr, length, 0);
            throw AnonymousClass000.A0J(Strings.lenientFormat("HashCode#asInt() requires >= 4 bytes (it only has %s bytes).", objArr));
        }
        int i = bArr[0] & 255;
        for (int i2 = 1; i2 < length; i2++) {
            i |= (bArr[i2] & 255) << (i2 << 3);
        }
        return i;
    }

    public final String toString() {
        byte[] bArr = ((C0LA) this).bytes;
        StringBuilder sbA0c = AnonymousClass000.A0c(bArr.length << 1);
        for (byte b : bArr) {
            char[] cArr = A00;
            sbA0c.append(cArr[(b >> 4) & 15]);
            sbA0c.append(cArr[b & 15]);
        }
        return sbA0c.toString();
    }

    public final boolean equals(@NullableDecl Object obj) {
        if (!(obj instanceof AbstractC03060af)) {
            return false;
        }
        byte[] bArr = ((C0LA) this).bytes;
        int length = bArr.length;
        int i = length << 3;
        byte[] bArr2 = ((C0LA) ((AbstractC03060af) obj)).bytes;
        int length2 = bArr2.length;
        if (i != (length2 << 3) || length != length2) {
            return false;
        }
        boolean zA1R = true;
        for (int i2 = 0; i2 < length; i2++) {
            zA1R &= AnonymousClass000.A1R(bArr[i2], bArr2[i2]);
        }
        return zA1R;
    }
}

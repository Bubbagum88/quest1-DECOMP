package X;

import java.util.Arrays;

/* renamed from: X.12F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12F {
    public static final C12E A02 = new C12E();
    public static final char[] A03 = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    public String A00;
    public final byte[] A01;

    public C12F(byte[] bArr) {
        this.A01 = bArr;
    }

    public final String A00() {
        String str = this.A00;
        if (str != null) {
            return str;
        }
        byte[] bArr = this.A01;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        for (byte b : bArr) {
            char[] cArr = A03;
            sbA0l.append(cArr[(b & 240) >>> 4]);
            sbA0l.append(cArr[b & 15]);
        }
        String string = sbA0l.toString();
        this.A00 = string;
        return string;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return Arrays.equals(this.A01, ((C12F) obj).A01);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A01);
    }

    public final String toString() {
        return A00();
    }
}

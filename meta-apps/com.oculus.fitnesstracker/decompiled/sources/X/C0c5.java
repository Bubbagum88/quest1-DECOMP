package X;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.0c5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0c5 implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient char A00;
    public final transient int A01;
    public final transient boolean A02;
    public final transient char[] A03;
    public final transient int[] A04;
    public final transient byte[] A05;
    public final String _name;

    public C0c5(C0c5 c0c5, String str, int i) {
        int[] iArr = new int[128];
        this.A04 = iArr;
        char[] cArr = new char[64];
        this.A03 = cArr;
        byte[] bArr = new byte[64];
        this.A05 = bArr;
        this._name = str;
        byte[] bArr2 = c0c5.A05;
        System.arraycopy(bArr2, 0, bArr, 0, bArr2.length);
        char[] cArr2 = c0c5.A03;
        System.arraycopy(cArr2, 0, cArr, 0, cArr2.length);
        int[] iArr2 = c0c5.A04;
        System.arraycopy(iArr2, 0, iArr, 0, iArr2.length);
        this.A02 = true;
        this.A00 = '=';
        this.A01 = i;
    }

    public final String A01(byte[] bArr, boolean z) {
        int length = bArr.length;
        StringBuilder A0N = AnonymousClass001.A0N((length >> 2) + length + (length >> 3));
        if (z) {
            A0N.append('\"');
        }
        int i = Integer.MAX_VALUE >> 2;
        int i2 = 0;
        int i3 = length - 3;
        while (i2 <= i3) {
            int i4 = i2 + 1;
            int i5 = i4 + 1;
            int i6 = ((bArr[i2] << 8) | (bArr[i4] & 255)) << 8;
            i2 = i5 + 1;
            int i7 = i6 | (bArr[i5] & 255);
            char[] cArr = this.A03;
            A0N.append(cArr[(i7 >> 18) & 63]);
            A0N.append(cArr[(i7 >> 12) & 63]);
            A0N.append(cArr[(i7 >> 6) & 63]);
            A0N.append(cArr[i7 & 63]);
            i--;
            if (i <= 0) {
                A0N.append('\\');
                A0N.append('n');
                i = i;
            }
        }
        int i8 = length - i2;
        if (i8 > 0) {
            int i9 = i2 + 1;
            int i10 = bArr[i2] << 16;
            if (i8 == 2) {
                i10 |= (bArr[i9] & 255) << 8;
            }
            char[] cArr2 = this.A03;
            A0N.append(cArr2[(i10 >> 18) & 63]);
            A0N.append(cArr2[(i10 >> 12) & 63]);
            A0N.append(i8 == 2 ? cArr2[(i10 >> 6) & 63] : '=');
            A0N.append('=');
        }
        if (z) {
            A0N.append('\"');
        }
        return A0N.toString();
    }

    public static final void A00(C0c5 c0c5, String str, char c, int i) {
        String str2;
        StringBuilder A0e;
        String str3;
        if (c <= ' ') {
            A0e = AnonymousClass000.A0h("Illegal white space character (code 0x");
            AnonymousClass000.A15(A0e, c);
            A0e.append(") as character #");
            A0e.append(i + 1);
            str2 = " of 4-char base64 unit: can only used between units";
        } else {
            char c2 = c0c5.A00;
            if (c == c2) {
                A0e = AnonymousClass000.A0h("Unexpected padding character ('");
                A0e.append(c2);
                A0e.append("') as character #");
                A0e.append(i + 1);
                str2 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else {
                str2 = ") in base64 content";
                if (!Character.isDefined(c) || Character.isISOControl(c)) {
                    A0e = AnonymousClass000.A0e();
                    str3 = "Illegal character (code 0x";
                } else {
                    A0e = AnonymousClass000.A0h("Illegal character '");
                    A0e.append(c);
                    str3 = "' (code 0x";
                }
                A0e.append(str3);
                AnonymousClass000.A15(A0e, c);
            }
        }
        String A0P = AnonymousClass000.A0P(str2, A0e);
        if (str != null) {
            A0P = C000200j.A0H(A0P, ": ", str);
        }
        throw AnonymousClass000.A0E(A0P);
    }

    public final int hashCode() {
        return this._name.hashCode();
    }

    public Object readResolve() {
        String str = this._name;
        C0c5 c0c5 = C05190c4.A00;
        if (!c0c5._name.equals(str)) {
            c0c5 = C05190c4.A01;
            if (!c0c5._name.equals(str)) {
                c0c5 = C05190c4.A03;
                if (!c0c5._name.equals(str)) {
                    c0c5 = C05190c4.A02;
                    if (!c0c5._name.equals(str)) {
                        throw C000200j.A05("No Base64Variant with name ", str == null ? "<null>" : C000200j.A0H("'", str, "'"));
                    }
                }
            }
        }
        return c0c5;
    }

    public final String toString() {
        return this._name;
    }

    public final boolean equals(Object obj) {
        return AnonymousClass000.A1W(obj, this);
    }

    public C0c5(String str, String str2, char c, int i, boolean z) {
        int[] iArr;
        int[] iArr2 = new int[128];
        this.A04 = iArr2;
        char[] cArr = new char[64];
        this.A03 = cArr;
        this.A05 = new byte[64];
        this._name = str;
        this.A02 = z;
        this.A00 = c;
        this.A01 = i;
        int length = str2.length();
        if (length == 64) {
            int i2 = 0;
            str2.getChars(0, length, cArr, 0);
            Arrays.fill(iArr2, -1);
            do {
                char c2 = this.A03[i2];
                this.A05[i2] = (byte) c2;
                iArr = this.A04;
                iArr[c2] = i2;
                i2++;
            } while (i2 < length);
            if (z) {
                iArr[c] = -2;
                return;
            }
            return;
        }
        throw AnonymousClass000.A0E(C000200j.A07(length, "Base64Alphabet length must be exactly 64 (was ", ")"));
    }
}

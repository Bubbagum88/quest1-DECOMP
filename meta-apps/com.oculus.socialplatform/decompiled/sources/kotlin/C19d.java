package kotlin;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.19d, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19d implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient char A00;
    public final transient int A01;
    public final transient boolean A02;
    public final transient char[] A03;
    public final transient int[] A04;
    public final transient byte[] A05;
    public final String _name;

    public C19d(C19d c19d, String str, int i) {
        int[] iArr = new int[128];
        this.A04 = iArr;
        char[] cArr = new char[64];
        this.A03 = cArr;
        byte[] bArr = new byte[64];
        this.A05 = bArr;
        this._name = str;
        byte[] bArr2 = c19d.A05;
        System.arraycopy(bArr2, 0, bArr, 0, bArr2.length);
        char[] cArr2 = c19d.A03;
        System.arraycopy(cArr2, 0, cArr, 0, cArr2.length);
        int[] iArr2 = c19d.A04;
        System.arraycopy(iArr2, 0, iArr, 0, iArr2.length);
        this.A02 = true;
        this.A00 = '=';
        this.A01 = i;
    }

    public final String A01(byte[] bArr, boolean z) {
        int length = bArr.length;
        StringBuilder A06 = AnonymousClass002.A06((length >> 2) + length + (length >> 3));
        if (z) {
            A06.append('\"');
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
            A06.append(cArr[(i7 >> 18) & 63]);
            A06.append(cArr[(i7 >> 12) & 63]);
            A06.append(cArr[(i7 >> 6) & 63]);
            A06.append(cArr[i7 & 63]);
            i--;
            if (i <= 0) {
                A06.append('\\');
                A06.append('n');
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
            A06.append(cArr2[(i10 >> 18) & 63]);
            A06.append(cArr2[(i10 >> 12) & 63]);
            A06.append(i8 == 2 ? cArr2[(i10 >> 6) & 63] : '=');
            A06.append('=');
        }
        if (z) {
            A06.append('\"');
        }
        return A06.toString();
    }

    public static final void A00(C19d c19d, String str, char c, int i) throws IllegalArgumentException {
        String str2;
        StringBuilder A0g;
        String str3;
        if (c <= ' ') {
            A0g = AnonymousClass001.A0j("Illegal white space character (code 0x");
            A0g.append(Integer.toHexString(c));
            A0g.append(") as character #");
            A0g.append(i + 1);
            str2 = " of 4-char base64 unit: can only used between units";
        } else {
            char c2 = c19d.A00;
            if (c == c2) {
                A0g = AnonymousClass001.A0j("Unexpected padding character ('");
                A0g.append(c2);
                A0g.append("') as character #");
                A0g.append(i + 1);
                str2 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else {
                str2 = ") in base64 content";
                if (!Character.isDefined(c) || Character.isISOControl(c)) {
                    A0g = AnonymousClass001.A0g();
                    str3 = "Illegal character (code 0x";
                } else {
                    A0g = AnonymousClass001.A0j("Illegal character '");
                    A0g.append(c);
                    str3 = "' (code 0x";
                }
                AnonymousClass001.A1G(str3, A0g, c);
            }
        }
        String A0Z = AnonymousClass001.A0Z(str2, A0g);
        if (str != null) {
            A0Z = C03K.A0C(A0Z, ": ", str);
        }
        throw AnonymousClass001.A0M(A0Z);
    }

    public final int hashCode() {
        return this._name.hashCode();
    }

    public Object readResolve() {
        String str = this._name;
        C19d c19d = C19e.A00;
        if (!c19d._name.equals(str)) {
            c19d = C19e.A01;
            if (!c19d._name.equals(str)) {
                c19d = C19e.A03;
                if (!c19d._name.equals(str)) {
                    c19d = C19e.A02;
                    if (!c19d._name.equals(str)) {
                        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str == null ? "<null>" : C03K.A0C("'", str, "'"), AnonymousClass001.A0i("No Base64Variant with name ")));
                    }
                }
            }
        }
        return c19d;
    }

    public final boolean equals(Object obj) {
        return AnonymousClass001.A1Z(obj, this);
    }

    public final String toString() {
        return this._name;
    }

    public C19d(String str, String str2, char c, int i, boolean z) {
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
        throw AnonymousClass001.A0M(C03K.A09("Base64Alphabet length must be exactly 64 (was ", ")", length));
    }
}

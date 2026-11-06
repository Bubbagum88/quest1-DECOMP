package kotlin;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.0jD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04340jD implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient char A00;
    public final transient boolean A01;
    public final transient char[] A02;
    public final transient int[] A03;
    public final transient byte[] A04;
    public final String _name;

    public final String A01(byte[] bArr, boolean z) {
        int length = bArr.length;
        StringBuilder sbA0V = AnonymousClass000.A0V((length >> 2) + length + (length >> 3));
        if (z) {
            sbA0V.append('\"');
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
            char[] cArr = this.A02;
            sbA0V.append(cArr[(i7 >> 18) & 63]);
            sbA0V.append(cArr[(i7 >> 12) & 63]);
            sbA0V.append(cArr[(i7 >> 6) & 63]);
            sbA0V.append(cArr[i7 & 63]);
            i--;
            if (i <= 0) {
                sbA0V.append('\\');
                sbA0V.append('n');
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
            char[] cArr2 = this.A02;
            sbA0V.append(cArr2[(i10 >> 18) & 63]);
            sbA0V.append(cArr2[(i10 >> 12) & 63]);
            sbA0V.append(i8 == 2 ? cArr2[(i10 >> 6) & 63] : '=');
            sbA0V.append('=');
        }
        if (z) {
            sbA0V.append('\"');
        }
        return sbA0V.toString();
    }

    public static final void A00(C04340jD c04340jD, String str, char c, int i) throws IllegalArgumentException {
        String str2;
        StringBuilder sbA0U;
        String str3;
        if (c <= ' ') {
            sbA0U = AnonymousClass000.A0Y("Illegal white space character (code 0x");
            sbA0U.append(Integer.toHexString(c));
            sbA0U.append(") as character #");
            sbA0U.append(i + 1);
            str2 = " of 4-char base64 unit: can only used between units";
        } else {
            char c2 = c04340jD.A00;
            if (c == c2) {
                sbA0U = AnonymousClass000.A0Y("Unexpected padding character ('");
                sbA0U.append(c2);
                sbA0U.append("') as character #");
                sbA0U.append(i + 1);
                str2 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else {
                str2 = ") in base64 content";
                if (!Character.isDefined(c) || Character.isISOControl(c)) {
                    sbA0U = AnonymousClass000.A0U();
                    str3 = "Illegal character (code 0x";
                } else {
                    sbA0U = AnonymousClass000.A0Y("Illegal character '");
                    sbA0U.append(c);
                    str3 = "' (code 0x";
                }
                AnonymousClass000.A12(str3, sbA0U, c);
            }
        }
        String strA0Q = AnonymousClass000.A0Q(str2, sbA0U);
        if (str != null) {
            strA0Q = AnonymousClass008.A0C(strA0Q, ": ", str);
        }
        throw AnonymousClass000.A0G(strA0Q);
    }

    public final int hashCode() {
        return this._name.hashCode();
    }

    public Object readResolve() {
        String str = this._name;
        C04340jD c04340jD = C0jG.A00;
        if (!c04340jD._name.equals(str)) {
            c04340jD = C0jG.A01;
            if (!c04340jD._name.equals(str)) {
                c04340jD = C0jG.A03;
                if (!c04340jD._name.equals(str)) {
                    c04340jD = C0jG.A02;
                    if (!c04340jD._name.equals(str)) {
                        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(str == null ? "<null>" : AnonymousClass008.A0C("'", str, "'"), AnonymousClass000.A0X("No Base64Variant with name ")));
                    }
                }
            }
        }
        return c04340jD;
    }

    public C04340jD(String str, String str2, char c, boolean z) {
        int[] iArr;
        this.A03 = new int[128];
        char[] cArr = new char[64];
        this.A02 = cArr;
        this.A04 = new byte[64];
        this._name = str;
        this.A01 = z;
        this.A00 = c;
        int length = str2.length();
        if (length != 64) {
            throw AnonymousClass000.A0G(AnonymousClass008.A09("Base64Alphabet length must be exactly 64 (was ", ")", length));
        }
        int i = 0;
        str2.getChars(0, length, cArr, 0);
        Arrays.fill(this.A03, -1);
        do {
            char c2 = this.A02[i];
            this.A04[i] = (byte) c2;
            iArr = this.A03;
            iArr[c2] = i;
            i++;
        } while (i < length);
        if (z) {
            iArr[c] = -2;
        }
    }

    public final boolean equals(Object obj) {
        return AnonymousClass000.A1K(obj, this);
    }

    public final String toString() {
        return this._name;
    }

    public C04340jD(C04340jD c04340jD, String str) {
        this.A03 = new int[128];
        this.A02 = new char[64];
        byte[] bArr = new byte[64];
        this.A04 = bArr;
        this._name = str;
        byte[] bArr2 = c04340jD.A04;
        System.arraycopy(bArr2, 0, bArr, 0, bArr2.length);
        char[] cArr = c04340jD.A02;
        System.arraycopy(cArr, 0, this.A02, 0, cArr.length);
        int[] iArr = c04340jD.A03;
        System.arraycopy(iArr, 0, this.A03, 0, iArr.length);
        this.A01 = true;
        this.A00 = '=';
    }
}

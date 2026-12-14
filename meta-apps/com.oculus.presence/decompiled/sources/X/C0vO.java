package X;

import java.io.Serializable;
import java.util.Arrays;
import kotlin.jvm.internal.IntCompanionObject;
import kotlin.text.Typography;

/* renamed from: X.0vO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0vO implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient char A00;
    public final transient boolean A01;
    public final transient char[] A02;
    public final transient int[] A03;
    public final transient byte[] A04;
    public final String _name;

    public C0vO(C0vO c0vO, String str) {
        this.A03 = new int[128];
        this.A02 = new char[64];
        byte[] bArr = new byte[64];
        this.A04 = bArr;
        this._name = str;
        byte[] bArr2 = c0vO.A04;
        System.arraycopy(bArr2, 0, bArr, 0, bArr2.length);
        char[] cArr = c0vO.A02;
        System.arraycopy(cArr, 0, this.A02, 0, cArr.length);
        int[] iArr = c0vO.A03;
        System.arraycopy(iArr, 0, this.A03, 0, iArr.length);
        this.A01 = true;
        this.A00 = '=';
    }

    public final String A01(byte[] bArr, boolean z) {
        int length = bArr.length;
        StringBuilder A0V = AnonymousClass003.A0V((length >> 2) + length + (length >> 3));
        if (z) {
            A0V.append(Typography.quote);
        }
        int i = IntCompanionObject.MAX_VALUE >> 2;
        int i2 = 0;
        int i3 = length - 3;
        while (i2 <= i3) {
            int i4 = i2 + 1;
            int i5 = i4 + 1;
            int i6 = ((bArr[i2] << 8) | (bArr[i4] & 255)) << 8;
            i2 = i5 + 1;
            int i7 = i6 | (bArr[i5] & 255);
            char[] cArr = this.A02;
            A0V.append(cArr[(i7 >> 18) & 63]);
            A0V.append(cArr[(i7 >> 12) & 63]);
            A0V.append(cArr[(i7 >> 6) & 63]);
            A0V.append(cArr[i7 & 63]);
            i--;
            if (i <= 0) {
                A0V.append('\\');
                A0V.append('n');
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
            A0V.append(cArr2[(i10 >> 18) & 63]);
            A0V.append(cArr2[(i10 >> 12) & 63]);
            A0V.append(i8 == 2 ? cArr2[(i10 >> 6) & 63] : '=');
            A0V.append('=');
        }
        if (z) {
            A0V.append(Typography.quote);
        }
        return A0V.toString();
    }

    public static final void A00(C0vO c0vO, String str, char c, int i) {
        String str2;
        StringBuilder A0z;
        String str3;
        if (c <= ' ') {
            A0z = AnonymousClass000.A0o("Illegal white space character (code 0x");
            A0z.append(Integer.toHexString(c));
            A0z.append(") as character #");
            A0z.append(i + 1);
            str2 = " of 4-char base64 unit: can only used between units";
        } else {
            char c2 = c0vO.A00;
            if (c == c2) {
                A0z = AnonymousClass000.A0o("Unexpected padding character ('");
                A0z.append(c2);
                A0z.append("') as character #");
                A0z.append(i + 1);
                str2 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else {
                str2 = ") in base64 content";
                if (!Character.isDefined(c) || Character.isISOControl(c)) {
                    A0z = AnonymousClass001.A0z();
                    str3 = "Illegal character (code 0x";
                } else {
                    A0z = AnonymousClass000.A0o("Illegal character '");
                    A0z.append(c);
                    str3 = "' (code 0x";
                }
                AnonymousClass001.A1Q(str3, A0z, c);
            }
        }
        String A0k = AnonymousClass000.A0k(str2, A0z);
        if (str != null) {
            A0k = C00170Hu.A0B(A0k, ": ", str);
        }
        throw AnonymousClass000.A0X(A0k);
    }

    public final int hashCode() {
        return this._name.hashCode();
    }

    public Object readResolve() {
        String str = this._name;
        C0vO c0vO = C0vP.A00;
        if (!c0vO._name.equals(str)) {
            c0vO = C0vP.A01;
            if (!c0vO._name.equals(str)) {
                c0vO = C0vP.A03;
                if (!c0vO._name.equals(str)) {
                    c0vO = C0vP.A02;
                    if (!c0vO._name.equals(str)) {
                        throw AnonymousClass000.A0X(AnonymousClass000.A0k(str == null ? "<null>" : C00170Hu.A0B("'", str, "'"), AnonymousClass000.A0n("No Base64Variant with name ")));
                    }
                }
            }
        }
        return c0vO;
    }

    public final boolean equals(Object obj) {
        return AnonymousClass002.A1W(obj, this);
    }

    public final String toString() {
        return this._name;
    }

    public C0vO(String str, String str2, char c, boolean z) {
        int[] iArr;
        this.A03 = new int[128];
        char[] cArr = new char[64];
        this.A02 = cArr;
        this.A04 = new byte[64];
        this._name = str;
        this.A01 = z;
        this.A00 = c;
        int length = str2.length();
        if (length == 64) {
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
                return;
            }
            return;
        }
        throw AnonymousClass000.A0X(C00170Hu.A09("Base64Alphabet length must be exactly 64 (was ", ")", length));
    }
}

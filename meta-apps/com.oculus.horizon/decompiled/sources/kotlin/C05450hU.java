package kotlin;

import com.facebook.FacebookSdk;
import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.0hU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05450hU implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient char A00;
    public final transient boolean A01;
    public final transient char[] A02;
    public final transient int[] A03;
    public final transient byte[] A04;
    public final String _name;

    public final String A01(byte[] bArr, boolean z) {
        int length = bArr.length;
        StringBuilder sbA0c = AnonymousClass000.A0c((length >> 2) + length + (length >> 3));
        if (z) {
            sbA0c.append('\"');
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
            sbA0c.append(cArr[(i7 >> 18) & 63]);
            sbA0c.append(cArr[(i7 >> 12) & 63]);
            sbA0c.append(cArr[(i7 >> 6) & 63]);
            sbA0c.append(cArr[i7 & 63]);
            i--;
            if (i <= 0) {
                sbA0c.append('\\');
                sbA0c.append('n');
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
            sbA0c.append(cArr2[(i10 >> 18) & 63]);
            sbA0c.append(cArr2[(i10 >> 12) & 63]);
            sbA0c.append(i8 == 2 ? cArr2[(i10 >> 6) & 63] : '=');
            sbA0c.append('=');
        }
        if (z) {
            sbA0c.append('\"');
        }
        return sbA0c.toString();
    }

    private final void A00(String str, int i, char c) throws IllegalArgumentException {
        String str2;
        StringBuilder sbA0b;
        String str3;
        if (c <= ' ') {
            sbA0b = AnonymousClass000.A0f("Illegal white space character (code 0x");
            sbA0b.append(Integer.toHexString(c));
            sbA0b.append(") as character #");
            sbA0b.append(i + 1);
            str2 = " of 4-char base64 unit: can only used between units";
        } else {
            char c2 = this.A00;
            if (c == c2) {
                sbA0b = AnonymousClass000.A0f("Unexpected padding character ('");
                sbA0b.append(c2);
                sbA0b.append("') as character #");
                sbA0b.append(i + 1);
                str2 = " of 4-char base64 unit: padding only legal as 3rd or 4th character";
            } else {
                str2 = ") in base64 content";
                if (!Character.isDefined(c) || Character.isISOControl(c)) {
                    sbA0b = AnonymousClass000.A0b();
                    str3 = "Illegal character (code 0x";
                } else {
                    sbA0b = AnonymousClass000.A0f("Illegal character '");
                    sbA0b.append(c);
                    str3 = "' (code 0x";
                }
                AnonymousClass000.A18(str3, sbA0b, c);
            }
        }
        String strA0U = AnonymousClass000.A0U(str2, sbA0b);
        if (str != null) {
            strA0U = C003303x.A09(strA0U, ": ", str);
        }
        throw AnonymousClass000.A0H(strA0U);
    }

    public final int hashCode() {
        return this._name.hashCode();
    }

    public Object readResolve() {
        String str = this._name;
        C05450hU c05450hU = C05440hT.A00;
        if (!c05450hU._name.equals(str)) {
            c05450hU = C05440hT.A01;
            if (!c05450hU._name.equals(str)) {
                c05450hU = C05440hT.A03;
                if (!c05450hU._name.equals(str)) {
                    c05450hU = C05440hT.A02;
                    if (!c05450hU._name.equals(str)) {
                        throw AnonymousClass000.A0H(AnonymousClass000.A0U(str == null ? "<null>" : C003303x.A09("'", str, "'"), AnonymousClass000.A0e("No Base64Variant with name ")));
                    }
                }
            }
        }
        return c05450hU;
    }

    public C05450hU(String str, String str2, char c, boolean z) {
        int[] iArr;
        this.A03 = new int[FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE];
        char[] cArr = new char[64];
        this.A02 = cArr;
        this.A04 = new byte[64];
        this._name = str;
        this.A01 = z;
        this.A00 = c;
        int length = str2.length();
        if (length != 64) {
            throw AnonymousClass000.A0H(C003303x.A06("Base64Alphabet length must be exactly 64 (was ", ")", length));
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

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0018, code lost:
    
        r3 = r13.A03[r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x001d, code lost:
    
        if (r3 >= 0) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x001f, code lost:
    
        A00(null, 0, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0022, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0023, code lost:
    
        if (r4 >= r8) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0025, code lost:
    
        r2 = r4 + 1;
        r1 = r15.charAt(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x002b, code lost:
    
        if (r1 > 127) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x002d, code lost:
    
        r9 = r13.A03;
        r0 = r9[r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0031, code lost:
    
        if (r0 < 0) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0033, code lost:
    
        r12 = (r3 << 6) | r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0036, code lost:
    
        if (r2 < r8) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x003a, code lost:
    
        if (r13.A01 != false) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x003c, code lost:
    
        r14.A02(r12 >> 4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0041, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0042, code lost:
    
        r11 = r2 + 1;
        r2 = r15.charAt(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0048, code lost:
    
        if (r2 > 127) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x004a, code lost:
    
        r1 = r9[r2];
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x004f, code lost:
    
        if (r1 >= 0) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0051, code lost:
    
        if (r1 == (-2)) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0053, code lost:
    
        A00(null, 2, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0056, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0057, code lost:
    
        r1 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0059, code lost:
    
        if (r11 >= r8) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x005b, code lost:
    
        r2 = r11 + 1;
        r4 = r15.charAt(r11);
        r3 = r13.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0063, code lost:
    
        if (r4 != r3) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0065, code lost:
    
        r14.A02(r12 >> 4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x006b, code lost:
    
        r3 = (r12 << 6) | r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x006e, code lost:
    
        if (r11 < r8) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0072, code lost:
    
        if (r13.A01 != false) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0074, code lost:
    
        r14.A04(r3 >> 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0079, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x007a, code lost:
    
        r2 = r11 + 1;
        r0 = r15.charAt(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x0080, code lost:
    
        if (r0 > 127) goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x0082, code lost:
    
        r1 = r9[r0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0084, code lost:
    
        if (r1 >= 0) goto L77;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x0086, code lost:
    
        if (r1 != (-2)) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0088, code lost:
    
        r14.A04(r3 >> 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x008f, code lost:
    
        r14.A03((r3 << 6) | r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0097, code lost:
    
        r3 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x009c, code lost:
    
        A00(kotlin.C003303x.A04("expected padding character '", "'", r3), 3, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00a7, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00a8, code lost:
    
        A00(null, 3, r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00ab, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00ac, code lost:
    
        A00(null, 1, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00b0, code lost:
    
        throw null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00b7, code lost:
    
        throw kotlin.AnonymousClass000.A0H("Unexpected end-of-String in base64 content");
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0016, code lost:
    
        if (r1 > 127) goto L52;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(kotlin.C2Mt r14, java.lang.String r15) throws java.lang.IllegalArgumentException {
        /*
            r13 = this;
            int r8 = r15.length()
            r7 = 0
            r2 = 0
        L6:
            if (r2 >= r8) goto Lb8
        L8:
            int r4 = r2 + 1
            char r1 = r15.charAt(r2)
            if (r4 >= r8) goto Lb8
            r0 = 32
            if (r1 <= r0) goto L99
            r10 = 127(0x7f, float:1.78E-43)
            if (r1 > r10) goto L97
            int[] r0 = r13.A03
            r3 = r0[r1]
        L1c:
            r6 = 0
            if (r3 >= 0) goto L23
            r13.A00(r6, r7, r1)
            throw r6
        L23:
            if (r4 >= r8) goto Lb1
            int r2 = r4 + 1
            char r1 = r15.charAt(r4)
            if (r1 > r10) goto Lac
            int[] r9 = r13.A03
            r0 = r9[r1]
            if (r0 < 0) goto Lac
            int r12 = r3 << 6
            r12 = r12 | r0
            if (r2 < r8) goto L42
            boolean r0 = r13.A01
            if (r0 != 0) goto Lb1
            int r0 = r12 >> 4
            r14.A02(r0)
            return
        L42:
            int r11 = r2 + 1
            char r2 = r15.charAt(r2)
            if (r2 > r10) goto L57
            r1 = r9[r2]
        L4c:
            r5 = 3
            r4 = -2
            r0 = 2
            if (r1 >= 0) goto L6b
            if (r1 == r4) goto L59
            r13.A00(r6, r0, r2)
            throw r6
        L57:
            r1 = -1
            goto L4c
        L59:
            if (r11 >= r8) goto Lb1
            int r2 = r11 + 1
            char r4 = r15.charAt(r11)
            char r3 = r13.A00
            if (r4 != r3) goto L9c
            int r0 = r12 >> 4
            r14.A02(r0)
            goto L6
        L6b:
            int r3 = r12 << 6
            r3 = r3 | r1
            if (r11 < r8) goto L7a
            boolean r0 = r13.A01
            if (r0 != 0) goto Lb1
            int r0 = r3 >> 2
            r14.A04(r0)
            return
        L7a:
            int r2 = r11 + 1
            char r0 = r15.charAt(r11)
            if (r0 > r10) goto La8
            r1 = r9[r0]
            if (r1 >= 0) goto L8f
            if (r1 != r4) goto La8
            int r0 = r3 >> 2
            r14.A04(r0)
            goto L6
        L8f:
            int r0 = r3 << 6
            r0 = r0 | r1
            r14.A03(r0)
            goto L6
        L97:
            r3 = -1
            goto L1c
        L99:
            r2 = r4
            goto L8
        L9c:
            java.lang.String r1 = "expected padding character '"
            java.lang.String r0 = "'"
            java.lang.String r0 = kotlin.C003303x.A04(r1, r0, r3)
            r13.A00(r0, r5, r4)
            throw r6
        La8:
            r13.A00(r6, r5, r0)
            throw r6
        Lac:
            r0 = 1
            r13.A00(r6, r0, r1)
            throw r6
        Lb1:
            java.lang.String r0 = "Unexpected end-of-String in base64 content"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        Lb8:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05450hU.A02(X.2Mt, java.lang.String):void");
    }

    public final boolean equals(Object obj) {
        return AnonymousClass000.A1Y(obj, this);
    }

    public final String toString() {
        return this._name;
    }

    public C05450hU(C05450hU c05450hU, String str) {
        this.A03 = new int[FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE];
        this.A02 = new char[64];
        byte[] bArr = new byte[64];
        this.A04 = bArr;
        this._name = str;
        byte[] bArr2 = c05450hU.A04;
        System.arraycopy(bArr2, 0, bArr, 0, bArr2.length);
        char[] cArr = c05450hU.A02;
        System.arraycopy(cArr, 0, this.A02, 0, cArr.length);
        int[] iArr = c05450hU.A03;
        System.arraycopy(iArr, 0, this.A03, 0, iArr.length);
        this.A01 = true;
        this.A00 = '=';
    }
}

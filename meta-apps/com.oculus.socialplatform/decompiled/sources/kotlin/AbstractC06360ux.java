package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;

@GwtCompatible(emulated = true)
/* renamed from: X.0ux, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06360ux {
    public static final AbstractC06360ux A03;
    public static final AbstractC06360ux A04;
    public static final AbstractC06360ux A00 = new C0o3(new C0vG("base32()", "ABCDEFGHIJKLMNOPQRSTUVWXYZ234567".toCharArray()), '=');
    public static final AbstractC06360ux A02 = new C0o3(new C0vG("base32Hex()", "0123456789ABCDEFGHIJKLMNOPQRSTUV".toCharArray()), '=');
    public static final AbstractC06360ux A01 = new C0o3() { // from class: X.0FP
        public final char[] A00;

        {
            C0vG c0vG = new C0vG("base16()", "0123456789ABCDEF".toCharArray());
            this.A00 = new char[512];
            char[] cArr = c0vG.A04;
            int i = 0;
            Preconditions.checkArgument(AnonymousClass001.A1S(cArr.length, 16));
            do {
                char[] cArr2 = this.A00;
                cArr2[i] = cArr[i >>> 4];
                AnonymousClass002.A09(cArr, cArr2, i, i | 256);
                i++;
            } while (i < 256);
        }

        @Override // kotlin.C0o3, kotlin.AbstractC06360ux
        public final int A00(CharSequence charSequence, byte[] bArr) throws C0vF {
            if (charSequence.length() % 2 == 1) {
                throw new C0vF(C03K.A03("Invalid input length ", charSequence.length()));
            }
            int i = 0;
            int i2 = 0;
            while (i < charSequence.length()) {
                C0vG c0vG = this.A01;
                bArr[i2] = (byte) ((c0vG.A00(charSequence.charAt(i)) << 4) | c0vG.A00(charSequence.charAt(i + 1)));
                i += 2;
                i2++;
            }
            return i2;
        }
    };

    public abstract int A00(CharSequence charSequence, byte[] bArr) throws C0vF;

    public abstract CharSequence A01(CharSequence charSequence);

    static {
        final char c = '=';
        final String str = "base64()";
        final String str2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
        A03 = new C0o3(c, str, str2) { // from class: X.0FO
            {
                Preconditions.checkArgument(AnonymousClass001.A1S(new C0vG(str, str2.toCharArray()).A04.length, 64));
            }

            @Override // kotlin.C0o3, kotlin.AbstractC06360ux
            public final int A00(CharSequence charSequence, byte[] bArr) throws C0vF {
                CharSequence A012 = A01(charSequence);
                C0vG c0vG = this.A01;
                if (!c0vG.A05[A012.length() % c0vG.A02]) {
                    throw new C0vF(C03K.A03("Invalid input length ", A012.length()));
                }
                int i = 0;
                int i2 = 0;
                while (i < A012.length()) {
                    int i3 = i + 1;
                    int A002 = c0vG.A00(A012.charAt(i)) << 18;
                    i = i3 + 1;
                    int A003 = A002 | (c0vG.A00(A012.charAt(i3)) << 12);
                    int i4 = i2 + 1;
                    bArr[i2] = (byte) (A003 >>> 16);
                    if (i < A012.length()) {
                        int i5 = i + 1;
                        int A004 = A003 | (c0vG.A00(A012.charAt(i)) << 6);
                        i2 = i4 + 1;
                        bArr[i4] = (byte) ((A004 >>> 8) & 255);
                        if (i5 < A012.length()) {
                            i = i5 + 1;
                            i4 = i2 + 1;
                            bArr[i2] = (byte) ((A004 | c0vG.A00(A012.charAt(i5))) & 255);
                        } else {
                            i = i5;
                        }
                    }
                    i2 = i4;
                }
                return i2;
            }
        };
        final String str3 = "base64Url()";
        final String str4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_";
        A04 = new C0o3(c, str3, str4) { // from class: X.0FO
            {
                Preconditions.checkArgument(AnonymousClass001.A1S(new C0vG(str3, str4.toCharArray()).A04.length, 64));
            }

            @Override // kotlin.C0o3, kotlin.AbstractC06360ux
            public final int A00(CharSequence charSequence, byte[] bArr) throws C0vF {
                CharSequence A012 = A01(charSequence);
                C0vG c0vG = this.A01;
                if (!c0vG.A05[A012.length() % c0vG.A02]) {
                    throw new C0vF(C03K.A03("Invalid input length ", A012.length()));
                }
                int i = 0;
                int i2 = 0;
                while (i < A012.length()) {
                    int i3 = i + 1;
                    int A002 = c0vG.A00(A012.charAt(i)) << 18;
                    i = i3 + 1;
                    int A003 = A002 | (c0vG.A00(A012.charAt(i3)) << 12);
                    int i4 = i2 + 1;
                    bArr[i2] = (byte) (A003 >>> 16);
                    if (i < A012.length()) {
                        int i5 = i + 1;
                        int A004 = A003 | (c0vG.A00(A012.charAt(i)) << 6);
                        i2 = i4 + 1;
                        bArr[i4] = (byte) ((A004 >>> 8) & 255);
                        if (i5 < A012.length()) {
                            i = i5 + 1;
                            i4 = i2 + 1;
                            bArr[i2] = (byte) ((A004 | c0vG.A00(A012.charAt(i5))) & 255);
                        } else {
                            i = i5;
                        }
                    }
                    i2 = i4;
                }
                return i2;
            }
        };
    }
}

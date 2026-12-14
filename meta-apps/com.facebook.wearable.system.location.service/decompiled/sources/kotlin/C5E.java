package kotlin;

import java.io.IOException;
import java.util.logging.Level;

/* renamed from: X.5E, reason: invalid class name */
/* loaded from: classes.dex */
public class C5E extends AbstractC00758c {
    public int A00;
    public final int A01;
    public final byte[] A02;

    public C5E(byte[] bArr, int i) {
        int length = bArr.length;
        if (((length - i) | i) < 0) {
            throw AnonymousClass00.A04(String.format("Array range is invalid. Buffer.length=%d, offset=%d, length=%d", AnonymousClass00.A0L(Integer.valueOf(length), 0, i)));
        }
        this.A02 = bArr;
        this.A00 = 0;
        this.A01 = i;
    }

    public static int A00(C5E c5e, byte[] bArr, int i, int i2, int i3) {
        bArr[i2] = (byte) (i & 255);
        int i4 = i3 + 1;
        c5e.A00 = i4;
        return i4;
    }

    public static C0139Le A01(C5E c5e, Throwable th) {
        return new C0139Le(String.format("Pos: %d, limit: %d, len: %d", Integer.valueOf(c5e.A00), Integer.valueOf(c5e.A01), 1), th);
    }

    public static final void A02(C5E c5e, byte[] bArr, int i, int i2) throws IOException {
        try {
            System.arraycopy(bArr, i, c5e.A02, c5e.A00, i2);
            c5e.A00 += i2;
        } catch (IndexOutOfBoundsException e) {
            throw new C0139Le(String.format("Pos: %d, limit: %d, len: %d", AnonymousClass00.A0L(Integer.valueOf(c5e.A00), c5e.A01, i2)), e);
        }
    }

    @Override // kotlin.AbstractC00758c
    public final void A05(int i) throws IOException {
        try {
            byte[] bArr = this.A02;
            int i2 = this.A00;
            int i3 = i2 + 1;
            this.A00 = i3;
            int A00 = A00(this, bArr, i, i2, i3);
            int A002 = A00(this, bArr, i >> 8, i3, A00);
            bArr[A00] = (byte) ((i >> 16) & 255);
            this.A00 = A002 + 1;
            bArr[A002] = (byte) ((i >> 24) & 255);
        } catch (IndexOutOfBoundsException e) {
            throw A01(this, e);
        }
    }

    @Override // kotlin.AbstractC00758c
    public final void A06(int i) throws IOException {
        long j;
        byte b;
        if (AbstractC00758c.A02 && !MS.A00()) {
            int i2 = this.A01;
            int i3 = this.A00;
            if (i2 - i3 >= 5) {
                int i4 = i & (-128);
                byte[] bArr = this.A02;
                this.A00 = i3 + 1;
                if (i4 == 0) {
                    j = i3;
                    b = (byte) i;
                } else {
                    JL.A0B(bArr, (byte) (i | 128), i3);
                    int i5 = i >>> 7;
                    if ((i5 & (-128)) != 0) {
                        int i6 = this.A00;
                        this.A00 = i6 + 1;
                        JL.A0B(bArr, (byte) (i5 | 128), i6);
                        i5 >>>= 7;
                        if ((i5 & (-128)) != 0) {
                            int i7 = this.A00;
                            this.A00 = i7 + 1;
                            JL.A0B(bArr, (byte) (i5 | 128), i7);
                            i5 >>>= 7;
                            if ((i5 & (-128)) != 0) {
                                int i8 = this.A00;
                                this.A00 = i8 + 1;
                                JL.A0B(bArr, (byte) (i5 | 128), i8);
                                i5 >>>= 7;
                            }
                        }
                    }
                    int i9 = this.A00;
                    this.A00 = i9 + 1;
                    j = i9;
                    b = (byte) i5;
                }
                JL.A0B(bArr, b, j);
                return;
            }
        }
        while ((i & (-128)) != 0) {
            try {
                byte[] bArr2 = this.A02;
                int i10 = this.A00;
                this.A00 = i10 + 1;
                bArr2[i10] = (byte) ((i & 127) | 128);
                i >>>= 7;
            } catch (IndexOutOfBoundsException e) {
                throw A01(this, e);
            }
        }
        byte[] bArr3 = this.A02;
        int i11 = this.A00;
        this.A00 = i11 + 1;
        bArr3[i11] = (byte) i;
    }

    @Override // kotlin.AbstractC00758c
    public final void A07(long j) throws IOException {
        try {
            byte[] bArr = this.A02;
            int i = this.A00;
            int i2 = i + 1;
            this.A00 = i2;
            int A00 = A00(this, bArr, (int) j, i, i2);
            int A002 = A00(this, bArr, (int) (j >> 8), i2, A00);
            int A003 = A00(this, bArr, (int) (j >> 16), A00, A002);
            int A004 = A00(this, bArr, (int) (j >> 24), A002, A003);
            int A005 = A00(this, bArr, (int) (j >> 32), A003, A004);
            int A006 = A00(this, bArr, (int) (j >> 40), A004, A005);
            bArr[A005] = (byte) (((int) (j >> 48)) & 255);
            this.A00 = A006 + 1;
            bArr[A006] = (byte) (((int) (j >> 56)) & 255);
        } catch (IndexOutOfBoundsException e) {
            throw A01(this, e);
        }
    }

    @Override // kotlin.AbstractC00758c
    public final void A08(long j) throws IOException {
        if (!AbstractC00758c.A02 || this.A01 - this.A00 < 10) {
            while ((j & (-128)) != 0) {
                try {
                    byte[] bArr = this.A02;
                    int i = this.A00;
                    this.A00 = i + 1;
                    bArr[i] = (byte) ((((int) j) & 127) | 128);
                    j >>>= 7;
                } catch (IndexOutOfBoundsException e) {
                    throw A01(this, e);
                }
            }
            byte[] bArr2 = this.A02;
            int i2 = this.A00;
            this.A00 = i2 + 1;
            bArr2[i2] = (byte) j;
            return;
        }
        while (true) {
            long j2 = j & (-128);
            byte[] bArr3 = this.A02;
            int i3 = this.A00;
            this.A00 = i3 + 1;
            long j3 = i3;
            int i4 = (int) j;
            if (j2 == 0) {
                JL.A0B(bArr3, (byte) i4, j3);
                return;
            } else {
                JL.A0B(bArr3, (byte) ((i4 & 127) | 128), j3);
                j >>>= 7;
            }
        }
    }

    public final void A0A(String str) throws IOException {
        int A00;
        int i = this.A00;
        try {
            int length = str.length();
            int A03 = AbstractC00758c.A03(length * 3);
            int A032 = AbstractC00758c.A03(length);
            if (A032 == A03) {
                int i2 = i + A032;
                this.A00 = i2;
                A00 = JH.A00.A00(str, this.A02, i2, this.A01 - i2);
                this.A00 = i;
                A06((A00 - i) - A032);
            } else {
                A06(JH.A01(str));
                byte[] bArr = this.A02;
                int i3 = this.A00;
                A00 = JH.A00.A00(str, bArr, i3, this.A01 - i3);
            }
            this.A00 = A00;
        } catch (JI e) {
            this.A00 = i;
            AbstractC00758c.A01.log(Level.WARNING, "Converting ill-formed UTF-16. Your Protocol Buffer will not round trip correctly!", (Throwable) e);
            byte[] bytes = str.getBytes(LC.A03);
            try {
                int length2 = bytes.length;
                A06(length2);
                A02(this, bytes, 0, length2);
            } catch (C0139Le e2) {
                throw e2;
            } catch (IndexOutOfBoundsException e3) {
                throw new C0139Le(e3);
            }
        } catch (IndexOutOfBoundsException e4) {
            throw new C0139Le(e4);
        }
    }

    public final void A09(AbstractC0141Ll abstractC0141Ll) throws IOException {
        A06(abstractC0141Ll.A05());
        C5F c5f = (C5F) abstractC0141Ll;
        A02(this, c5f.bytes, c5f.A08(), c5f.A05());
    }
}

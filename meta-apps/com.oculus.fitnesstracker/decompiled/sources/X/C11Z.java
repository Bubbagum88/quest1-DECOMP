package X;

import android.graphics.ColorSpace;
import android.media.ExifInterface;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.11Z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11Z implements Closeable {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public ColorSpace A06;
    public C146513s A07;
    public C145813l A08;
    public boolean A09;
    public final C0GA A0A;
    public final AbstractC11280sE A0B;

    public static int A02(InputStream inputStream, int i, boolean z) {
        int i2;
        int i3 = 0;
        for (int i4 = 0; i4 < i; i4++) {
            int read = inputStream.read();
            if (read == -1) {
                throw C06910gm.A0Y("no more bytes");
            }
            if (z) {
                i2 = (read & 255) << (i4 << 3);
            } else {
                i3 <<= 8;
                i2 = read & 255;
            }
            i3 |= i2;
        }
        return i3;
    }

    public static int A00(InputStream inputStream) {
        try {
            return new ExifInterface(inputStream).getAttributeInt("Orientation", 1);
        } catch (IOException unused) {
            return 0;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x001d, code lost:
    
        if (r0 != null) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C11Z A03(X.C11Z r3) {
        /*
            if (r3 == 0) goto L2b
            X.0GA r2 = r3.A0A
            if (r2 == 0) goto L11
            int r1 = r3.A04
            X.11Z r0 = new X.11Z
            r0.<init>(r2, r1)
        Ld:
            r0.A09(r3)
        L10:
            return r0
        L11:
            X.0sE r0 = r3.A0B
            X.0sE r1 = X.AbstractC11280sE.A00(r0)
            if (r1 != 0) goto L20
            r0 = 0
        L1a:
            X.AbstractC11280sE.A02(r1)
            if (r0 == 0) goto L10
            goto Ld
        L20:
            X.11Z r0 = new X.11Z     // Catch: java.lang.Throwable -> L26
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L26
            goto L1a
        L26:
            r0 = move-exception
            r1.close()
            throw r0
        L2b:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11Z.A03(X.11Z):X.11Z");
    }

    public static void A04(C11Z c11z) {
        if (c11z.A05 < 0 || c11z.A01 < 0) {
            c11z.A08();
        }
    }

    public static boolean A05(C11Z c11z) {
        boolean z;
        if (c11z != null) {
            synchronized (c11z) {
                if (!AbstractC11280sE.A03(c11z.A0B)) {
                    z = false;
                    if (c11z.A0A != null) {
                    }
                }
                z = true;
            }
            if (z) {
                return true;
            }
        }
        return false;
    }

    public final int A06() {
        AbstractC11280sE abstractC11280sE = this.A0B;
        return (abstractC11280sE == null || abstractC11280sE.A05() == null) ? this.A04 : ((C138810g) abstractC11280sE.A05()).A02();
    }

    public final InputStream A07() {
        C0GA c0ga = this.A0A;
        if (c0ga != null) {
            return (InputStream) c0ga.get();
        }
        AbstractC11280sE A00 = AbstractC11280sE.A00(this.A0B);
        if (A00 == null) {
            return null;
        }
        try {
            return new AnonymousClass118((C138810g) A00.A05());
        } finally {
            A00.close();
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        AbstractC11280sE.A02(this.A0B);
    }

    public C11Z(AbstractC11280sE abstractC11280sE) {
        this.A07 = C146513s.A01;
        this.A02 = -1;
        this.A00 = 0;
        this.A05 = -1;
        this.A01 = -1;
        this.A03 = 1;
        this.A04 = -1;
        C06910gm.A1T(AbstractC11280sE.A03(abstractC11280sE));
        this.A0B = abstractC11280sE.A04();
        this.A0A = null;
    }

    public static int A01(InputStream inputStream) {
        byte read = (byte) (inputStream.read() & 255);
        return ((((byte) (inputStream.read() & 255)) << 16) & 16711680) | ((((byte) (inputStream.read() & 255)) << 8) & 65280) | (read & 255);
    }

    /* JADX WARN: Code restructure failed: missing block: B:210:0x01e2, code lost:
    
        if (r4 == null) goto L86;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08() {
        /*
            Method dump skipped, instructions count: 762
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11Z.A08():void");
    }

    public final void A09(C11Z c11z) {
        A04(c11z);
        this.A07 = c11z.A07;
        A04(c11z);
        this.A05 = c11z.A05;
        A04(c11z);
        this.A01 = c11z.A01;
        A04(c11z);
        this.A02 = c11z.A02;
        A04(c11z);
        this.A00 = c11z.A00;
        this.A03 = c11z.A03;
        this.A04 = c11z.A06();
        this.A08 = c11z.A08;
        A04(c11z);
        this.A06 = c11z.A06;
        this.A09 = c11z.A09;
    }

    public C11Z(C0GA c0ga, int i) {
        this.A07 = C146513s.A01;
        this.A02 = -1;
        this.A00 = 0;
        this.A05 = -1;
        this.A01 = -1;
        this.A03 = 1;
        this.A04 = -1;
        this.A0B = null;
        this.A0A = c0ga;
        this.A04 = i;
    }
}

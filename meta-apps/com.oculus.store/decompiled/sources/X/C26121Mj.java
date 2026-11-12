package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.io.IOException;
import java.util.Random;

/* renamed from: X.1Mj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26121Mj {
    public boolean A00;
    public boolean A01;
    public final Random A02;
    public final C26051Mc A05;
    public final C1KI A06;
    public final boolean A07;
    public final C26171Mo A08;
    public final byte[] A09;
    public final C26051Mc A04 = new C26051Mc();
    public final C1NE A03 = new C1NE(this);

    public C26121Mj(Random random, C1KI c1ki) {
        if (c1ki == null) {
            throw AnonymousClass000.A0a("sink == null");
        }
        if (random == null) {
            throw AnonymousClass000.A0a("random == null");
        }
        this.A07 = true;
        this.A06 = c1ki;
        this.A05 = c1ki.A2G();
        this.A02 = random;
        this.A09 = new byte[4];
        this.A08 = new C26171Mo();
    }

    public static void A00(C26121Mj c26121Mj, C1L8 c1l8, int i) throws IOException {
        if (c26121Mj.A01) {
            throw AnonymousClass000.A0T("closed");
        }
        int iA04 = c1l8.A04();
        if (iA04 > 125) {
            throw AnonymousClass000.A0V("Payload size must be less than or equal to 125");
        }
        C26051Mc c26051Mc = c26121Mj.A05;
        c26051Mc.AOR(i | 128);
        if (c26121Mj.A07) {
            c26051Mc.AOR(iA04 | 128);
            Random random = c26121Mj.A02;
            byte[] bArr = c26121Mj.A09;
            random.nextBytes(bArr);
            C12060fs.A0P(bArr, 0);
            c26051Mc.AOP(bArr, 0, bArr.length);
            if (iA04 > 0) {
                long j = c26051Mc.A00;
                c26051Mc.AON(c1l8);
                C26171Mo c26171Mo = c26121Mj.A08;
                c26051Mc.A0F(c26171Mo);
                c26171Mo.A00(j);
                A01(c26171Mo, bArr);
                c26171Mo.close();
            }
        } else {
            c26051Mc.AOR(iA04);
            c26051Mc.AON(c1l8);
        }
        c26121Mj.A06.flush();
    }

    public static void A01(C26171Mo c26171Mo, byte[] bArr) {
        long j;
        int length = bArr.length;
        int i = 0;
        do {
            byte[] bArr2 = c26171Mo.A06;
            int i2 = c26171Mo.A01;
            int i3 = c26171Mo.A00;
            while (i2 < i3) {
                int i4 = i % length;
                bArr2[i2] = (byte) (bArr2[i2] ^ bArr[i4]);
                i2++;
                i = i4 + 1;
            }
            long j2 = c26171Mo.A02;
            C26051Mc c26051Mc = c26171Mo.A03;
            C12060fs.A0O(c26051Mc);
            if (j2 == c26051Mc.A00) {
                throw AnonymousClass000.A0Y("no more bytes");
            }
            j = c26171Mo.A02;
        } while (c26171Mo.A00(j == -1 ? 0L : j + (c26171Mo.A00 - c26171Mo.A01)) != -1);
    }

    public final void A02(int i, long j, boolean z, boolean z2) {
        int i2 = i;
        if (this.A01) {
            throw AnonymousClass000.A0T("closed");
        }
        if (!z) {
            i2 = 0;
        }
        if (z2) {
            i2 |= 128;
        }
        C26051Mc c26051Mc = this.A05;
        c26051Mc.AOR(i2);
        boolean z3 = this.A07;
        int i3 = z3 ? 128 : 0;
        if (j <= 125) {
            c26051Mc.AOR(((int) j) | i3);
        } else if (j <= 65535) {
            c26051Mc.AOR(i3 | 126);
            c26051Mc.AOX((int) j);
        } else {
            c26051Mc.AOR(i3 | StringTreeSet.OFFSET_BASE_ENCODING);
            C1ND c1ndA06 = c26051Mc.A06(8);
            byte[] bArr = c1ndA06.A06;
            int i4 = c1ndA06.A00;
            bArr[i4] = (byte) ((j >>> 56) & 255);
            bArr[i4 + 1] = (byte) ((j >>> 48) & 255);
            bArr[i4 + 2] = (byte) ((j >>> 40) & 255);
            bArr[i4 + 3] = (byte) ((j >>> 32) & 255);
            bArr[i4 + 4] = (byte) ((j >>> 24) & 255);
            bArr[i4 + 5] = (byte) ((j >>> 16) & 255);
            bArr[i4 + 6] = (byte) ((j >>> 8) & 255);
            bArr[i4 + 7] = (byte) (j & 255);
            c1ndA06.A00 = i4 + 8;
            c26051Mc.A00 += 8;
        }
        if (z3) {
            Random random = this.A02;
            byte[] bArr2 = this.A09;
            random.nextBytes(bArr2);
            C12060fs.A0P(bArr2, 0);
            c26051Mc.AOP(bArr2, 0, bArr2.length);
            if (j > 0) {
                long j2 = c26051Mc.A00;
                c26051Mc.AOM(this.A04, j);
                C26171Mo c26171Mo = this.A08;
                c26051Mc.A0F(c26171Mo);
                c26171Mo.A00(j2);
                A01(c26171Mo, bArr2);
                c26171Mo.close();
            }
        } else {
            c26051Mc.AOM(this.A04, j);
        }
        this.A06.A4H();
    }
}

package X;

import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;

/* renamed from: X.1Kb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC03051Kb {
    public C03131Kj A00;

    public final byte A04() {
        C1Ka c1Ka = (C1Ka) this;
        C03131Kj c03131Kj = ((AbstractC03051Kb) c1Ka).A00;
        byte[] bArr = c1Ka.A04;
        c03131Kj.A00(bArr, 1);
        return bArr[0];
    }

    public final C1KF A05() {
        int i;
        C1Ka c1Ka = (C1Ka) this;
        byte A04 = c1Ka.A04();
        if (A04 == 0) {
            return C1Ka.A05;
        }
        short s = (short) ((A04 & 240) >> 4);
        if (s == 0) {
            int A01 = C1Ka.A01(c1Ka);
            i = (-(A01 & 1)) ^ (A01 >>> 1);
        } else {
            i = c1Ka.A03 + s;
        }
        int i2 = A04 & AppStateParser.LAST_UPDATE_MS_LENGTH;
        byte b = (byte) i2;
        C1KF c1kf = new C1KF("", C1Ka.A00(b), (short) i);
        if (i2 == 1 || i2 == 2) {
            c1Ka.A02 = b == 1 ? Boolean.TRUE : Boolean.FALSE;
        }
        c1Ka.A03 = c1kf.A03;
        return c1kf;
    }

    public final C03151Kl A06() {
        C1Ka c1Ka = (C1Ka) this;
        byte A04 = c1Ka.A04();
        int i = (A04 >> 4) & 15;
        if (i == 15) {
            i = C1Ka.A01(c1Ka);
        }
        if (i < 0) {
            throw new C03101Kg(2, C00170Hu.A05("Negative length: ", i));
        }
        byte A00 = C1Ka.A00(A04);
        c1Ka.A08(A00);
        return new C03151Kl(A00, i);
    }

    public final void A07() {
        C1Ka c1Ka = (C1Ka) this;
        C1KZ c1kz = c1Ka.A00;
        short[] sArr = c1kz.A01;
        int i = c1kz.A00;
        c1kz.A00 = i - 1;
        c1Ka.A03 = sArr[i];
    }

    public final void A09(long j) {
        C1Ka c1Ka = (C1Ka) this;
        long j2 = (j >> 63) ^ (j << 1);
        int i = 0;
        while (true) {
            long j3 = (-128) & j2;
            byte[] bArr = c1Ka.A04;
            int i2 = i + 1;
            if (j3 == 0) {
                bArr[i] = (byte) j2;
                ((AbstractC03051Kb) c1Ka).A00.A01(bArr, i2);
                return;
            } else {
                bArr[i] = (byte) ((127 & j2) | 128);
                j2 >>>= 7;
                i = i2;
            }
        }
    }

    public final void A0A(C1KF c1kf) {
        int i;
        C1Ka c1Ka = (C1Ka) this;
        byte b = c1kf.A00;
        if (b == 2) {
            c1Ka.A01 = c1kf;
            return;
        }
        byte b2 = C1Ka.A07[b];
        short s = c1kf.A03;
        short s2 = c1Ka.A03;
        if (s <= s2 || (i = s - s2) > 15) {
            C1Ka.A02(c1Ka, b2);
            C1Ka.A03(c1Ka, (s >> 31) ^ (s << 1));
        } else {
            C1Ka.A02(c1Ka, (byte) (b2 | (i << 4)));
        }
        c1Ka.A03 = s;
    }

    public final void A0B(boolean z) {
        int i;
        C1Ka c1Ka = (C1Ka) this;
        C1KF c1kf = c1Ka.A01;
        if (c1kf == null) {
            C1Ka.A02(c1Ka, z ? (byte) 1 : (byte) 2);
            return;
        }
        byte b = z ? (byte) 1 : (byte) 2;
        short s = c1kf.A03;
        short s2 = c1Ka.A03;
        if (s <= s2 || (i = s - s2) > 15) {
            C1Ka.A02(c1Ka, b);
            C1Ka.A03(c1Ka, (s >> 31) ^ (s << 1));
        } else {
            C1Ka.A02(c1Ka, (byte) (b | (i << 4)));
        }
        c1Ka.A03 = s;
        c1Ka.A01 = null;
    }

    public final void A08(byte b) {
        int i = b & AppStateParser.LAST_UPDATE_MS_LENGTH;
        if (i == 2 || i == 3 || i == 4 || i == 6 || i == 8 || i == 19) {
            return;
        }
        switch (i) {
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
                return;
            default:
                throw new C03101Kg(1, C00170Hu.A05("Unexpected data type ", (byte) i));
        }
    }

    public AbstractC03051Kb(C03131Kj c03131Kj) {
        this.A00 = c03131Kj;
    }
}

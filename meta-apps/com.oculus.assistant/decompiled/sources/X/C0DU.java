package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Map;

/* renamed from: X.0DU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DU implements InterfaceC02030Fa {
    public final long containerLengthLimit_ = -1;
    public final long stringLengthLimit_ = -1;

    @Override // X.InterfaceC02030Fa
    public final AbstractC02040Ff A2x(final C0DJ c0dj) {
        final long j = this.stringLengthLimit_;
        final long j2 = this.containerLengthLimit_;
        return new AbstractC02040Ff(c0dj, j, j2) { // from class: X.0DN
            public final long A05;
            public final long A06;
            public static final C0FA A09 = new C0FA(OacrConstants.AUTO_SPEECH_DOMAIN);
            public static final C0GB A08 = new C0GB(OacrConstants.AUTO_SPEECH_DOMAIN, (byte) 0, 0);
            public static final byte[] A07 = {0, 0, 1, 3, 7, 0, 4, 0, 5, 0, 6, 8, 12, 11, 10, 9, 0, 0, 0, 13};
            public C0KE A01 = new C0KE();
            public short A00 = 0;
            public C0GB A02 = null;
            public Boolean A03 = null;
            public final byte[] A04 = new byte[10];

            private int A01() {
                int i = 0;
                int i2 = 0;
                while (true) {
                    byte A0A = A0A();
                    i |= (A0A & Byte.MAX_VALUE) << i2;
                    if ((A0A & 128) != 128) {
                        return i;
                    }
                    i2 += 7;
                }
            }

            private void A03(int i) {
                if (i < 0) {
                    throw new C0DM(2, AnonymousClass002.A01("Negative length: ", i));
                }
                long j3 = this.A05;
                if (j3 > 0 && i > j3) {
                    throw new C0DM(3, String.format("Container length %s exceeded max allowed %s", Integer.valueOf(i), Long.valueOf(j3)));
                }
            }

            private void A04(int i) {
                if (i < 0) {
                    throw new C0DM(2, AnonymousClass002.A01("Negative length: ", i));
                }
                long j3 = this.A06;
                if (j3 > 0 && i > j3) {
                    throw new C0DM(3, String.format("String/binary length %s exceeded max allowed %s", Integer.valueOf(i), Long.valueOf(j3)));
                }
            }

            private void A05(int i) {
                int i2 = 0;
                while (true) {
                    int i3 = i & (-128);
                    byte[] bArr = this.A04;
                    int i4 = i2 + 1;
                    if (i3 == 0) {
                        bArr[i2] = (byte) i;
                        super.A00.A01(i4, bArr);
                        return;
                    } else {
                        bArr[i2] = (byte) ((i & 127) | 128);
                        i >>>= 7;
                        i2 = i4;
                    }
                }
            }

            @Override // X.AbstractC02040Ff
            public final byte A0A() {
                C0DJ c0dj2 = super.A00;
                byte[] bArr = this.A04;
                c0dj2.A00(1, bArr);
                return bArr[0];
            }

            @Override // X.AbstractC02040Ff
            public final long A0E() {
                int i = 0;
                long j3 = 0;
                while (true) {
                    j3 |= (r2 & Byte.MAX_VALUE) << i;
                    if ((A0A() & 128) != 128) {
                        return (-(j3 & 1)) ^ (j3 >>> 1);
                    }
                    i += 7;
                }
            }

            @Override // X.AbstractC02040Ff
            public final void A0N() {
            }

            @Override // X.AbstractC02040Ff
            public final void A0O() {
            }

            @Override // X.AbstractC02040Ff
            public final void A0P() {
            }

            @Override // X.AbstractC02040Ff
            public final void A0R() {
                A02((byte) 0);
            }

            @Override // X.AbstractC02040Ff
            public final void A0S() {
            }

            @Override // X.AbstractC02040Ff
            public final void A0T() {
            }

            @Override // X.AbstractC02040Ff
            public final void A0U() {
            }

            @Override // X.AbstractC02040Ff
            public final void A0a(long j3) {
                long j4 = (j3 >> 63) ^ (j3 << 1);
                int i = 0;
                while (true) {
                    long j5 = (-128) & j4;
                    byte[] bArr = this.A04;
                    int i2 = i + 1;
                    if (j5 == 0) {
                        bArr[i] = (byte) j4;
                        super.A00.A01(i2, bArr);
                        return;
                    } else {
                        bArr[i] = (byte) ((127 & j4) | 128);
                        j4 >>>= 7;
                        i = i2;
                    }
                }
            }

            @Override // X.AbstractC02040Ff
            public final void A0j(byte[] bArr) {
                int length = bArr.length;
                A05(length);
                super.A00.A01(length, bArr);
            }

            public static byte A00(byte b) {
                byte b2 = (byte) (b & 15);
                switch (b2) {
                    case 0:
                        return (byte) 0;
                    case 1:
                    case 2:
                        return (byte) 2;
                    case 3:
                        return (byte) 3;
                    case 4:
                        return (byte) 6;
                    case 5:
                        return (byte) 8;
                    case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                        return (byte) 10;
                    case 7:
                        return (byte) 4;
                    case 8:
                        return (byte) 11;
                    case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                        return (byte) 15;
                    case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                        return (byte) 14;
                    case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                        return (byte) 13;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                        return (byte) 12;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                        return (byte) 19;
                    default:
                        throw new C0DM(AnonymousClass002.A01("don't know what type: ", b2));
                }
            }

            private void A02(byte b) {
                byte[] bArr = this.A04;
                bArr[0] = b;
                super.A00.A01(1, bArr);
            }

            @Override // X.AbstractC02040Ff
            public final int A09(byte b) {
                int i = b & 15;
                if (i != 2 && i != 3 && i != 4 && i != 6 && i != 8 && i != 19) {
                    switch (i) {
                        case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                        case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                        case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                        case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                        case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                        case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                        case 16:
                            break;
                        default:
                            throw new C0DM(1, AnonymousClass002.A01("Unexpected data type ", (byte) i));
                    }
                }
                return 1;
            }

            @Override // X.AbstractC02040Ff
            public final double A0B() {
                super.A00.A00(8, this.A04);
                return Double.longBitsToDouble(((r6[0] & 255) << 56) | ((r6[1] & 255) << 48) | ((r6[2] & 255) << 40) | ((r6[3] & 255) << 32) | ((r6[4] & 255) << 24) | ((r6[5] & 255) << 16) | ((r6[6] & 255) << 8) | (255 & r6[7]));
            }

            @Override // X.AbstractC02040Ff
            public final float A0C() {
                C0DJ c0dj2 = super.A00;
                byte[] bArr = this.A04;
                c0dj2.A00(4, bArr);
                return Float.intBitsToFloat((bArr[3] & 255) | ((bArr[0] & 255) << 24) | ((bArr[1] & 255) << 16) | ((bArr[2] & 255) << 8));
            }

            @Override // X.AbstractC02040Ff
            public final C0FA A0J(Map map) {
                this.A01.A00(this.A00);
                this.A00 = (short) 0;
                return A09;
            }

            @Override // X.AbstractC02040Ff
            public final void A0Q() {
                C0KE c0ke = this.A01;
                short[] sArr = c0ke.A01;
                int i = c0ke.A00;
                c0ke.A00 = i - 1;
                this.A00 = sArr[i];
            }

            @Override // X.AbstractC02040Ff
            public final void A0V() {
                C0KE c0ke = this.A01;
                short[] sArr = c0ke.A01;
                int i = c0ke.A00;
                c0ke.A00 = i - 1;
                this.A00 = sArr[i];
            }

            @Override // X.AbstractC02040Ff
            public final void A0Z(int i) {
                A05((i >> 31) ^ (i << 1));
            }

            @Override // X.AbstractC02040Ff
            public final void A0b(C0GB c0gb) {
                int i;
                byte b = c0gb.A00;
                if (b == 2) {
                    this.A02 = c0gb;
                    return;
                }
                byte b2 = A07[b];
                short s = c0gb.A03;
                short s2 = this.A00;
                if (s <= s2 || (i = s - s2) > 15) {
                    A02(b2);
                    A0h(s);
                } else {
                    A02((byte) (b2 | (i << 4)));
                }
                this.A00 = s;
            }

            @Override // X.AbstractC02040Ff
            public final void A0c(C0Fw c0Fw) {
                byte b = c0Fw.A00;
                int i = c0Fw.A01;
                if (i <= 14) {
                    A02((byte) (A07[b] | (i << 4)));
                } else {
                    A02((byte) (A07[b] | 240));
                    A05(i);
                }
            }

            @Override // X.AbstractC02040Ff
            public final void A0d(C02080Fp c02080Fp) {
                int i;
                int i2 = c02080Fp.A02;
                if (i2 == 0) {
                    i = 0;
                } else {
                    A05(i2);
                    byte b = c02080Fp.A00;
                    byte[] bArr = A07;
                    i = bArr[c02080Fp.A01] | (bArr[b] << 4);
                }
                A02((byte) i);
            }

            @Override // X.AbstractC02040Ff
            public final void A0e(C0FF c0ff) {
                byte b = c0ff.A00;
                int i = c0ff.A01;
                if (i <= 14) {
                    A02((byte) (A07[b] | (i << 4)));
                } else {
                    A02((byte) (A07[b] | 240));
                    A05(i);
                }
            }

            @Override // X.AbstractC02040Ff
            public final void A0f(C0FA c0fa) {
                this.A01.A00(this.A00);
                this.A00 = (short) 0;
            }

            @Override // X.AbstractC02040Ff
            public final void A0g(String str) {
                byte[] bytes = str.getBytes(C01750Dm.A00);
                int length = bytes.length;
                A05(length);
                super.A00.A01(length, bytes);
            }

            @Override // X.AbstractC02040Ff
            public final void A0h(short s) {
                A05((s >> 31) ^ (s << 1));
            }

            @Override // X.AbstractC02040Ff
            public final void A0i(boolean z) {
                int i;
                C0GB c0gb = this.A02;
                if (c0gb == null) {
                    A02(z ? (byte) 1 : (byte) 2);
                    return;
                }
                byte b = z ? (byte) 1 : (byte) 2;
                short s = c0gb.A03;
                short s2 = this.A00;
                if (s <= s2 || (i = s - s2) > 15) {
                    A02(b);
                    A0h(s);
                } else {
                    A02((byte) (b | (i << 4)));
                }
                this.A00 = s;
                this.A02 = null;
            }

            @Override // X.AbstractC02040Ff
            public final boolean A0n() {
                Boolean bool = this.A03;
                if (bool == null) {
                    return A0A() == 1;
                }
                boolean booleanValue = bool.booleanValue();
                this.A03 = null;
                return booleanValue;
            }

            {
                this.A06 = j;
                this.A05 = j2;
            }

            @Override // X.AbstractC02040Ff
            public final int A0D() {
                int A01 = A01();
                return (-(A01 & 1)) ^ (A01 >>> 1);
            }

            @Override // X.AbstractC02040Ff
            public final C0GB A0F() {
                byte A0A = A0A();
                if (A0A == 0) {
                    return A08;
                }
                short s = (short) ((A0A & 240) >> 4);
                int i = A0A & 15;
                byte b = (byte) i;
                C0GB c0gb = new C0GB(OacrConstants.AUTO_SPEECH_DOMAIN, A00(b), s == 0 ? A0L() : (short) (this.A00 + s));
                if (i == 1 || i == 2) {
                    this.A03 = b == 1 ? Boolean.TRUE : Boolean.FALSE;
                }
                this.A00 = c0gb.A03;
                return c0gb;
            }

            @Override // X.AbstractC02040Ff
            public final C0Fw A0G() {
                byte A0A = A0A();
                int i = (A0A >> 4) & 15;
                if (i == 15) {
                    i = A01();
                }
                A03(i);
                byte A00 = A00(A0A);
                A09(A00);
                return new C0Fw(A00, i);
            }

            @Override // X.AbstractC02040Ff
            public final C02080Fp A0H() {
                int A01 = A01();
                A03(A01);
                byte A0A = A01 == 0 ? (byte) 0 : A0A();
                byte A00 = A00((byte) (A0A >> 4));
                byte A002 = A00((byte) (A0A & 15));
                if (A01 > 0) {
                    A09(A00);
                    A09(A002);
                }
                return new C02080Fp(A00, A002, A01);
            }

            @Override // X.AbstractC02040Ff
            public final C0FF A0I() {
                C0Fw A0G = A0G();
                return new C0FF(A0G.A00, A0G.A01);
            }

            @Override // X.AbstractC02040Ff
            public final String A0K() {
                int A01 = A01();
                A04(A01);
                if (A01 == 0) {
                    return OacrConstants.AUTO_SPEECH_DOMAIN;
                }
                if (-1 >= A01) {
                    return new String((byte[]) null, 0, A01, C01750Dm.A00);
                }
                A09((byte) 3);
                byte[] bArr = new byte[A01];
                super.A00.A00(A01, bArr);
                return new String(bArr, C01750Dm.A00);
            }

            @Override // X.AbstractC02040Ff
            public final short A0L() {
                int A01 = A01();
                return (short) ((-(A01 & 1)) ^ (A01 >>> 1));
            }

            @Override // X.AbstractC02040Ff
            public final void A0X(double d) {
                long doubleToLongBits = Double.doubleToLongBits(d);
                byte[] bArr = this.A04;
                bArr[0] = (byte) ((doubleToLongBits >> 56) & 255);
                bArr[1] = (byte) ((doubleToLongBits >> 48) & 255);
                bArr[2] = (byte) ((doubleToLongBits >> 40) & 255);
                bArr[3] = (byte) ((doubleToLongBits >> 32) & 255);
                bArr[4] = (byte) ((doubleToLongBits >> 24) & 255);
                bArr[5] = (byte) ((doubleToLongBits >> 16) & 255);
                bArr[6] = (byte) ((doubleToLongBits >> 8) & 255);
                bArr[7] = (byte) (doubleToLongBits & 255);
                super.A00.A01(8, bArr);
            }

            @Override // X.AbstractC02040Ff
            public final void A0Y(float f) {
                int floatToIntBits = Float.floatToIntBits(f);
                byte[] bArr = this.A04;
                bArr[0] = (byte) ((floatToIntBits >> 24) & 255);
                bArr[1] = (byte) ((floatToIntBits >> 16) & 255);
                bArr[2] = (byte) ((floatToIntBits >> 8) & 255);
                bArr[3] = (byte) (floatToIntBits & 255);
                super.A00.A01(4, bArr);
            }

            @Override // X.AbstractC02040Ff
            public final byte[] A0o() {
                int A01 = A01();
                A04(A01);
                if (A01 == 0) {
                    return new byte[0];
                }
                A09((byte) 3);
                byte[] bArr = new byte[A01];
                super.A00.A00(A01, bArr);
                return bArr;
            }

            @Override // X.AbstractC02040Ff
            public final void A0W(byte b) {
                A02(b);
            }
        };
    }
}

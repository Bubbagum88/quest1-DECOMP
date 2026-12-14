package X;

import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.security.GeneralSecurityException;
import java.util.Arrays;
import javax.crypto.AEADBadTagException;

/* renamed from: X.1Fz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC16221Fz implements InterfaceC15911Er {
    public final C1G0 A00;
    public final C1G0 A01;

    public static void A01(byte[] output, int num, long idx) {
        int i = 0;
        do {
            output[num + i] = (byte) (255 & idx);
            i++;
            idx >>= 8;
        } while (i < 4);
    }

    public static byte[] A02(final ByteBuffer aad, byte[] ciphertext) {
        int length = ciphertext.length;
        int i = length % 16;
        int i2 = length;
        if (i != 0) {
            i2 = (length + 16) - i;
        }
        int remaining = aad.remaining();
        int i3 = remaining % 16;
        int i4 = remaining;
        if (i3 != 0) {
            i4 = (remaining + 16) - i3;
        }
        int i5 = i4 + i2;
        ByteBuffer order = ByteBuffer.allocate(i5 + 16).order(ByteOrder.LITTLE_ENDIAN);
        order.put(ciphertext);
        order.position(i2);
        order.put(aad);
        order.position(i5);
        order.putLong(length);
        order.putLong(remaining);
        return order.array();
    }

    @Override // X.InterfaceC15911Er
    public final byte[] A2H(final byte[] plaintext, final byte[] associatedData) {
        int length = plaintext.length;
        C1G0 c1g0 = this.A00;
        int i = c1g0 instanceof C1G5 ? 24 : 12;
        if (length > (Integer.MAX_VALUE - i) - 16) {
            throw C06910gm.A0w("plaintext too long");
        }
        int i2 = length + i + 16;
        ByteBuffer allocate = ByteBuffer.allocate(i2);
        if (allocate.remaining() < i2) {
            throw AnonymousClass000.A0E("Given ByteBuffer output is too small");
        }
        int position = allocate.position();
        c1g0.A06(allocate, plaintext);
        allocate.position(position);
        byte[] bArr = new byte[i];
        allocate.get(bArr);
        allocate.limit(allocate.limit() - 16);
        if (associatedData == null) {
            associatedData = new byte[0];
        }
        byte[] bArr2 = new byte[32];
        this.A01.A05(bArr, 0).get(bArr2);
        byte[] A03 = A03(bArr2, A02(allocate, associatedData));
        allocate.limit(allocate.limit() + 16);
        allocate.put(A03);
        return allocate.array();
    }

    public static byte[] A03(final byte[] key, byte[] data) {
        if (key.length != 32) {
            throw AnonymousClass000.A0E("The key length in bytes must be 32.");
        }
        long A00 = (A00(key, 0) >> 0) & 67108863 & 67108863;
        long A002 = (A00(key, 3) >> 2) & 67108863 & 67108611;
        long A003 = (A00(key, 6) >> 4) & 67108863 & 67092735;
        long A004 = (A00(key, 9) >> 6) & 67108863 & 66076671;
        long A005 = (A00(key, 12) >> 8) & 67108863 & 1048575;
        long j = A002 * 5;
        long j2 = A003 * 5;
        long j3 = A004 * 5;
        long j4 = A005 * 5;
        byte[] bArr = new byte[17];
        long j5 = 0;
        long j6 = 0;
        long j7 = 0;
        long j8 = 0;
        long j9 = 0;
        int i = 0;
        while (true) {
            int length = data.length;
            if (i >= length) {
                long j10 = j6 + (j5 >> 26);
                long j11 = j10 >> 26;
                long j12 = j10 & 67108863;
                long j13 = j7 + j11;
                long j14 = j13 >> 26;
                long j15 = j13 & 67108863;
                long j16 = j8 + j14;
                long j17 = j16 >> 26;
                long j18 = j16 & 67108863;
                long j19 = j9 + (j17 * 5);
                long j20 = j19 >> 26;
                long j21 = j19 & 67108863;
                long j22 = (j5 & 67108863) + j20;
                long j23 = j21 + 5;
                long j24 = (j23 >> 26) + j22;
                long j25 = j12 + (j24 >> 26);
                long j26 = j15 + (j25 >> 26);
                long j27 = (j18 + (j26 >> 26)) - 67108864;
                long j28 = j27 >> 63;
                long j29 = j21 & j28;
                long j30 = j22 & j28;
                long j31 = j12 & j28;
                long j32 = j15 & j28;
                long j33 = j18 & j28;
                long j34 = j28 ^ (-1);
                long j35 = (j24 & 67108863 & j34) | j30;
                long j36 = (j25 & 67108863 & j34) | j31;
                long j37 = (j26 & 67108863 & j34) | j32;
                long j38 = (j29 | (j23 & 67108863 & j34) | (j35 << 26)) & 4294967295L;
                long A006 = j38 + A00(key, 16);
                long A007 = (((j35 >> 6) | (j36 << 20)) & 4294967295L) + A00(key, 20) + (A006 >> 32);
                long A008 = (((j36 >> 12) | (j37 << 14)) & 4294967295L) + A00(key, 24) + (A007 >> 32);
                long A009 = ((((j37 >> 18) | (((j27 & j34) | j33) << 8)) & 4294967295L) + A00(key, 28) + (A008 >> 32)) & 4294967295L;
                byte[] bArr2 = new byte[16];
                A01(bArr2, 0, A006 & 4294967295L);
                A01(bArr2, 4, A007 & 4294967295L);
                A01(bArr2, 8, A008 & 4294967295L);
                A01(bArr2, 12, A009);
                return bArr2;
            }
            int min = Math.min(16, length - i);
            System.arraycopy(data, i, bArr, 0, min);
            bArr[min] = 1;
            if (min != 16) {
                Arrays.fill(bArr, min + 1, 17, (byte) 0);
            }
            long A0010 = j9 + ((A00(bArr, 0) >> 0) & 67108863);
            long A0011 = j5 + ((A00(bArr, 3) >> 2) & 67108863);
            long A0012 = j6 + ((A00(bArr, 6) >> 4) & 67108863);
            long A0013 = j7 + ((A00(bArr, 9) >> 6) & 67108863);
            long A0014 = j8 + (((A00(bArr, 12) >> 8) & 67108863) | (bArr[16] << 24));
            long j39 = (A0010 * A00) + (A0011 * j4) + (A0012 * j3) + (A0013 * j2) + (A0014 * j);
            long j40 = (A0010 * A002) + (A0011 * A00) + (A0012 * j4) + (A0013 * j3) + (A0014 * j2) + (j39 >> 26);
            long j41 = (A0010 * A003) + (A0011 * A002) + (A0012 * A00) + (A0013 * j4) + (A0014 * j3) + (j40 >> 26);
            long j42 = (A0010 * A004) + (A0011 * A003) + (A0012 * A002) + (A0013 * A00) + (A0014 * j4) + (j41 >> 26);
            long j43 = (A0010 * A005) + (A0011 * A004) + (A0012 * A003) + (A0013 * A002) + (A0014 * A00) + (j42 >> 26);
            long j44 = (j39 & 67108863) + ((j43 >> 26) * 5);
            j5 = (j40 & 67108863) + (j44 >> 26);
            i += 16;
            j6 = j41 & 67108863;
            j7 = j42 & 67108863;
            j8 = j43 & 67108863;
            j9 = j44 & 67108863;
        }
    }

    public AbstractC16221Fz(final byte[] key) {
        final int i = 1;
        boolean z = this instanceof C1GC;
        this.A00 = z ? new C1G0(i, key) { // from class: X.1G5
        } : new C1G0(i, key) { // from class: X.1G7
        };
        final int i2 = 0;
        this.A01 = z ? new C1G0(i2, key) { // from class: X.1G5
        } : new C1G0(i2, key) { // from class: X.1G7
        };
    }

    public static long A00(byte[] in, int idx) {
        return C06910gm.A0E(in, idx) & 4294967295L;
    }

    @Override // X.InterfaceC15911Er
    public final byte[] A22(final byte[] ciphertext, final byte[] associatedData) {
        ByteBuffer wrap = ByteBuffer.wrap(ciphertext);
        int remaining = wrap.remaining();
        C1G0 c1g0 = this.A00;
        int i = c1g0 instanceof C1G5 ? 24 : 12;
        if (remaining < i + 16) {
            throw C06910gm.A0w("ciphertext too short");
        }
        int position = wrap.position();
        byte[] bArr = new byte[16];
        wrap.position(wrap.limit() - 16);
        wrap.get(bArr);
        wrap.position(position);
        wrap.limit(wrap.limit() - 16);
        byte[] bArr2 = new byte[i];
        wrap.get(bArr2);
        if (associatedData == null) {
            associatedData = new byte[0];
        }
        try {
            byte[] bArr3 = new byte[32];
            this.A01.A05(bArr2, 0).get(bArr3);
            if (!C1G6.A00(A03(bArr3, A02(wrap, associatedData)), bArr)) {
                throw C06910gm.A0w("invalid MAC");
            }
            wrap.position(position);
            return c1g0.A07(wrap);
        } catch (GeneralSecurityException e) {
            throw new AEADBadTagException(e.toString());
        }
    }
}

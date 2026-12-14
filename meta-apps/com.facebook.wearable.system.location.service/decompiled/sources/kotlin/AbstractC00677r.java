package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.security.GeneralSecurityException;
import java.security.InvalidKeyException;
import java.util.Arrays;
import javax.crypto.AEADBadTagException;

/* renamed from: X.7r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00677r implements InterfaceC00475b {
    public final AbstractC00687s A00;
    public final AbstractC00687s A01;

    public static void A01(byte[] bArr, int i, long j) {
        int i2 = 0;
        do {
            bArr[i + i2] = (byte) (255 & j);
            i2++;
            j >>= 8;
        } while (i2 < 4);
    }

    public static byte[] A02(ByteBuffer byteBuffer, byte[] bArr) {
        int length = bArr.length;
        int i = length % 16;
        int i2 = length;
        if (i != 0) {
            i2 = (length + 16) - i;
        }
        int remaining = byteBuffer.remaining();
        int i3 = remaining % 16;
        int i4 = remaining;
        if (i3 != 0) {
            i4 = (remaining + 16) - i3;
        }
        int i5 = i4 + i2;
        ByteBuffer order = ByteBuffer.allocate(i5 + 16).order(ByteOrder.LITTLE_ENDIAN);
        order.put(bArr);
        order.position(i2);
        order.put(byteBuffer);
        order.position(i5);
        order.putLong(length);
        order.putLong(remaining);
        return order.array();
    }

    public abstract AbstractC00687s A04(byte[] bArr, int i) throws InvalidKeyException;

    @Override // kotlin.InterfaceC00475b
    public final byte[] A0m(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
        int length = bArr.length;
        AbstractC00687s abstractC00687s = this.A00;
        int A05 = abstractC00687s.A05();
        if (length > (LocationRequest.NUM_LOCATIONS_UNLIMITED - A05) - 16) {
            throw AnonymousClass00.A0F("plaintext too long");
        }
        int i = length + A05 + 16;
        ByteBuffer allocate = ByteBuffer.allocate(i);
        if (allocate.remaining() < i) {
            throw AnonymousClass00.A04("Given ByteBuffer output is too small");
        }
        int position = allocate.position();
        abstractC00687s.A07(allocate, bArr);
        allocate.position(position);
        byte[] bArr3 = new byte[A05];
        allocate.get(bArr3);
        allocate.limit(allocate.limit() - 16);
        if (bArr2 == null) {
            bArr2 = new byte[0];
        }
        byte[] bArr4 = new byte[32];
        this.A01.A06(bArr3, 0).get(bArr4);
        byte[] A03 = A03(bArr4, A02(allocate, bArr2));
        allocate.limit(allocate.limit() + 16);
        allocate.put(A03);
        return allocate.array();
    }

    public AbstractC00677r(byte[] bArr) throws InvalidKeyException {
        this.A00 = A04(bArr, 1);
        this.A01 = A04(bArr, 0);
    }

    public static long A00(byte[] bArr, int i) {
        return AnonymousClass00.A01(bArr, i) & 4294967295L;
    }

    @Override // kotlin.InterfaceC00475b
    public final byte[] A0f(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
        ByteBuffer wrap = ByteBuffer.wrap(bArr);
        int remaining = wrap.remaining();
        AbstractC00687s abstractC00687s = this.A00;
        int A05 = abstractC00687s.A05();
        if (remaining < A05 + 16) {
            throw AnonymousClass00.A0F("ciphertext too short");
        }
        int position = wrap.position();
        byte[] bArr3 = new byte[16];
        wrap.position(wrap.limit() - 16);
        wrap.get(bArr3);
        wrap.position(position);
        wrap.limit(wrap.limit() - 16);
        byte[] bArr4 = new byte[A05];
        wrap.get(bArr4);
        if (bArr2 == null) {
            bArr2 = new byte[0];
        }
        try {
            byte[] bArr5 = new byte[32];
            this.A01.A06(bArr4, 0).get(bArr5);
            if (!J0.A00(A03(bArr5, A02(wrap, bArr2)), bArr3)) {
                throw AnonymousClass00.A0F("invalid MAC");
            }
            wrap.position(position);
            return abstractC00687s.A08(wrap);
        } catch (GeneralSecurityException e) {
            throw new AEADBadTagException(e.toString());
        }
    }

    public static byte[] A03(byte[] bArr, byte[] bArr2) {
        if (bArr.length == 32) {
            long A00 = (A00(bArr, 0) >> 0) & 67108863 & 67108863;
            long A002 = (A00(bArr, 3) >> 2) & 67108863 & 67108611;
            long A003 = (A00(bArr, 6) >> 4) & 67108863 & 67092735;
            long A004 = (A00(bArr, 9) >> 6) & 67108863 & 66076671;
            long A005 = (A00(bArr, 12) >> 8) & 67108863 & 1048575;
            long j = A002 * 5;
            long j2 = A003 * 5;
            long j3 = A004 * 5;
            long j4 = A005 * 5;
            byte[] bArr3 = new byte[17];
            long j5 = 0;
            long j6 = 0;
            long j7 = 0;
            long j8 = 0;
            long j9 = 0;
            int i = 0;
            while (true) {
                int length = bArr2.length;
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
                    long j39 = ((j35 >> 6) | (j36 << 20)) & 4294967295L;
                    long j40 = ((j36 >> 12) | (j37 << 14)) & 4294967295L;
                    long A006 = j38 + A00(bArr, 16);
                    long A007 = j39 + A00(bArr, 20) + (A006 >> 32);
                    long A008 = j40 + A00(bArr, 24) + (A007 >> 32);
                    long A009 = ((((j37 >> 18) | (((j27 & j34) | j33) << 8)) & 4294967295L) + A00(bArr, 28) + (A008 >> 32)) & 4294967295L;
                    byte[] bArr4 = new byte[16];
                    A01(bArr4, 0, A006 & 4294967295L);
                    A01(bArr4, 4, A007 & 4294967295L);
                    A01(bArr4, 8, A008 & 4294967295L);
                    A01(bArr4, 12, A009);
                    return bArr4;
                }
                int min = Math.min(16, length - i);
                System.arraycopy(bArr2, i, bArr3, 0, min);
                bArr3[min] = 1;
                if (min != 16) {
                    Arrays.fill(bArr3, min + 1, 17, (byte) 0);
                }
                long A0010 = j9 + ((A00(bArr3, 0) >> 0) & 67108863);
                long A0011 = j5 + ((A00(bArr3, 3) >> 2) & 67108863);
                long A0012 = j6 + ((A00(bArr3, 6) >> 4) & 67108863);
                long A0013 = j7 + ((A00(bArr3, 9) >> 6) & 67108863);
                long A0014 = j8 + (((A00(bArr3, 12) >> 8) & 67108863) | (bArr3[16] << 24));
                long j41 = (A0010 * A00) + (A0011 * j4) + (A0012 * j3) + (A0013 * j2) + (A0014 * j);
                long j42 = (A0010 * A002) + (A0011 * A00) + (A0012 * j4) + (A0013 * j3) + (A0014 * j2) + (j41 >> 26);
                long j43 = (A0010 * A003) + (A0011 * A002) + (A0012 * A00) + (A0013 * j4) + (A0014 * j3) + (j42 >> 26);
                long j44 = (A0010 * A004) + (A0011 * A003) + (A0012 * A002) + (A0013 * A00) + (A0014 * j4) + (j43 >> 26);
                long j45 = (A0010 * A005) + (A0011 * A004) + (A0012 * A003) + (A0013 * A002) + (A0014 * A00) + (j44 >> 26);
                long j46 = (j41 & 67108863) + ((j45 >> 26) * 5);
                j5 = (j42 & 67108863) + (j46 >> 26);
                i += 16;
                j6 = j43 & 67108863;
                j7 = j44 & 67108863;
                j8 = j45 & 67108863;
                j9 = j46 & 67108863;
            }
        } else {
            throw AnonymousClass00.A04("The key length in bytes must be 32.");
        }
    }
}

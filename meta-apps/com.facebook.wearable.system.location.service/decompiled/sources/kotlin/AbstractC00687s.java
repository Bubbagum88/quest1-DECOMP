package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.IntBuffer;
import java.security.GeneralSecurityException;
import java.security.InvalidKeyException;

/* renamed from: X.7s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00687s implements Iw {
    public static final int[] A02;
    public int[] A00;
    public final int A01;

    public static void A02(int[] iArr) {
        for (int i = 0; i < 10; i++) {
            A03(iArr, 0, 4, 8, 12);
            A03(iArr, 1, 5, 9, 13);
            A03(iArr, 2, 6, 10, 14);
            A03(iArr, 3, 7, 11, 15);
            A03(iArr, 0, 5, 10, 15);
            A03(iArr, 1, 6, 11, 12);
            A03(iArr, 2, 7, 8, 13);
            A03(iArr, 3, 4, 9, 14);
        }
    }

    public abstract int A05();

    public abstract int[] A09(int[] iArr, int i);

    @Override // kotlin.Iw
    public final byte[] A0l(byte[] bArr) throws GeneralSecurityException {
        int length = bArr.length;
        int A05 = A05();
        if (length > LocationRequest.NUM_LOCATIONS_UNLIMITED - A05) {
            throw AnonymousClass00.A0F("plaintext too long");
        }
        ByteBuffer allocate = ByteBuffer.allocate(A05 + length);
        A07(allocate, bArr);
        return allocate.array();
    }

    static {
        IntBuffer asIntBuffer = ByteBuffer.wrap(new byte[]{101, 120, 112, 97, 110, 100, 32, 51, 50, 45, 98, 121, 116, 101, 32, 107}).order(ByteOrder.LITTLE_ENDIAN).asIntBuffer();
        int[] iArr = new int[asIntBuffer.remaining()];
        asIntBuffer.get(iArr);
        A02 = iArr;
    }

    public static final void A00(ByteBuffer byteBuffer, ByteBuffer byteBuffer2, ByteBuffer byteBuffer3, int i) {
        if (i < 0 || byteBuffer2.remaining() < i || byteBuffer3.remaining() < i || byteBuffer.remaining() < i) {
            throw AnonymousClass00.A04("That combination of buffers, offsets and length to xor result in out-of-bond accesses.");
        }
        for (int i2 = 0; i2 < i; i2++) {
            byteBuffer.put((byte) (byteBuffer2.get() ^ byteBuffer3.get()));
        }
    }

    public static void A03(int[] iArr, int i, int i2, int i3, int i4) {
        int i5 = iArr[i] + iArr[i2];
        iArr[i] = i5;
        int i6 = iArr[i4] ^ i5;
        int i7 = (i6 >>> (-16)) | (i6 << 16);
        iArr[i4] = i7;
        int i8 = iArr[i3] + i7;
        iArr[i3] = i8;
        int i9 = iArr[i2] ^ i8;
        int i10 = (i9 >>> (-12)) | (i9 << 12);
        iArr[i2] = i10;
        int i11 = iArr[i] + i10;
        iArr[i] = i11;
        int i12 = i11 ^ iArr[i4];
        int i13 = (i12 >>> (-8)) | (i12 << 8);
        iArr[i4] = i13;
        int i14 = iArr[i3] + i13;
        iArr[i3] = i14;
        int i15 = iArr[i2] ^ i14;
        iArr[i2] = (i15 >>> (-7)) | (i15 << 7);
    }

    public static void A04(int[] iArr, int[] iArr2) {
        int[] iArr3 = A02;
        int length = iArr3.length;
        System.arraycopy(iArr3, 0, iArr, 0, length);
        System.arraycopy(iArr2, 0, iArr, length, 8);
    }

    public AbstractC00687s(byte[] bArr, int i) throws InvalidKeyException {
        if (bArr.length != 32) {
            throw new InvalidKeyException("The key length in bytes must be 32.");
        }
        IntBuffer asIntBuffer = ByteBuffer.wrap(bArr).order(ByteOrder.LITTLE_ENDIAN).asIntBuffer();
        int[] iArr = new int[asIntBuffer.remaining()];
        asIntBuffer.get(iArr);
        this.A00 = iArr;
        this.A01 = i;
    }

    private void A01(ByteBuffer byteBuffer, ByteBuffer byteBuffer2, byte[] bArr) throws GeneralSecurityException {
        int remaining = byteBuffer2.remaining();
        int i = (remaining >> 6) + 1;
        for (int i2 = 0; i2 < i; i2++) {
            ByteBuffer A06 = A06(bArr, this.A01 + i2);
            int i3 = 64;
            if (i2 == i - 1) {
                i3 = remaining % 64;
            }
            A00(byteBuffer, byteBuffer2, A06, i3);
        }
    }

    public final ByteBuffer A06(byte[] bArr, int i) {
        ByteBuffer wrap = ByteBuffer.wrap(bArr);
        ByteOrder byteOrder = ByteOrder.LITTLE_ENDIAN;
        IntBuffer asIntBuffer = wrap.order(byteOrder).asIntBuffer();
        int[] iArr = new int[asIntBuffer.remaining()];
        asIntBuffer.get(iArr);
        int[] A09 = A09(iArr, i);
        int[] iArr2 = (int[]) A09.clone();
        A02(iArr2);
        for (int i2 = 0; i2 < A09.length; i2++) {
            A09[i2] = A09[i2] + iArr2[i2];
        }
        ByteBuffer order = ByteBuffer.allocate(64).order(byteOrder);
        order.asIntBuffer().put(A09, 0, 16);
        return order;
    }

    public final void A07(ByteBuffer byteBuffer, byte[] bArr) throws GeneralSecurityException {
        int remaining = byteBuffer.remaining();
        int A05 = A05();
        if (remaining - A05 < bArr.length) {
            throw AnonymousClass00.A04("Given ByteBuffer output is too small");
        }
        byte[] A00 = Is.A00(A05);
        byteBuffer.put(A00);
        A01(byteBuffer, ByteBuffer.wrap(bArr), A00);
    }

    public final byte[] A08(ByteBuffer byteBuffer) throws GeneralSecurityException {
        int remaining = byteBuffer.remaining();
        int A05 = A05();
        if (remaining < A05) {
            throw AnonymousClass00.A0F("ciphertext too short");
        }
        byte[] bArr = new byte[A05];
        byteBuffer.get(bArr);
        ByteBuffer allocate = ByteBuffer.allocate(byteBuffer.remaining());
        A01(allocate, byteBuffer, bArr);
        return allocate.array();
    }

    @Override // kotlin.Iw
    public final byte[] A0e(byte[] bArr) throws GeneralSecurityException {
        return A08(ByteBuffer.wrap(bArr));
    }
}

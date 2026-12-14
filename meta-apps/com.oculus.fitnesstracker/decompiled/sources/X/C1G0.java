package X;

import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.IntBuffer;
import java.security.InvalidKeyException;

/* renamed from: X.1G0, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1G0 implements InterfaceC16031Fg {
    public static final int[] A02;
    public int[] A00;
    public final int A01;

    public static void A02(final int[] state) {
        for (int i = 0; i < 10; i++) {
            A03(state, 0, 4, 8, 12);
            A03(state, 1, 5, 9, 13);
            A03(state, 2, 6, 10, 14);
            A03(state, 3, 7, 11, 15);
            A03(state, 0, 5, 10, 15);
            A03(state, 1, 6, 11, 12);
            A03(state, 2, 7, 8, 13);
            A03(state, 3, 4, 9, 14);
        }
    }

    @Override // X.InterfaceC16031Fg
    public final byte[] A2G(final byte[] plaintext) {
        int length = plaintext.length;
        int i = this instanceof C1G5 ? 24 : 12;
        if (length > Integer.MAX_VALUE - i) {
            throw C06910gm.A0w("plaintext too long");
        }
        ByteBuffer allocate = ByteBuffer.allocate(i + length);
        A06(allocate, plaintext);
        return allocate.array();
    }

    static {
        IntBuffer asIntBuffer = ByteBuffer.wrap(new byte[]{101, 120, 112, 97, 110, 100, 32, 51, 50, 45, 98, 121, 116, 101, 32, 107}).order(ByteOrder.LITTLE_ENDIAN).asIntBuffer();
        int[] iArr = new int[asIntBuffer.remaining()];
        asIntBuffer.get(iArr);
        A02 = iArr;
    }

    public static final void A00(ByteBuffer output, ByteBuffer x, ByteBuffer y, int len) {
        if (len < 0 || x.remaining() < len || y.remaining() < len || output.remaining() < len) {
            throw AnonymousClass000.A0E("That combination of buffers, offsets and length to xor result in out-of-bond accesses.");
        }
        for (int i = 0; i < len; i++) {
            output.put((byte) (x.get() ^ y.get()));
        }
    }

    public static void A03(int[] x, int a, int b, int c, int d) {
        int i = x[a] + x[b];
        x[a] = i;
        int i2 = x[d] ^ i;
        int i3 = (i2 >>> (-16)) | (i2 << 16);
        x[d] = i3;
        int i4 = x[c] + i3;
        x[c] = i4;
        int i5 = x[b] ^ i4;
        int i6 = (i5 >>> (-12)) | (i5 << 12);
        x[b] = i6;
        int i7 = x[a] + i6;
        x[a] = i7;
        int i8 = i7 ^ x[d];
        int i9 = (i8 >>> (-8)) | (i8 << 8);
        x[d] = i9;
        int i10 = x[c] + i9;
        x[c] = i10;
        int i11 = x[b] ^ i10;
        x[b] = (i11 >>> (-7)) | (i11 << 7);
    }

    public static void A04(int[] state, final int[] key) {
        int[] iArr = A02;
        int length = iArr.length;
        System.arraycopy(iArr, 0, state, 0, length);
        System.arraycopy(key, 0, state, length, 8);
    }

    public C1G0(final int key, byte[] initialCounter) {
        if (initialCounter.length != 32) {
            throw new InvalidKeyException("The key length in bytes must be 32.");
        }
        IntBuffer asIntBuffer = ByteBuffer.wrap(initialCounter).order(ByteOrder.LITTLE_ENDIAN).asIntBuffer();
        int[] iArr = new int[asIntBuffer.remaining()];
        asIntBuffer.get(iArr);
        this.A00 = iArr;
        this.A01 = key;
    }

    private void A01(final ByteBuffer nonce, ByteBuffer output, byte[] input) {
        int remaining = output.remaining();
        int i = (remaining >> 6) + 1;
        for (int i2 = 0; i2 < i; i2++) {
            ByteBuffer A05 = A05(input, this.A01 + i2);
            int i3 = 64;
            if (i2 == i - 1) {
                i3 = remaining % 64;
            }
            A00(nonce, output, A05, i3);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x007f A[LOOP:0: B:7:0x007c->B:9:0x007f, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.nio.ByteBuffer A05(final byte[] r15, int r16) {
        /*
            r14 = this;
            java.nio.ByteBuffer r0 = java.nio.ByteBuffer.wrap(r15)
            java.nio.ByteOrder r5 = java.nio.ByteOrder.LITTLE_ENDIAN
            java.nio.ByteBuffer r0 = r0.order(r5)
            java.nio.IntBuffer r0 = r0.asIntBuffer()
            int r6 = r0.remaining()
            int[] r2 = new int[r6]
            r0.get(r2)
            boolean r0 = r14 instanceof X.C1G5
            if (r0 == 0) goto L89
            r13 = 4
            r9 = 6
            r12 = 0
            if (r6 != r9) goto Lbb
            r4 = 16
            int[] r3 = new int[r4]
            int[] r0 = r14.A00
            int[] r7 = new int[r4]
            A04(r7, r0)
            r0 = r2[r12]
            r11 = 12
            r7[r11] = r0
            r0 = 1
            r0 = r2[r0]
            r10 = 13
            r7[r10] = r0
            r0 = 2
            r0 = r2[r0]
            r8 = 14
            r7[r8] = r0
            r0 = 3
            r0 = r2[r0]
            r6 = 15
            r7[r6] = r0
            A02(r7)
            r0 = r7[r11]
            r7[r13] = r0
            r1 = r7[r10]
            r0 = 5
            r7[r0] = r1
            r0 = r7[r8]
            r7[r9] = r0
            r1 = r7[r6]
            r0 = 7
            r7[r0] = r1
            r0 = 8
            int[] r0 = java.util.Arrays.copyOf(r7, r0)
            A04(r3, r0)
            r3[r11] = r16
            r3[r10] = r12
            r0 = r2[r13]
            r3[r8] = r0
            r0 = 5
            r0 = r2[r0]
            r3[r6] = r0
        L71:
            java.lang.Object r7 = r3.clone()
            int[] r7 = (int[]) r7
            A02(r7)
            r6 = 0
            r2 = 0
        L7c:
            int r0 = r3.length
            if (r2 >= r0) goto La0
            r1 = r3[r2]
            r0 = r7[r2]
            int r1 = r1 + r0
            r3[r2] = r1
            int r2 = r2 + 1
            goto L7c
        L89:
            r0 = 3
            r1 = 0
            if (r6 != r0) goto Lb2
            r4 = 16
            int[] r3 = new int[r4]
            int[] r0 = r14.A00
            A04(r3, r0)
            r0 = 12
            r3[r0] = r16
            r0 = 13
            java.lang.System.arraycopy(r2, r1, r3, r0, r6)
            goto L71
        La0:
            r0 = 64
            java.nio.ByteBuffer r0 = java.nio.ByteBuffer.allocate(r0)
            java.nio.ByteBuffer r1 = r0.order(r5)
            java.nio.IntBuffer r0 = r1.asIntBuffer()
            r0.put(r3, r6, r4)
            return r1
        Lb2:
            int r0 = r6 << 5
            java.lang.Object[] r1 = X.AnonymousClass000.A1b(r0)
            java.lang.String r0 = "ChaCha20 uses 96-bit nonces, but got a %d-bit nonce"
            goto Lc3
        Lbb:
            int r0 = r6 << 5
            java.lang.Object[] r1 = X.AnonymousClass000.A1b(r0)
            java.lang.String r0 = "XChaCha20 uses 192-bit nonces, but got a %d-bit nonce"
        Lc3:
            java.lang.String r0 = java.lang.String.format(r0, r1)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1G0.A05(byte[], int):java.nio.ByteBuffer");
    }

    public final void A06(ByteBuffer output, final byte[] plaintext) {
        int remaining = output.remaining();
        int i = this instanceof C1G5 ? 24 : 12;
        if (remaining - i < plaintext.length) {
            throw AnonymousClass000.A0E("Given ByteBuffer output is too small");
        }
        byte[] A00 = C1DG.A00(i);
        output.put(A00);
        A01(output, ByteBuffer.wrap(plaintext), A00);
    }

    public final byte[] A07(ByteBuffer ciphertext) {
        int remaining = ciphertext.remaining();
        int i = this instanceof C1G5 ? 24 : 12;
        if (remaining < i) {
            throw C06910gm.A0w("ciphertext too short");
        }
        byte[] bArr = new byte[i];
        ciphertext.get(bArr);
        ByteBuffer allocate = ByteBuffer.allocate(ciphertext.remaining());
        A01(allocate, ciphertext, bArr);
        return allocate.array();
    }

    @Override // X.InterfaceC16031Fg
    public final byte[] A21(final byte[] ciphertext) {
        return A07(ByteBuffer.wrap(ciphertext));
    }
}

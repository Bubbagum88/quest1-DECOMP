package kotlin;

import java.nio.ByteBuffer;
import java.security.NoSuchAlgorithmException;
import javax.crypto.Cipher;
import javax.crypto.NoSuchPaddingException;
import javax.crypto.SecretKey;
import javax.crypto.spec.SecretKeySpec;
import javax.net.ssl.SSLException;

/* renamed from: X.0oW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07400oW {
    public Cipher A00;
    public SecretKey A01;
    public byte[] A02;

    public static byte[] A00(byte[] bArr, long j) {
        int length = bArr.length;
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(length);
        for (int i = 0; i < length - 8; i++) {
            byteBufferAllocate.put((byte) 0);
        }
        byteBufferAllocate.putLong(j);
        byte[] bArrArray = byteBufferAllocate.array();
        byte[] bArr2 = new byte[length];
        int i2 = 0;
        for (byte b : bArr) {
            bArr2[i2] = (byte) (b ^ bArrArray[i2]);
            i2++;
        }
        return bArr2;
    }

    public final void A01(byte[] bArr, byte[] bArr2) throws C2SS {
        int length;
        if (bArr == null || (length = bArr.length) != 16) {
            throw new C2SS(new SSLException(AnonymousClass000.A0U(C2Rf.A03(bArr), AnonymousClass000.A0e("Invalid key "))), (byte) 80);
        }
        if (bArr2 == null || bArr2.length != 12) {
            throw new C2SS(new SSLException(AnonymousClass000.A0U(C2Rf.A03(bArr2), AnonymousClass000.A0e("Invalid iv "))), (byte) 80);
        }
        try {
            this.A00 = Cipher.getInstance("AES/GCM/NoPadding");
            this.A02 = (byte[]) bArr2.clone();
            this.A01 = new SecretKeySpec(bArr, 0, length, "AES");
        } catch (NoSuchAlgorithmException | NoSuchPaddingException e) {
            throw new C2SS(new SSLException("Unable to initialize cipher", e), (byte) 80);
        }
    }
}

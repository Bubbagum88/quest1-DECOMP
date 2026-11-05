package kotlin;

import com.facebook.FacebookSdk;
import com.squareup.okhttp.internal.framed.Http2;
import java.io.IOException;
import java.net.SocketException;
import java.net.SocketTimeoutException;
import java.nio.ByteBuffer;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.util.Arrays;
import javax.crypto.BadPaddingException;
import javax.crypto.IllegalBlockSizeException;
import javax.crypto.spec.GCMParameterSpec;
import javax.net.ssl.SSLException;

/* renamed from: X.2SN, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2SN {
    public final synchronized void A01(byte[] bArr, int i, int i2, byte b) throws C2SS {
        if (bArr == null) {
            throw C2SS.A00("Data cannot be null", (byte) 80);
        }
        if (!C1uq.A00.contains(Byte.valueOf(b))) {
            throw C2SS.A00("Invalid content type", (byte) 80);
        }
        while (i2 > 16384) {
            A00(bArr, i, Http2.INITIAL_MAX_FRAME_SIZE, b);
            i += Http2.INITIAL_MAX_FRAME_SIZE;
            i2 -= 16384;
        }
        if (i2 > 0) {
            A00(bArr, i, i2, b);
        }
    }

    private final void A00(byte[] bArr, int i, int i2, byte b) throws C2SS, BadPaddingException, IllegalBlockSizeException, IOException, InvalidKeyException, InvalidAlgorithmParameterException {
        short s;
        try {
            if (this instanceof C2S2) {
                C2S2 c2s2 = (C2S2) this;
                try {
                    ByteBuffer byteBufferAllocate = ByteBuffer.allocate(i2 + 5);
                    byteBufferAllocate.put(b);
                    if (b != 22 || c2s2.A01) {
                        s = 771;
                    } else {
                        c2s2.A01 = true;
                        s = 769;
                    }
                    byteBufferAllocate.putShort(s);
                    C2Rf.A04(byteBufferAllocate, i2);
                    byteBufferAllocate.put(bArr, i, i2);
                    c2s2.A00.write(byteBufferAllocate.array());
                    return;
                } catch (SocketException | SocketTimeoutException e) {
                    throw new C2SS(new SSLException(e), (byte) 80, true);
                }
            }
            C2Rx c2Rx = (C2Rx) this;
            byte[] bArrCopyOfRange = Arrays.copyOfRange(bArr, i, i2 + i);
            ByteBuffer byteBufferAllocate2 = ByteBuffer.allocate(bArrCopyOfRange.length + 1);
            byteBufferAllocate2.put(bArrCopyOfRange);
            byteBufferAllocate2.put(b);
            byteBufferAllocate2.put(new byte[0]);
            byte[] bArrArray = byteBufferAllocate2.array();
            ByteBuffer byteBufferAllocate3 = ByteBuffer.allocate(5);
            byteBufferAllocate3.put((byte) 23);
            byteBufferAllocate3.putShort((short) 771);
            int length = bArrArray.length;
            C07400oW c07400oW = c2Rx.A01;
            C2Rf.A04(byteBufferAllocate3, length + 16);
            long j = c2Rx.A00;
            byte[] bArrArray2 = byteBufferAllocate3.array();
            c07400oW.A00.init(1, c07400oW.A01, new GCMParameterSpec(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE, C07400oW.A00(c07400oW.A02, j)));
            c07400oW.A00.updateAAD(bArrArray2);
            byte[] bArrDoFinal = c07400oW.A00.doFinal(bArrArray, 0, length);
            c2Rx.A00++;
            try {
                ByteBuffer byteBufferAllocate4 = ByteBuffer.allocate(bArrDoFinal.length + 5);
                byteBufferAllocate4.put(byteBufferAllocate3.array());
                byteBufferAllocate4.put(bArrDoFinal);
                c2Rx.A02.write(byteBufferAllocate4.array());
            } catch (SocketException | SocketTimeoutException e2) {
                throw new C2SS(new SSLException(e2), (byte) 80, true);
            }
        } catch (IOException | InvalidAlgorithmParameterException | InvalidKeyException | BadPaddingException | IllegalBlockSizeException e3) {
            throw C2SS.A02(e3);
        }
    }
}

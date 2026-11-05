package kotlin;

import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;

/* renamed from: X.2Rg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Rg {
    public static byte[] A00(byte[] bArr) throws C2SS {
        if (bArr == null) {
            throw C2SS.A00("Illegal argument - handshake is null", (byte) 80);
        }
        try {
            ByteBuffer byteBufferWrap = ByteBuffer.wrap(bArr);
            byte b = byteBufferWrap.get();
            byte[] bArr2 = new byte[3];
            byteBufferWrap.get(bArr2);
            int iA00 = C2Rf.A00(bArr2);
            byte[] bArr3 = new byte[iA00];
            byteBufferWrap.get(bArr3);
            if (!C1up.A00.contains(Byte.valueOf(b)) || iA00 > 16777215) {
                throw C2SS.A00(C003303x.A07("Received an invalid handshake - type ", " len ", b, iA00), (byte) 80);
            }
            return bArr3;
        } catch (BufferUnderflowException e) {
            throw C2SS.A01("Invalid handshake message", e, (byte) 80);
        }
    }

    public static byte[] A01(byte[] bArr, byte b) throws C2SS {
        int length;
        if (!C1up.A00.contains(Byte.valueOf(b)) || bArr == null || (length = bArr.length) > 16777215) {
            throw C2SS.A00(C003303x.A07("Illegal arguments -  type ", " msg is null or bigger than", b, 16777215), (byte) 80);
        }
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(length + 4);
        byteBufferAllocate.put(b);
        byteBufferAllocate.put(C2Rf.A06(length));
        byteBufferAllocate.put(bArr);
        return byteBufferAllocate.array();
    }
}

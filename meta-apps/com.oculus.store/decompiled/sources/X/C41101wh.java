package X;

import com.facebook.react.bridge.ArrayBuffer;
import java.nio.ByteBuffer;

/* renamed from: X.1wh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C41101wh {
    public final ArrayBuffer arrayBufferWithCopiedBytes(ArrayBuffer arrayBuffer) {
        C12060fs.A0P(arrayBuffer, 0);
        int size = arrayBuffer.getSize();
        ArrayBuffer arrayBuffer2 = new ArrayBuffer(size);
        if (size > 0) {
            ByteBuffer byteBufferDuplicate = arrayBuffer.getBytes().duplicate();
            byteBufferDuplicate.position(0);
            byteBufferDuplicate.limit(size);
            arrayBuffer2.getBytes().put(byteBufferDuplicate);
            arrayBuffer2.getBytes().rewind();
        }
        return arrayBuffer2;
    }

    public final ArrayBuffer arrayBufferWithLength(int i) {
        return new ArrayBuffer(i);
    }

    public final ArrayBuffer arrayBufferWithOwnedBytes(ByteBuffer byteBuffer) {
        C12060fs.A0P(byteBuffer, 0);
        if (!byteBuffer.isDirect()) {
            throw AnonymousClass000.A0V("arrayBufferWithOwnedBytes requires a direct ByteBuffer");
        }
        ArrayBuffer arrayBuffer = new ArrayBuffer(byteBuffer, true);
        arrayBuffer.initHybrid(byteBuffer, true);
        return arrayBuffer;
    }

    public final ArrayBuffer arrayBufferWithCopiedBytes(byte[] bArr) {
        C12060fs.A0P(bArr, 0);
        int length = bArr.length;
        ArrayBuffer arrayBuffer = new ArrayBuffer(length);
        if (length != 0) {
            arrayBuffer.getBytes().put(bArr);
            arrayBuffer.getBytes().rewind();
        }
        return arrayBuffer;
    }

    public final ArrayBuffer arrayBufferWithCopiedBytes(ByteBuffer byteBuffer) {
        C12060fs.A0P(byteBuffer, 0);
        int iRemaining = byteBuffer.remaining();
        ArrayBuffer arrayBuffer = new ArrayBuffer(iRemaining);
        if (iRemaining > 0) {
            arrayBuffer.getBytes().put(byteBuffer.duplicate());
            arrayBuffer.getBytes().rewind();
        }
        return arrayBuffer;
    }
}

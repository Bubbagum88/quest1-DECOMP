package X;

import java.nio.ByteBuffer;

/* renamed from: X.2XJ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2XJ {
    public static final C37961qj A00 = new C37961qj(new byte[0], 0);

    public static final C37961qj A00(int keyId) {
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(5);
        byteBufferAllocate.put((byte) 0);
        byteBufferAllocate.putInt(keyId);
        byte[] bArrArray = byteBufferAllocate.array();
        if (bArrArray != null) {
            return new C37961qj(bArrArray, bArrArray.length);
        }
        throw AnonymousClass000.A0a("data must be non-null");
    }

    public static final C37961qj A01(int keyId) {
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(5);
        byteBufferAllocate.put((byte) 1);
        byteBufferAllocate.putInt(keyId);
        byte[] bArrArray = byteBufferAllocate.array();
        if (bArrArray != null) {
            return new C37961qj(bArrArray, bArrArray.length);
        }
        throw new NullPointerException("data must be non-null");
    }
}

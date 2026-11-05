package kotlin;

import java.math.BigInteger;
import java.nio.ByteBuffer;
import java.security.KeyPair;
import java.security.interfaces.ECPublicKey;

/* renamed from: X.0eQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04260eQ {
    public KeyPair A00;
    public static final BigInteger A05 = BigInteger.valueOf(2);
    public static final BigInteger A04 = BigInteger.valueOf(3);
    public static final BigInteger A03 = new BigInteger("115792089210356248762697446949407573530086143415290314195533631308867097853951");
    public static final BigInteger A01 = new BigInteger("115792089210356248762697446949407573530086143415290314195533631308867097853948");
    public static final BigInteger A02 = new BigInteger("41058363725152142129326129780047268409114441015993725554835256314039467401291");

    public final byte[] A00() {
        BigInteger affineX = ((ECPublicKey) this.A00.getPublic()).getW().getAffineX();
        BigInteger affineY = ((ECPublicKey) this.A00.getPublic()).getW().getAffineY();
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(65);
        byteBufferAllocate.put((byte) 4);
        byte[] byteArray = affineX.toByteArray();
        ByteBuffer byteBufferAllocate2 = ByteBuffer.allocate(32);
        int length = byteArray.length;
        int iMin = Math.min(length, 32);
        byteBufferAllocate2.position(32 - iMin);
        byteBufferAllocate2.put(byteArray, length > 32 ? 1 : 0, iMin);
        byteBufferAllocate.put(byteBufferAllocate2.array());
        byte[] byteArray2 = affineY.toByteArray();
        ByteBuffer byteBufferAllocate3 = ByteBuffer.allocate(32);
        int length2 = byteArray2.length;
        int iMin2 = Math.min(length2, 32);
        byteBufferAllocate3.position(32 - iMin2);
        byteBufferAllocate3.put(byteArray2, length2 > 32 ? 1 : 0, iMin2);
        byteBufferAllocate.put(byteBufferAllocate3.array());
        return byteBufferAllocate.array();
    }
}

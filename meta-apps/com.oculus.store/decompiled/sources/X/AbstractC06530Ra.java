package X;

import java.nio.ByteBuffer;
import java.util.UUID;

/* renamed from: X.0Ra, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06530Ra {
    public static C0RZ A00(byte[] bArr) {
        UUID[] uuidArr;
        C08430Yp c08430Yp = new C08430Yp(bArr);
        if (c08430Yp.A00 < 32) {
            return null;
        }
        c08430Yp.A0Q(0);
        int iA04 = c08430Yp.A04();
        int iA05 = c08430Yp.A05();
        if (iA05 != iA04) {
            AbstractC06100Pi.A04("PsshAtomUtil", AbstractC10410d4.A0L("Advertised atom size (", ") does not match buffer size: ", iA05, iA04));
            return null;
        }
        int iA052 = c08430Yp.A05();
        if (iA052 != 1886614376) {
            AbstractC10410d4.A0c("Atom type is not pssh: ", iA052, "PsshAtomUtil");
            return null;
        }
        int iA053 = c08430Yp.A05();
        byte[] bArr2 = AbstractC08510Yx.A00;
        int i = (iA053 >> 24) & 255;
        if (i > 1) {
            AbstractC10410d4.A0c("Unsupported pssh version: ", i, "PsshAtomUtil");
            return null;
        }
        UUID uuid = new UUID(c08430Yp.A0E(), c08430Yp.A0E());
        if (i == 1) {
            int iA0B = c08430Yp.A0B();
            uuidArr = new UUID[iA0B];
            for (int i2 = 0; i2 < iA0B; i2++) {
                uuidArr[i2] = new UUID(c08430Yp.A0E(), c08430Yp.A0E());
            }
        } else {
            uuidArr = null;
        }
        int iA0B2 = c08430Yp.A0B();
        int iA042 = c08430Yp.A04();
        if (iA0B2 != iA042) {
            AbstractC06100Pi.A04("PsshAtomUtil", AbstractC10410d4.A0L("Atom data size (", ") does not match the bytes left: ", iA0B2, iA042));
            return null;
        }
        byte[] bArr3 = new byte[iA0B2];
        c08430Yp.A0T(bArr3, 0, iA0B2);
        return new C0RZ(uuid, bArr3, uuidArr, i);
    }

    public static byte[] A01(UUID uuid, byte[] bArr, UUID[] uuidArr) {
        int length;
        int length2 = (bArr != null ? bArr.length : 0) + 32;
        if (uuidArr != null) {
            length2 += (uuidArr.length * 16) + 4;
        }
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(length2);
        byteBufferAllocate.putInt(length2);
        byteBufferAllocate.putInt(1886614376);
        byteBufferAllocate.putInt(uuidArr != null ? 16777216 : 0);
        byteBufferAllocate.putLong(uuid.getMostSignificantBits());
        byteBufferAllocate.putLong(uuid.getLeastSignificantBits());
        if (uuidArr != null) {
            byteBufferAllocate.putInt(uuidArr.length);
            for (UUID uuid2 : uuidArr) {
                byteBufferAllocate.putLong(uuid2.getMostSignificantBits());
                byteBufferAllocate.putLong(uuid2.getLeastSignificantBits());
            }
        }
        if (bArr == null || (length = bArr.length) == 0) {
            byteBufferAllocate.putInt(0);
        } else {
            byteBufferAllocate.putInt(length);
            byteBufferAllocate.put(bArr);
        }
        return byteBufferAllocate.array();
    }
}

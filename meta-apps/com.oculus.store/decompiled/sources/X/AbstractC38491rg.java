package X;

import java.security.MessageDigest;
import java.util.zip.CRC32;

/* renamed from: X.1rg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC38491rg {
    public int A00;
    public String A01;

    public final void A00(byte[] bArr, int i, int i2) {
        if (this instanceof C38321rO) {
            ((C38321rO) this).A00.update(bArr, i, i2);
            return;
        }
        if (this instanceof C1rR) {
            return;
        }
        if (!(this instanceof C38481rf)) {
            ((C38331rP) this).A00.update(bArr, i, i2);
            return;
        }
        C38481rf c38481rf = (C38481rf) this;
        int i3 = i2 + i;
        while (i < i3) {
            long[] jArr = C38481rf.A01;
            byte b = bArr[i];
            long j = c38481rf.A00;
            c38481rf.A00 = (j >>> 8) ^ jArr[(b ^ ((int) j)) & 255];
            i++;
        }
    }

    public final byte[] A01() {
        if (this instanceof C38321rO) {
            MessageDigest messageDigest = ((C38321rO) this).A00;
            byte[] bArrDigest = messageDigest.digest();
            messageDigest.reset();
            return bArrDigest;
        }
        if (this instanceof C1rR) {
            return new byte[0];
        }
        if (!(this instanceof C38481rf)) {
            CRC32 crc32 = ((C38331rP) this).A00;
            byte[] bArr = {(byte) crc32.getValue(), (byte) (r3 >>> 8), (byte) (r3 >>> 16), (byte) (r3 >>> 24)};
            crc32.reset();
            return bArr;
        }
        C38481rf c38481rf = (C38481rf) this;
        long j = c38481rf.A00 ^ (-1);
        c38481rf.A00 = -1L;
        byte[] bArr2 = new byte[8];
        int i = 0;
        do {
            AnonymousClass000.A16(j, bArr2, i * 8, i);
            i++;
        } while (i < 8);
        return bArr2;
    }
}

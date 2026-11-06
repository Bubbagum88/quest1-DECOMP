package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.util.zip.CRC32;

/* renamed from: X.1rQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC38341rQ {
    public static long A00(InputStream inputStream) throws IOException {
        int i = inputStream.read();
        if (i == -1) {
            throw new EOFException();
        }
        long j = i & StringTreeSet.OFFSET_BASE_ENCODING;
        int i2 = 0;
        while ((i & 128) != 0) {
            i2++;
            if (i2 >= 9) {
                throw new C38511ri();
            }
            i = inputStream.read();
            if (i == -1) {
                throw new EOFException();
            }
            if (i == 0) {
                throw new C38511ri();
            }
            j |= (i & StringTreeSet.OFFSET_BASE_ENCODING) << (i2 * 7);
        }
        return j;
    }

    public static boolean A01(byte[] bArr, int i, int i2, int i3) {
        CRC32 crc32 = new CRC32();
        crc32.update(bArr, i, i2);
        long value = crc32.getValue();
        int i4 = 0;
        while (((byte) (value >>> (i4 * 8))) == bArr[i3 + i4]) {
            i4++;
            if (i4 >= 4) {
                return true;
            }
        }
        return false;
    }
}

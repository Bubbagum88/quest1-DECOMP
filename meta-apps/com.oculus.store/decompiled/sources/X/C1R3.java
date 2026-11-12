package X;

import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.1R3, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1R3 {
    public static void A00(OutputStream outputStream, int i, long j) throws IOException {
        byte[] bArr = new byte[i];
        for (int i2 = 0; i2 < i; i2++) {
            bArr[i2] = (byte) ((j >> (i2 * 8)) & 255);
        }
        outputStream.write(bArr);
    }
}

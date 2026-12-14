package X;

import android.util.Log;
import java.io.File;
import java.io.RandomAccessFile;

/* renamed from: X.0SY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SY {
    public static byte[] A00(File file) {
        RandomAccessFile randomAccessFile = new RandomAccessFile(file, "r");
        try {
            long length = randomAccessFile.length();
            if (length > 2147483647L) {
                Log.e("FileUtils", "Cannot read more than 2GB into an array");
                throw AnonymousClass002.A0e("Cannot read more than 2GB into an array");
            }
            byte[] bArr = new byte[(int) length];
            randomAccessFile.readFully(bArr);
            randomAccessFile.close();
            return bArr;
        } catch (Throwable th) {
            try {
                randomAccessFile.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }
}

package X;

import android.content.Context;
import android.net.Uri;
import android.os.CancellationSignal;
import android.os.ParcelFileDescriptor;
import android.os.Process;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.nio.MappedByteBuffer;
import java.nio.channels.FileChannel;

/* renamed from: X.0xM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20670xM {
    public static File A00(Context context) {
        File cacheDir = context.getCacheDir();
        if (cacheDir != null) {
            String strA0R = AbstractC10410d4.A0R(".font", "-", "-", Process.myPid(), Process.myTid());
            for (int i = 0; i < 100; i++) {
                File fileA0R = AnonymousClass000.A0R(cacheDir, AbstractC10410d4.A0C(strA0R, i));
                if (fileA0R.createNewFile()) {
                    return fileA0R;
                }
            }
        }
        return null;
    }

    public static MappedByteBuffer A01(Context context, Uri uri, CancellationSignal cancellationSignal) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        try {
            ParcelFileDescriptor parcelFileDescriptorOpenFileDescriptor = context.getContentResolver().openFileDescriptor(uri, "r", cancellationSignal);
            if (parcelFileDescriptorOpenFileDescriptor == null) {
                return null;
            }
            try {
                FileInputStream fileInputStream = new FileInputStream(parcelFileDescriptorOpenFileDescriptor.getFileDescriptor());
                try {
                    FileChannel channel = fileInputStream.getChannel();
                    MappedByteBuffer map = channel.map(FileChannel.MapMode.READ_ONLY, 0L, channel.size());
                    fileInputStream.close();
                    parcelFileDescriptorOpenFileDescriptor.close();
                    return map;
                } finally {
                }
            } finally {
            }
        } catch (IOException unused) {
            return null;
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(10:49|2|41|3|(2:45|4)|(5:56|5|(2:6|(1:8)(1:47))|9|10)|42|21|44|22) */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A02(android.content.res.Resources r7, java.io.File r8, int r9) throws java.io.IOException {
        /*
            java.io.InputStream r6 = r7.openRawResource(r9)     // Catch: java.lang.Throwable -> L58
            android.os.StrictMode$ThreadPolicy r7 = android.os.StrictMode.allowThreadDiskWrites()     // Catch: java.lang.Throwable -> L51
            r5 = 0
            r4 = 0
            java.io.FileOutputStream r3 = new java.io.FileOutputStream     // Catch: java.io.IOException -> L2c java.lang.Throwable -> L47
            r3.<init>(r8, r5)     // Catch: java.io.IOException -> L2c java.lang.Throwable -> L47
            r0 = 1024(0x400, float:1.435E-42)
            byte[] r2 = new byte[r0]     // Catch: java.lang.Throwable -> L26 java.io.IOException -> L29
        L13:
            int r1 = r6.read(r2)     // Catch: java.lang.Throwable -> L26 java.io.IOException -> L29
            r0 = -1
            if (r1 == r0) goto L1e
            r3.write(r2, r5, r1)     // Catch: java.lang.Throwable -> L26 java.io.IOException -> L29
            goto L13
        L1e:
            r3.close()     // Catch: java.io.IOException -> L21 java.lang.Throwable -> L51
        L21:
            android.os.StrictMode.setThreadPolicy(r7)     // Catch: java.lang.Throwable -> L51
            r0 = 1
            goto L43
        L26:
            r0 = move-exception
            r4 = r3
            goto L4a
        L29:
            r0 = move-exception
            r4 = r3
            goto L2d
        L2c:
            r0 = move-exception
        L2d:
            java.lang.String r2 = "TypefaceCompatUtil"
            java.lang.String r1 = "Error copying resource contents to temp file: "
            java.lang.String r0 = r0.getMessage()     // Catch: java.lang.Throwable -> L47
            X.AbstractC10410d4.A0f(r1, r0, r2)     // Catch: java.lang.Throwable -> L47
            if (r4 == 0) goto L3d
            r4.close()     // Catch: java.io.IOException -> L3d java.lang.Throwable -> L51
        L3d:
            android.os.StrictMode.setThreadPolicy(r7)     // Catch: java.lang.Throwable -> L51
            r0 = 0
            if (r6 == 0) goto L46
        L43:
            r6.close()     // Catch: java.io.IOException -> L46
        L46:
            return r0
        L47:
            r0 = move-exception
            if (r4 == 0) goto L4d
        L4a:
            r4.close()     // Catch: java.io.IOException -> L4d java.lang.Throwable -> L51
        L4d:
            android.os.StrictMode.setThreadPolicy(r7)     // Catch: java.lang.Throwable -> L51
            throw r0     // Catch: java.lang.Throwable -> L51
        L51:
            r0 = move-exception
            if (r6 == 0) goto L59
            r6.close()     // Catch: java.io.IOException -> L59
            throw r0
        L58:
            r0 = move-exception
        L59:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC20670xM.A02(android.content.res.Resources, java.io.File, int):boolean");
    }
}

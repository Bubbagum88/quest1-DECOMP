package kotlin;

import android.util.Log;
import java.io.File;
import java.io.IOException;

/* renamed from: X.4z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C4z {
    public static void A00(File file) throws IOException {
        if (file.isDirectory()) {
            File[] listFiles = file.listFiles();
            if (listFiles == null) {
                return;
            }
            for (File file2 : listFiles) {
                A00(file2);
            }
        }
        File parentFile = file.getParentFile();
        if (parentFile != null && !parentFile.canWrite() && !parentFile.setWritable(true)) {
            Log.e("SysUtil", AnonymousClass00.A07("Enable write permission failed: ", parentFile));
        }
        if (!file.delete() && file.exists()) {
            throw new IOException(AnonymousClass00.A07("Could not delete file ", file));
        }
    }
}

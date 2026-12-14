package X;

import android.util.Log;
import java.io.File;
import java.io.IOException;

/* renamed from: X.0dL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05570dL {
    public static void A00(File file) {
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
            Log.e("SysUtil", AnonymousClass000.A0O("Enable write permission failed: ", parentFile));
        }
        if (!file.delete() && file.exists()) {
            throw new IOException(AnonymousClass000.A0O("Could not delete file ", file));
        }
    }
}

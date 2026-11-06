package kotlin;

import android.util.Log;
import java.io.File;
import java.io.IOException;

/* renamed from: X.0BT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BT {
    public static void A00(File file) throws IOException {
        if (file.isDirectory()) {
            File[] fileArrListFiles = file.listFiles();
            if (fileArrListFiles == null) {
                return;
            }
            for (File file2 : fileArrListFiles) {
                A00(file2);
            }
        }
        File parentFile = file.getParentFile();
        if (parentFile != null && !parentFile.canWrite() && !parentFile.setWritable(true)) {
            Log.e("SysUtil", AnonymousClass000.A0P("Enable write permission failed: ", parentFile));
        }
        if (!file.delete() && file.exists()) {
            throw AnonymousClass000.A0D(AnonymousClass000.A0P("Could not delete file ", file));
        }
    }
}

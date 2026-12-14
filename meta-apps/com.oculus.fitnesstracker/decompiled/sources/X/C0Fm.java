package X;

import java.io.File;

/* renamed from: X.0Fm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fm {
    public static void A00(File file) {
        File[] listFiles;
        if (file.isDirectory() && (listFiles = file.listFiles()) != null) {
            for (File file2 : listFiles) {
                A00(file2);
            }
        }
        file.delete();
    }
}

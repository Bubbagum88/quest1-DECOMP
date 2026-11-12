package X;

import java.io.File;

/* renamed from: X.1p3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37111p3 {
    public static void A00(File file) {
        File[] fileArrListFiles;
        if (file.isDirectory() && (fileArrListFiles = file.listFiles()) != null) {
            for (File file2 : fileArrListFiles) {
                A00(file2);
            }
        }
        file.delete();
    }
}

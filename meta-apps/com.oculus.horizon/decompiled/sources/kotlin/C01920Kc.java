package kotlin;

import java.io.File;
import java.io.FileFilter;

/* renamed from: X.0Kc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01920Kc {
    public static final FileFilter A00 = new FileFilter() { // from class: X.0Kb
        @Override // java.io.FileFilter
        public final boolean accept(File file) {
            if (!file.isFile()) {
                return false;
            }
            String name = file.getName();
            return name.startsWith("batch-") && name.endsWith(".json");
        }
    };
}

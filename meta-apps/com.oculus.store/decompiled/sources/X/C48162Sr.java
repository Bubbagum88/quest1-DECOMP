package X;

import com.facebook.react.panelapp.EnvironmentDownloadModule;
import java.io.File;
import java.io.FileFilter;

/* renamed from: X.2Sr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48162Sr implements FileFilter {
    public final int $t;

    public C48162Sr(int i) {
        this.$t = i;
    }

    @Override // java.io.FileFilter
    public final boolean accept(File file) {
        boolean z;
        boolean zEndsWith;
        switch (this.$t) {
            case 0:
                z = false;
                if (!file.isFile()) {
                    return false;
                }
                String name = file.getName();
                if (!name.startsWith("batch-")) {
                    return false;
                }
                zEndsWith = name.endsWith(".json");
                break;
            case 1:
            case 2:
                return file.isDirectory();
            case 3:
                if (file.lastModified() < System.currentTimeMillis() - EnvironmentDownloadModule.A02) {
                    return true;
                }
                zEndsWith = file.getName().endsWith(".tmp");
                z = false;
                break;
            default:
                return false;
        }
        if (zEndsWith) {
            return true;
        }
        return z;
    }
}

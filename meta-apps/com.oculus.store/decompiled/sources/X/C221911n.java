package X;

import java.io.File;
import java.util.Collection;
import java.util.Set;

/* renamed from: X.11n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C221911n implements C13D {
    public final int A00;
    public final File A01;

    public C221911n(File file, int i) {
        this.A01 = file;
        this.A00 = i;
    }

    public final boolean A00(Set<String> set) {
        if (!(set instanceof Collection) || !set.isEmpty()) {
            for (String str : set) {
                C12060fs.A0P(str, 0);
                if (A9F(str) == null) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // X.C13D
    public final File A9F(String str) {
        C12060fs.A0P(str, 0);
        File file = new File(this.A01, str);
        if (file.isFile()) {
            return file;
        }
        return null;
    }
}

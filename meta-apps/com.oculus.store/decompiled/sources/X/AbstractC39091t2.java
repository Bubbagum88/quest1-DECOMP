package X;

import java.io.File;

/* renamed from: X.1t2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC39091t2 {
    public static void A00(File file) throws C1t3 {
        if (file.exists()) {
            if (file.isDirectory()) {
                return;
            }
            if (!file.delete()) {
                String absolutePath = file.getAbsolutePath();
                C39101t4 c39101t4 = new C39101t4(file.getAbsolutePath());
                C1t3 c1t3 = new C1t3(absolutePath);
                c1t3.initCause(c39101t4);
                throw c1t3;
            }
        }
        if (!file.mkdirs() && !file.isDirectory()) {
            throw new C1t3(file.getAbsolutePath());
        }
    }
}

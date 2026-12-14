package kotlin;

import java.io.File;

/* renamed from: X.2ga, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10302ga {
    public static void A00(File file) throws C10312gb {
        if (file.exists()) {
            if (file.isDirectory()) {
                return;
            }
            if (!file.delete()) {
                throw new C10312gb(file.getAbsolutePath(), new C2go(file.getAbsolutePath()));
            }
        }
        if (!file.mkdirs() && !file.isDirectory()) {
            throw new C10312gb(file.getAbsolutePath());
        }
    }
}

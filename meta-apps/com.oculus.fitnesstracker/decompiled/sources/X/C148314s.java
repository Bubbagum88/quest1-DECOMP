package X;

import java.io.File;

/* renamed from: X.14s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C148314s {
    public static void A00(File file) {
        if (file.exists()) {
            if (file.isDirectory()) {
                return;
            }
            if (!file.delete()) {
                throw new AnonymousClass152(file.getAbsolutePath(), new AnonymousClass155(file.getAbsolutePath()));
            }
        }
        if (!file.mkdirs() && !file.isDirectory()) {
            throw new AnonymousClass152(file.getAbsolutePath());
        }
    }
}

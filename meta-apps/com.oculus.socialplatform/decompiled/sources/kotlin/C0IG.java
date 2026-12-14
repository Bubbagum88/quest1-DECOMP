package kotlin;

import java.io.File;
import java.io.IOException;
import java.nio.charset.Charset;

/* renamed from: X.0IG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IG {
    public static final Charset A01 = Charset.forName("US-ASCII");
    public static final Charset A00 = Charset.forName("UTF-8");

    public static void A00(File file) throws IOException {
        String A0Y;
        File[] listFiles = file.listFiles();
        if (listFiles != null) {
            for (File file2 : listFiles) {
                if (file2.isDirectory()) {
                    A00(file2);
                }
                if (!file2.delete()) {
                    A0Y = AnonymousClass001.A0Y("failed to delete file: ", file2);
                }
            }
            return;
        }
        A0Y = AnonymousClass001.A0Y("not a readable directory: ", file);
        throw AnonymousClass001.A0J(A0Y);
    }
}

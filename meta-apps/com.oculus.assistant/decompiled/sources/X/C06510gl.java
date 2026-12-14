package X;

import java.io.File;
import java.io.IOException;

/* renamed from: X.0gl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06510gl {
    public static synchronized String A00() {
        synchronized (C06510gl.class) {
            File file = new File(C0Hx.A00().getFilesDir(), "federated_learning");
            if (file.exists() || file.mkdirs()) {
                try {
                    return file.getCanonicalPath();
                } catch (IOException e) {
                    C0LX.A0N("PapayaDataDirectory", "Failed to get path for data directory", e);
                }
            } else {
                C0LX.A0G("PapayaDataDirectory", "Failed to create data directory");
            }
            return null;
        }
    }
}

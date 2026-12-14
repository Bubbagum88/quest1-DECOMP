package X;

import java.io.File;

/* renamed from: X.0gn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06530gn {
    public static File A00() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(C0Hx.A00().getFilesDir());
        A0L.append(File.separator);
        return new File(AnonymousClass000.A0G("UtteranceLogs", A0L));
    }

    public static File A01(String str, String str2) {
        return new File(A00(), AnonymousClass002.A02(str, str2));
    }
}

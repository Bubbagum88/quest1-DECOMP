package kotlin.io;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import com.facebook.acra.util.JavaProcFileReader;
import java.io.File;

/* loaded from: classes.dex */
public final class ExceptionsKt {
    public static final String constructMessage(File file, File file2, String str) {
        StringBuilder A0o = AnonymousClass000.A0o(file.toString());
        if (file2 != null) {
            AnonymousClass002.A1H(AnonymousClass000.A0m(file2, JavaProcFileReader.LS_SYMLINK_ARROW), A0o);
        }
        if (str != null) {
            A0o.append(AnonymousClass000.A0k(str, AnonymousClass000.A0n(": ")));
        }
        return AnonymousClass001.A0u(A0o);
    }
}

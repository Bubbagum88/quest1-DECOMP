package kotlin;

import android.net.Uri;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;

/* loaded from: classes.dex */
public class LX implements AnonymousClass58 {
    public final String A00;
    public final HashMap<String, File> A01 = AnonymousClass00.A0Q();

    public LX(String str) {
        this.A00 = str;
    }

    @Override // kotlin.AnonymousClass58
    public final File A18(Uri uri) {
        String encodedPath = uri.getEncodedPath();
        int indexOf = encodedPath.indexOf(47, 1);
        String decode = Uri.decode(encodedPath.substring(1, indexOf));
        String decode2 = Uri.decode(encodedPath.substring(indexOf + 1));
        File file = this.A01.get(decode);
        if (file == null) {
            throw AnonymousClass00.A08(AnonymousClass00.A0L(uri, "Unable to find configured root for ").toString());
        }
        File file2 = new File(file, decode2);
        try {
            File canonicalFile = file2.getCanonicalFile();
            if (canonicalFile.getPath().startsWith(file.getPath())) {
                return canonicalFile;
            }
            throw new SecurityException("Resolved path jumped beyond configured root");
        } catch (IOException unused) {
            throw AnonymousClass00.A08(AnonymousClass00.A0L(file2, "Failed to resolve canonical path for ").toString());
        }
    }
}

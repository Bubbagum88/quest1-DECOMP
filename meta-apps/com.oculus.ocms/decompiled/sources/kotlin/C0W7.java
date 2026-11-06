package kotlin;

import android.net.Uri;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.0W7, reason: invalid class name */
/* loaded from: classes.dex */
public class C0W7 implements AnonymousClass059 {
    public final String A00;
    public final HashMap<String, File> A01 = AnonymousClass000.A0e();

    public C0W7(String str) {
        this.A00 = str;
    }

    @Override // kotlin.AnonymousClass059
    public final File A2t(Uri uri) throws IOException {
        String encodedPath = uri.getEncodedPath();
        int iIndexOf = encodedPath.indexOf(47, 1);
        String strDecode = Uri.decode(encodedPath.substring(1, iIndexOf));
        String strDecode2 = Uri.decode(encodedPath.substring(iIndexOf + 1));
        File file = this.A01.get(strDecode);
        if (file == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Unable to find configured root for ", uri));
        }
        File file2 = new File(file, strDecode2);
        try {
            File canonicalFile = file2.getCanonicalFile();
            if (canonicalFile.getPath().startsWith(file.getPath())) {
                return canonicalFile;
            }
            throw new SecurityException("Resolved path jumped beyond configured root");
        } catch (IOException unused) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Failed to resolve canonical path for ", file2));
        }
    }
}

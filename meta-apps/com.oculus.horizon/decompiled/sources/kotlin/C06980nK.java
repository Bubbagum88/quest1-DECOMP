package kotlin;

import android.net.Uri;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.0nK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06980nK implements C05F {
    public final String A00;
    public final HashMap<String, File> A01 = AnonymousClass000.A0l();

    public C06980nK(String str) {
        this.A00 = str;
    }

    @Override // kotlin.C05F
    public final File A2s(Uri uri) throws IOException {
        String encodedPath = uri.getEncodedPath();
        int iIndexOf = encodedPath.indexOf(47, 1);
        String strDecode = Uri.decode(encodedPath.substring(1, iIndexOf));
        String strDecode2 = Uri.decode(encodedPath.substring(iIndexOf + 1));
        File file = this.A01.get(strDecode);
        if (file == null) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Unable to find configured root for ", uri));
        }
        File fileA0C = AnonymousClass000.A0C(file, strDecode2);
        try {
            File canonicalFile = fileA0C.getCanonicalFile();
            if (canonicalFile.getPath().startsWith(file.getPath())) {
                return canonicalFile;
            }
            throw new SecurityException("Resolved path jumped beyond configured root");
        } catch (IOException unused) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Failed to resolve canonical path for ", fileA0C));
        }
    }
}

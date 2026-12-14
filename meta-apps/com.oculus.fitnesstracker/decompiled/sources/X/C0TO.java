package X;

import android.net.Uri;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.0TO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TO implements C03w {
    public final String A00;
    public final HashMap A01 = AnonymousClass000.A0j();

    public C0TO(String str) {
        this.A00 = str;
    }

    @Override // X.C03w
    public final File A2w(Uri uri) {
        String encodedPath = uri.getEncodedPath();
        int indexOf = encodedPath.indexOf(47, 1);
        String decode = Uri.decode(encodedPath.substring(1, indexOf));
        String decode2 = Uri.decode(encodedPath.substring(indexOf + 1));
        File file = (File) this.A01.get(decode);
        if (file == null) {
            throw AnonymousClass000.A0E(AnonymousClass000.A0O("Unable to find configured root for ", uri));
        }
        File A0E = AnonymousClass001.A0E(file, decode2);
        try {
            File canonicalFile = A0E.getCanonicalFile();
            if (canonicalFile.getPath().startsWith(file.getPath())) {
                return canonicalFile;
            }
            throw new SecurityException("Resolved path jumped beyond configured root");
        } catch (IOException unused) {
            throw AnonymousClass000.A0E(AnonymousClass000.A0O("Failed to resolve canonical path for ", A0E));
        }
    }
}

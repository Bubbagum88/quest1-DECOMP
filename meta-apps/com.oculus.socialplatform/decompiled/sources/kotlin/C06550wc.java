package kotlin;

import android.net.Uri;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.0wc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06550wc implements C05X {
    public final String A00;
    public final HashMap<String, File> A01 = AnonymousClass001.A0p();

    public C06550wc(String str) {
        this.A00 = str;
    }

    @Override // kotlin.C05X
    public final File A3L(Uri uri) {
        String encodedPath = uri.getEncodedPath();
        int indexOf = encodedPath.indexOf(47, 1);
        String decode = Uri.decode(encodedPath.substring(1, indexOf));
        String decode2 = Uri.decode(encodedPath.substring(indexOf + 1));
        File file = this.A01.get(decode);
        if (file == null) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0Y("Unable to find configured root for ", uri));
        }
        File A01 = AnonymousClass002.A01(file, decode2);
        try {
            File canonicalFile = A01.getCanonicalFile();
            if (canonicalFile.getPath().startsWith(file.getPath())) {
                return canonicalFile;
            }
            throw new SecurityException("Resolved path jumped beyond configured root");
        } catch (IOException unused) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0Y("Failed to resolve canonical path for ", A01));
        }
    }
}

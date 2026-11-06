package X;

import android.net.Uri;
import androidx.core.content.FileProvider;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.0lA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14700lA implements InterfaceC14710lB {
    public final String A00;
    public final HashMap<String, File> A01 = AnonymousClass000.A0w();

    public C14700lA(String str) {
        this.A00 = str;
    }

    public static boolean A00(String str, String str2) {
        HashMap<String, InterfaceC14710lB> map = FileProvider.A05;
        int length = str.length();
        if (length > 0) {
            int i = length - 1;
            if (str.charAt(i) == '/') {
                str = AnonymousClass001.A0i(str, i);
            }
        }
        int length2 = str2.length();
        if (length2 > 0) {
            int i2 = length2 - 1;
            if (str2.charAt(i2) == '/') {
                str2 = AnonymousClass001.A0i(str2, i2);
            }
        }
        return str.startsWith(AbstractC10410d4.A0B(str2, '/'));
    }

    @Override // X.InterfaceC14710lB
    public final File A7E(Uri uri) throws IOException {
        String encodedPath = uri.getEncodedPath();
        int iIndexOf = encodedPath.indexOf(47, 1);
        if (iIndexOf == -1) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0c("Unable to find path from root: ", uri));
        }
        String strDecode = Uri.decode(encodedPath.substring(1, iIndexOf));
        String strDecode2 = Uri.decode(AnonymousClass000.A0h(encodedPath, iIndexOf));
        File file = this.A01.get(strDecode);
        if (file == null) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0c("Unable to find configured root for ", uri));
        }
        File fileA0R = AnonymousClass000.A0R(file, strDecode2);
        try {
            File canonicalFile = fileA0R.getCanonicalFile();
            if (A00(canonicalFile.getPath(), file.getPath())) {
                return canonicalFile;
            }
            throw new SecurityException("Resolved path jumped beyond configured root");
        } catch (IOException unused) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0c("Failed to resolve canonical path for ", fileA0R));
        }
    }
}

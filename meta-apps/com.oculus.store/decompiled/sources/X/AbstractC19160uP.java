package X;

import android.net.Uri;
import android.provider.ContactsContract;

/* renamed from: X.0uP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19160uP {
    public static final Uri A00;

    static {
        Uri uriWithAppendedPath = Uri.withAppendedPath(ContactsContract.AUTHORITY_URI, "display_photo");
        C12060fs.A0L(uriWithAppendedPath);
        A00 = uriWithAppendedPath;
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.String A00(android.content.ContentResolver r10, android.net.Uri r11) {
        /*
            r7 = r11
            r4 = 0
            r3 = 1
            X.C12060fs.A0P(r11, r3)
            r6 = r10
            java.lang.String r2 = r10.getType(r11)
            java.lang.String r1 = r11.getScheme()
            java.lang.String r0 = "content"
            boolean r0 = r0.equals(r1)
            r11 = 0
            if (r0 == 0) goto La8
            if (r2 == 0) goto L23
            java.lang.String r0 = "video/"
            boolean r0 = r2.startsWith(r0)
            r5 = 1
            if (r0 == r3) goto L24
        L23:
            r5 = 0
        L24:
            java.lang.String r1 = "com.android.providers.media.documents"
            java.lang.String r0 = r7.getAuthority()
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L89
            java.lang.String r2 = android.provider.DocumentsContract.getDocumentId(r7)
            java.lang.String r0 = "Required value was null."
            if (r2 == 0) goto La3
            if (r5 == 0) goto L86
            android.net.Uri r7 = android.provider.MediaStore.Video.Media.EXTERNAL_CONTENT_URI
        L3c:
            X.C12060fs.A0M(r7)
            java.lang.String r1 = "_id"
            java.lang.String r0 = "=?"
            java.lang.String r9 = X.AbstractC10410d4.A0G(r1, r0)
            java.lang.String r1 = ":"
            X.0hO r0 = new X.0hO
            r0.<init>(r1)
            java.util.List r2 = r0.A00(r2, r4)
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L83
            java.util.ListIterator r1 = X.AnonymousClass001.A0w(r2)
        L5c:
            boolean r0 = r1.hasPrevious()
            if (r0 == 0) goto L83
            int r0 = X.AnonymousClass002.A0M(r1)
            if (r0 == 0) goto L5c
            java.util.List r0 = X.AbstractC11420ej.A0J(r2, r1)
        L6c:
            java.lang.String[] r0 = X.AnonymousClass001.A1b(r0, r4)
            r0 = r0[r3]
            java.lang.String[] r10 = new java.lang.String[]{r0}
        L76:
            java.lang.String r1 = "_data"
            java.lang.String[] r8 = new java.lang.String[]{r1}
            android.database.Cursor r2 = r6.query(r7, r8, r9, r10, r11)
            if (r2 == 0) goto Lb9
            goto L8c
        L83:
            X.0hc r0 = X.C12890hc.A00
            goto L6c
        L86:
            android.net.Uri r7 = android.provider.MediaStore.Images.Media.EXTERNAL_CONTENT_URI
            goto L3c
        L89:
            r9 = r11
            r10 = r11
            goto L76
        L8c:
            boolean r0 = r2.moveToFirst()     // Catch: java.lang.Throwable -> L9e
            if (r0 != r3) goto Lb9
            int r1 = r2.getColumnIndexOrThrow(r1)     // Catch: java.lang.Throwable -> L9e
            r0 = -1
            if (r1 == r0) goto Lb9
            java.lang.String r11 = r2.getString(r1)     // Catch: java.lang.Throwable -> L9e
            goto Lb9
        L9e:
            r0 = move-exception
            r2.close()
            throw r0
        La3:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r0)
            throw r0
        La8:
            java.lang.String r1 = r7.getScheme()
            java.lang.String r0 = "file"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto Lbe
            java.lang.String r0 = r7.getPath()
            return r0
        Lb9:
            if (r2 == 0) goto Lbe
            r2.close()
        Lbe:
            return r11
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC19160uP.A00(android.content.ContentResolver, android.net.Uri):java.lang.String");
    }

    public static final boolean A01(Uri uri) {
        String scheme = uri != null ? uri.getScheme() : null;
        return "https".equals(scheme) || "http".equals(scheme);
    }
}

package com.oculus.assistant.service;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.UriMatcher;
import android.net.Uri;

/* loaded from: classes2.dex */
public final class AssistantResProvider extends ContentProvider {
    public static final UriMatcher A00;

    static {
        UriMatcher uriMatcher = new UriMatcher(-1);
        A00 = uriMatcher;
        uriMatcher.addURI("com.oculus.assistant.AssistantResProvider", "default-icon", 1);
    }

    @Override // android.content.ContentProvider
    public final int delete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // android.content.ContentProvider
    public final String getType(Uri uri) {
        return null;
    }

    @Override // android.content.ContentProvider
    public final Uri insert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x003d, code lost:
    
        if (r1 <= 0) goto L13;
     */
    @Override // android.content.ContentProvider
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.database.Cursor query(android.net.Uri r5, java.lang.String[] r6, java.lang.String r7, java.lang.String[] r8, java.lang.String r9) {
        /*
            r4 = this;
            r3 = 0
            X.C02940Rv.A07(r5, r3)
            android.content.UriMatcher r0 = com.oculus.assistant.service.AssistantResProvider.A00
            int r0 = r0.match(r5)
            r2 = 1
            if (r0 != r2) goto L32
            X.0du r0 = X.C05420dw.A00
            android.content.SharedPreferences r1 = r0.A00
            java.lang.String r0 = "enable_assistant_branding"
            boolean r1 = r1.getBoolean(r0, r3)
            java.lang.String r0 = "default-icon"
            r2 = 2131230846(0x7f08007e, float:1.8077756E38)
            if (r1 == 0) goto L21
            r2 = 2131230831(0x7f08006f, float:1.8077726E38)
        L21:
            java.lang.String[] r0 = new java.lang.String[]{r0}
            android.database.MatrixCursor r1 = new android.database.MatrixCursor
            r1.<init>(r0)
            java.lang.Object[] r0 = X.C0S9.A1X(r2)
            r1.addRow(r0)
        L31:
            return r1
        L32:
            java.lang.String r0 = r5.getPath()
            if (r0 == 0) goto L3f
            int r1 = r0.length()
            r0 = 1
            if (r1 > 0) goto L40
        L3f:
            r0 = 0
        L40:
            r1 = 0
            if (r0 == 0) goto L31
            java.lang.String r0 = r5.getPath()
            if (r0 == 0) goto L31
            java.lang.String r3 = r0.substring(r2)
            X.C02940Rv.A03(r3)
            int r0 = r3.length()
            if (r0 <= 0) goto L31
            android.content.Context r0 = r4.getContext()
            if (r0 == 0) goto L31
            android.content.res.Resources r2 = r0.getResources()
            if (r2 == 0) goto L31
            java.lang.String r1 = r0.getPackageName()
            java.lang.String r0 = "drawable"
            int r2 = r2.getIdentifier(r3, r0, r1)
            java.lang.String r0 = r5.getPath()
            goto L21
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantResProvider.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor");
    }

    @Override // android.content.ContentProvider
    public final int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return 0;
    }
}

package kotlin;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.io.IOException;

/* renamed from: X.0s1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0s1 implements C0IZ<Uri, Drawable> {
    public final Context A00;

    @Override // kotlin.C0IZ
    @Nullable
    public final /* bridge */ /* synthetic */ C0JH A2C(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) throws IOException {
        return A00((Uri) obj);
    }

    @Override // kotlin.C0IZ
    public final /* bridge */ /* synthetic */ boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) throws IOException {
        return ((Uri) obj).getScheme().equals("android.resource");
    }

    public C0s1(Context context) {
        this.A00 = context.getApplicationContext();
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x008b  */
    /* JADX WARN: Removed duplicated region for block: B:17:? A[RETURN, SYNTHETIC] */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0JH A00(@androidx.annotation.NonNull android.net.Uri r7) {
        /*
            r6 = this;
            java.lang.String r1 = r7.getAuthority()
            android.content.Context r4 = r6.A00
            r3 = r4
            java.lang.String r0 = r4.getPackageName()
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L2e
            r0 = 0
            android.content.Context r3 = r4.createPackageContext(r1, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L17
            goto L2e
        L17:
            r2 = move-exception
            java.lang.String r0 = r4.getPackageName()
            boolean r0 = r1.contains(r0)
            if (r0 != 0) goto L2e
            java.lang.String r0 = "Failed to obtain context or unrecognized Uri format for: "
            java.lang.String r1 = kotlin.AnonymousClass001.A0Y(r0, r7)
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>(r1, r2)
            throw r0
        L2e:
            java.util.List r2 = r7.getPathSegments()
            int r1 = r2.size()
            r0 = 2
            if (r1 != r0) goto L6c
            java.util.List r2 = r7.getPathSegments()
            java.lang.String r1 = r7.getAuthority()
            r0 = 0
            java.lang.String r5 = kotlin.AnonymousClass001.A0e(r2, r0)
            r0 = 1
            java.lang.String r2 = kotlin.AnonymousClass001.A0e(r2, r0)
            android.content.res.Resources r0 = r3.getResources()
            int r1 = r0.getIdentifier(r2, r5, r1)
            if (r1 != 0) goto L84
            android.content.res.Resources r1 = android.content.res.Resources.getSystem()
            java.lang.String r0 = "android"
            int r1 = r1.getIdentifier(r2, r5, r0)
            if (r1 != 0) goto L84
            java.lang.String r0 = "Failed to find resource id for: "
        L63:
            java.lang.String r0 = kotlin.AnonymousClass001.A0Y(r0, r7)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L6c:
            int r1 = r2.size()
            r0 = 1
            if (r1 != r0) goto L79
            java.util.List r1 = r7.getPathSegments()
            r0 = 0
            goto L7c
        L79:
            java.lang.String r0 = "Unrecognized Uri format: "
            goto L63
        L7c:
            java.lang.String r0 = kotlin.AnonymousClass001.A0e(r1, r0)     // Catch: java.lang.NumberFormatException -> L91
            int r1 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.NumberFormatException -> L91
        L84:
            r0 = 0
            android.graphics.drawable.Drawable r1 = kotlin.C0KM.A00(r4, r3, r0, r1)
            if (r1 == 0) goto L90
            X.0M5 r0 = new X.0M5
            r0.<init>(r1)
        L90:
            return r0
        L91:
            r2 = move-exception
            java.lang.String r0 = "Unrecognized Uri format: "
            java.lang.String r1 = kotlin.AnonymousClass001.A0Y(r0, r7)
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>(r1, r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0s1.A00(android.net.Uri):X.0JH");
    }
}

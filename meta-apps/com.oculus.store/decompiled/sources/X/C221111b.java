package X;

import com.facebook.common.patch.core.BsdiffNativeLibrary;

/* renamed from: X.11b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C221111b {
    public final BsdiffNativeLibrary A00;

    public C221111b(BsdiffNativeLibrary bsdiffNativeLibrary) {
        this.A00 = bsdiffNativeLibrary;
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x0081  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x005f A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(java.io.File r7, java.io.File r8, java.io.File r9) throws com.facebook.common.patch.core.PatchException, java.io.IOException {
        /*
            r6 = this;
            com.facebook.common.patch.core.BsdiffNativeLibrary r4 = r6.A00
            java.lang.Object r3 = r4.A03
            monitor-enter(r3)
            java.lang.Boolean r0 = r4.A00     // Catch: java.lang.Throwable -> L84
            boolean r0 = r0.booleanValue()     // Catch: java.lang.Throwable -> L84
            if (r0 != 0) goto L11
            boolean r1 = r4.A02     // Catch: java.lang.Throwable -> L84
        Lf:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L84
            goto L5d
        L11:
            r5 = 0
            java.util.List<java.lang.Runnable> r0 = r4.A01     // Catch: java.lang.Throwable -> L32 java.lang.UnsatisfiedLinkError -> L49
            if (r0 == 0) goto L2a
            java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> L32 java.lang.UnsatisfiedLinkError -> L49
        L1a:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L32 java.lang.UnsatisfiedLinkError -> L49
            if (r0 == 0) goto L2a
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L32 java.lang.UnsatisfiedLinkError -> L49
            java.lang.Runnable r0 = (java.lang.Runnable) r0     // Catch: java.lang.Throwable -> L32 java.lang.UnsatisfiedLinkError -> L49
            r0.run()     // Catch: java.lang.Throwable -> L32 java.lang.UnsatisfiedLinkError -> L49
            goto L1a
        L2a:
            r0 = 1
            r4.A02 = r0     // Catch: java.lang.Throwable -> L32 java.lang.UnsatisfiedLinkError -> L49
            r1 = 1
            r0 = 0
            r4.A01 = r0     // Catch: java.lang.Throwable -> L32 java.lang.UnsatisfiedLinkError -> L49
            goto L56
        L32:
            r2 = move-exception
            java.lang.String r1 = "com.facebook.soloader.NativeLibrary"
            java.lang.String r0 = "Failed to load native lib (other error): "
            android.util.Log.e(r1, r0, r2)     // Catch: java.lang.Throwable -> L84
            java.lang.String r1 = "Failed loading libraries"
            java.lang.UnsatisfiedLinkError r0 = new java.lang.UnsatisfiedLinkError     // Catch: java.lang.Throwable -> L84
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L84
            r4.A04 = r0     // Catch: java.lang.Throwable -> L84
            java.lang.UnsatisfiedLinkError r0 = r4.A04     // Catch: java.lang.Throwable -> L84
            r0.initCause(r2)     // Catch: java.lang.Throwable -> L84
            goto L53
        L49:
            r2 = move-exception
            java.lang.String r1 = "com.facebook.soloader.NativeLibrary"
            java.lang.String r0 = "Failed to load native lib (initial check): "
            android.util.Log.e(r1, r0, r2)     // Catch: java.lang.Throwable -> L84
            r4.A04 = r2     // Catch: java.lang.Throwable -> L84
        L53:
            r4.A02 = r5     // Catch: java.lang.Throwable -> L84
            r1 = 0
        L56:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r5)     // Catch: java.lang.Throwable -> L84
            r4.A00 = r0     // Catch: java.lang.Throwable -> L84
            goto Lf
        L5d:
            if (r1 == 0) goto L81
            java.lang.String r2 = r7.getCanonicalPath()     // Catch: java.io.IOException -> L78
            X.C12060fs.A0L(r2)     // Catch: java.io.IOException -> L78
            java.lang.String r1 = r9.getCanonicalPath()     // Catch: java.io.IOException -> L78
            X.C12060fs.A0L(r1)     // Catch: java.io.IOException -> L78
            java.lang.String r0 = r8.getCanonicalPath()     // Catch: java.io.IOException -> L78
            X.C12060fs.A0L(r0)     // Catch: java.io.IOException -> L78
            com.facebook.common.patch.core.BsdiffNativeLibrary.patch(r2, r1, r0)     // Catch: java.io.IOException -> L78
            return
        L78:
            r2 = move-exception
            java.lang.String r1 = "Error applying patch."
            com.facebook.common.patch.core.PatchException r0 = new com.facebook.common.patch.core.PatchException
            r0.<init>(r1, r2)
            throw r0
        L81:
            java.lang.UnsatisfiedLinkError r0 = r4.A04
            throw r0
        L84:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L84
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C221111b.A00(java.io.File, java.io.File, java.io.File):void");
    }
}

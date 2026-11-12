package kotlin;

import java.io.File;
import javax.annotation.Nullable;

/* renamed from: X.1GE, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1GE implements InterfaceC03370bJ<File> {

    @Nullable
    public volatile File A00 = null;
    public final /* synthetic */ C1GF A01;

    /* JADX WARN: Removed duplicated region for block: B:46:0x00bb A[Catch: all -> 0x00d5, TryCatch #0 {, blocks: (B:35:0x008d, B:41:0x0099, B:43:0x00a1, B:44:0x00b3, B:46:0x00bb, B:47:0x00bf, B:49:0x00c5, B:50:0x00d3), top: B:60:0x008d }] */
    @Override // kotlin.InterfaceC03370bJ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.io.File get() {
        /*
            r8 = this;
            r7 = r8
            java.io.File r0 = r8.A00
            if (r0 != 0) goto Ldb
            r6 = 0
            monitor-enter(r7)
            java.io.File r0 = r8.A00     // Catch: java.lang.Throwable -> Ld8
            if (r0 != 0) goto L6b
            X.1GF r0 = r8.A01     // Catch: java.lang.Throwable -> Ld8
            java.lang.String r1 = "ocms_wps_anonymous_credentials"
            X.0bJ<java.io.File> r0 = r0.A03     // Catch: java.lang.Throwable -> Ld8
            java.lang.Object r0 = r0.get()     // Catch: java.lang.Throwable -> Ld8
            java.io.File r0 = (java.io.File) r0     // Catch: java.lang.Throwable -> Ld8
            java.io.File r4 = kotlin.C04790l0.A0c(r0, r1)     // Catch: java.lang.Throwable -> Ld8
            java.io.File r5 = r4.getParentFile()     // Catch: java.lang.Throwable -> Ld8
            java.lang.String r0 = "expecting a file which is always under some dir"
            if (r5 == 0) goto L66
            boolean r0 = r5.exists()     // Catch: java.lang.Throwable -> Ld8
            r3 = 1
            java.lang.String r2 = "LightSharedPreferencesFactory"
            if (r0 == 0) goto L42
            boolean r0 = r5.isDirectory()     // Catch: java.lang.Throwable -> Ld8
            if (r0 != 0) goto L3f
            java.lang.Object[] r1 = new java.lang.Object[r3]     // Catch: java.lang.Throwable -> Ld8
            java.lang.String r0 = r5.getAbsolutePath()     // Catch: java.lang.Throwable -> Ld8
            r1[r6] = r0     // Catch: java.lang.Throwable -> Ld8
            java.lang.String r0 = "Failed to create directory %s. It is an existing *file*."
            kotlin.C0LP.A0V(r2, r0, r1)     // Catch: java.lang.Throwable -> Ld8
        L3f:
            r8.A00 = r4     // Catch: java.lang.Throwable -> Ld8
            goto L64
        L42:
            boolean r0 = r5.mkdirs()     // Catch: java.lang.Throwable -> Ld8
            if (r0 != 0) goto L3f
            boolean r0 = r5.exists()     // Catch: java.lang.Throwable -> Ld8
            if (r0 != 0) goto L3f
            java.lang.Object[] r1 = kotlin.C04790l0.A1S()     // Catch: java.lang.Throwable -> Ld8
            java.lang.String r0 = r5.getAbsolutePath()     // Catch: java.lang.Throwable -> Ld8
            r1[r6] = r0     // Catch: java.lang.Throwable -> Ld8
            java.lang.String r0 = r4.getName()     // Catch: java.lang.Throwable -> Ld8
            r1[r3] = r0     // Catch: java.lang.Throwable -> Ld8
            java.lang.String r0 = "Failed to create directory %s for %s"
            kotlin.C0LP.A0T(r2, r0, r1)     // Catch: java.lang.Throwable -> Ld8
            goto L3f
        L64:
            r6 = 1
            goto L6b
        L66:
            java.lang.AssertionError r0 = kotlin.AnonymousClass000.A0F(r0)     // Catch: java.lang.Throwable -> Ld8
            throw r0     // Catch: java.lang.Throwable -> Ld8
        L6b:
            monitor-exit(r7)     // Catch: java.lang.Throwable -> Ld8
            if (r6 == 0) goto Ldb
            X.1GF r5 = r8.A01
            java.lang.String r4 = "ocms_wps_anonymous_credentials"
            java.lang.String r2 = kotlin.C1Rw.A00()
            if (r2 == 0) goto L8b
            java.lang.String r1 = ":"
            boolean r0 = r2.contains(r1)
            if (r0 == 0) goto L8b
            java.lang.String[] r1 = r2.split(r1)
            r0 = 1
            r3 = r1[r0]
        L87:
            java.util.Map<java.lang.String, android.os.FileObserver> r2 = r5.A00
            monitor-enter(r2)
            goto L8d
        L8b:
            r3 = 0
            goto L87
        L8d:
            boolean r0 = r2.containsKey(r4)     // Catch: java.lang.Throwable -> Ld5
            if (r0 != 0) goto L96
            if (r3 == 0) goto Ld3
            goto L99
        L96:
            if (r3 == 0) goto Ld3
            goto Lb3
        L99:
            java.util.Set<java.lang.String> r0 = r5.A01     // Catch: java.lang.Throwable -> Ld5
            boolean r0 = r0.contains(r3)     // Catch: java.lang.Throwable -> Ld5
            if (r0 == 0) goto Lb3
            java.lang.Object r0 = r8.get()     // Catch: java.lang.Throwable -> Ld5
            java.io.File r0 = (java.io.File) r0     // Catch: java.lang.Throwable -> Ld5
            java.lang.String r1 = r0.getPath()     // Catch: java.lang.Throwable -> Ld5
            X.1GH r0 = new X.1GH     // Catch: java.lang.Throwable -> Ld5
            r0.<init>(r1)     // Catch: java.lang.Throwable -> Ld5
            r2.put(r4, r0)     // Catch: java.lang.Throwable -> Ld5
        Lb3:
            java.util.Set<java.lang.String> r0 = r5.A01     // Catch: java.lang.Throwable -> Ld5
            boolean r0 = r0.contains(r3)     // Catch: java.lang.Throwable -> Ld5
            if (r0 == 0) goto Ld3
            java.util.Iterator r1 = kotlin.AnonymousClass000.A0g(r2)     // Catch: java.lang.Throwable -> Ld5
        Lbf:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> Ld5
            if (r0 == 0) goto Ld3
            java.util.Map$Entry r0 = kotlin.AnonymousClass000.A0h(r1)     // Catch: java.lang.Throwable -> Ld5
            java.lang.Object r0 = r0.getValue()     // Catch: java.lang.Throwable -> Ld5
            android.os.FileObserver r0 = (android.os.FileObserver) r0     // Catch: java.lang.Throwable -> Ld5
            r0.startWatching()     // Catch: java.lang.Throwable -> Ld5
            goto Lbf
        Ld3:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Ld5
            goto Ldb
        Ld5:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Ld5
            throw r0
        Ld8:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> Ld8
            throw r0
        Ldb:
            java.io.File r0 = r8.A00
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1GE.get():java.lang.Object");
    }

    public C1GE(C1GF c1gf) {
        this.A01 = c1gf;
    }
}

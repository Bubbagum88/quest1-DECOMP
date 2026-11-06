package X;

import java.io.File;

/* renamed from: X.0g9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12180g9 {
    public static C12180g9 A02;
    public String A00;
    public final File A01;

    public C12180g9(File file, String str) {
        this.A01 = file;
        this.A00 = str;
        AbstractC18500tC.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0041 A[Catch: all -> 0x0052, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x000b, B:8:0x0013, B:10:0x0036, B:14:0x003d, B:15:0x0040, B:16:0x0041, B:18:0x0049, B:19:0x004c, B:9:0x001c, B:12:0x003b), top: B:25:0x0003, inners: #1, #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A00(java.lang.String r4) {
        /*
            r3 = this;
            monitor-enter(r3)
            if (r4 == 0) goto L41
            java.lang.String r0 = "0"
            boolean r0 = r4.equals(r0)     // Catch: java.lang.Throwable -> L52
            if (r0 != 0) goto L41
            java.lang.String r0 = r3.A00     // Catch: java.lang.Throwable -> L52
            boolean r0 = r4.equals(r0)     // Catch: java.lang.Throwable -> L52
            if (r0 != 0) goto L50
            r3.A00 = r4     // Catch: java.lang.Throwable -> L52
            java.io.File r0 = r3.A01     // Catch: java.lang.Throwable -> L52
            java.io.FileWriter r2 = new java.io.FileWriter     // Catch: java.lang.Throwable -> L52
            r2.<init>(r0)     // Catch: java.lang.Throwable -> L52
            r0 = 1105694110(0x41e78d9e, float:28.944149)
            java.lang.StringBuilder r1 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L3a
            r1.<init>()     // Catch: java.lang.Throwable -> L3a
            r1.append(r0)     // Catch: java.lang.Throwable -> L3a
            java.lang.String r0 = "-"
            r1.append(r0)     // Catch: java.lang.Throwable -> L3a
            r1.append(r4)     // Catch: java.lang.Throwable -> L3a
            java.lang.String r0 = r1.toString()     // Catch: java.lang.Throwable -> L3a
            r2.write(r0)     // Catch: java.lang.Throwable -> L3a
            r2.close()     // Catch: java.lang.Throwable -> L52
            goto L50
        L3a:
            r1 = move-exception
            throw r1     // Catch: java.lang.Throwable -> L3c
        L3c:
            r0 = move-exception
            X.AbstractC15820nT.A00(r2, r1)     // Catch: java.lang.Throwable -> L52
            throw r0     // Catch: java.lang.Throwable -> L52
        L41:
            java.io.File r1 = r3.A01     // Catch: java.lang.Throwable -> L52
            boolean r0 = r1.exists()     // Catch: java.lang.Throwable -> L52
            if (r0 == 0) goto L4c
            r1.delete()     // Catch: java.lang.Throwable -> L52
        L4c:
            java.lang.String r0 = "0"
            r3.A00 = r0     // Catch: java.lang.Throwable -> L52
        L50:
            monitor-exit(r3)
            return
        L52:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L52
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12180g9.A00(java.lang.String):void");
    }
}

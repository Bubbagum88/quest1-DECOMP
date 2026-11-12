package com.facebook.react.panelapp;

import X.AbstractC14890lc;

/* loaded from: classes.dex */
public class DumpsysTurbomoduleDumpService extends AbstractC14890lc {
    @Override // X.AbstractC14890lc
    public String dumpState() {
        return "";
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0031 A[Catch: Exception -> 0x00b3, LOOP:0: B:13:0x002b->B:15:0x0031, LOOP_END, TRY_LEAVE, TryCatch #3 {Exception -> 0x00b3, blocks: (B:2:0x0000, B:4:0x0004, B:39:0x0092, B:12:0x0027, B:13:0x002b, B:15:0x0031, B:16:0x003f, B:17:0x0043, B:19:0x004a, B:21:0x004d, B:23:0x0056, B:26:0x005e, B:27:0x005f, B:43:0x00b2), top: B:54:0x0000 }] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0044 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0060 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // X.AbstractC14890lc
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.List<java.io.File> getDumpFiles() throws java.lang.InterruptedException, java.io.IOException {
        /*
            r9 = this;
            com.facebook.react.panelapp.DumpsysModule r4 = com.facebook.react.panelapp.DumpsysModule.A04     // Catch: java.lang.Exception -> Lb3
            if (r4 == 0) goto Lbb
            monitor-enter(r4)     // Catch: java.lang.Exception -> Lb3
            java.lang.String r5 = r4.A01     // Catch: java.lang.Throwable -> Lb0
            r7 = 5000(0x1388, double:2.4703E-320)
            if (r5 == 0) goto L19
            long r2 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> Lb0
            long r0 = r4.A00     // Catch: java.lang.Throwable -> Lb0
            long r2 = r2 - r0
            int r0 = (r2 > r7 ? 1 : (r2 == r7 ? 0 : -1))
            if (r0 <= 0) goto L91
            r0 = 0
            r4.A01 = r0     // Catch: java.lang.Throwable -> Lb0
        L19:
            java.util.ArrayList<com.facebook.react.bridge.Callback> r1 = r4.A02     // Catch: java.lang.Throwable -> Lb0
            java.util.ArrayList r0 = X.AnonymousClass000.A0v(r1)     // Catch: java.lang.Throwable -> Lb0
            int r3 = r1.size()     // Catch: java.lang.Throwable -> Lb0
            r1.clear()     // Catch: java.lang.Throwable -> Lb0
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
            java.util.Iterator r2 = r0.iterator()     // Catch: java.lang.Exception -> Lb3
        L2b:
            boolean r0 = r2.hasNext()     // Catch: java.lang.Exception -> Lb3
            if (r0 == 0) goto L3f
            java.lang.Object r1 = r2.next()     // Catch: java.lang.Exception -> Lb3
            com.facebook.react.bridge.Callback r1 = (com.facebook.react.bridge.Callback) r1     // Catch: java.lang.Exception -> Lb3
            java.lang.Object[] r0 = X.AnonymousClass000.A1b()     // Catch: java.lang.Exception -> Lb3
            r1.invoke(r0)     // Catch: java.lang.Exception -> Lb3
            goto L2b
        L3f:
            long r5 = java.lang.System.currentTimeMillis()     // Catch: java.lang.InterruptedException -> L5f java.lang.Exception -> Lb3
        L43:
            monitor-enter(r4)     // Catch: java.lang.InterruptedException -> L5f java.lang.Exception -> Lb3
            java.util.ArrayList<java.lang.String> r0 = r4.A03     // Catch: java.lang.Throwable -> L5c
            int r0 = r0.size()     // Catch: java.lang.Throwable -> L5c
            monitor-exit(r4)     // Catch: java.lang.InterruptedException -> L5f java.lang.Exception -> Lb3
            if (r0 >= r3) goto L5f
            long r1 = java.lang.System.currentTimeMillis()     // Catch: java.lang.InterruptedException -> L5f java.lang.Exception -> Lb3
            long r1 = r1 - r5
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            if (r0 >= 0) goto L5f
            r0 = 100
            java.lang.Thread.sleep(r0)     // Catch: java.lang.InterruptedException -> L5f java.lang.Exception -> Lb3
            goto L43
        L5c:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L5c
            throw r0     // Catch: java.lang.InterruptedException -> L5f java.lang.Exception -> Lb3
        L5f:
            monitor-enter(r4)     // Catch: java.lang.Exception -> Lb3
            java.lang.StringBuilder r3 = X.AnonymousClass000.A0l()     // Catch: java.lang.Throwable -> L8e
            java.util.ArrayList<java.lang.String> r2 = r4.A03     // Catch: java.lang.Throwable -> L8e
            java.util.Iterator r1 = r2.iterator()     // Catch: java.lang.Throwable -> L8e
        L6a:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L8e
            if (r0 == 0) goto L7d
            java.lang.String r0 = X.AnonymousClass001.A0k(r1)     // Catch: java.lang.Throwable -> L8e
            r3.append(r0)     // Catch: java.lang.Throwable -> L8e
            java.lang.String r0 = "\n"
            r3.append(r0)     // Catch: java.lang.Throwable -> L8e
            goto L6a
        L7d:
            r2.clear()     // Catch: java.lang.Throwable -> L8e
            java.lang.String r5 = r3.toString()     // Catch: java.lang.Throwable -> L8e
            r4.A01 = r5     // Catch: java.lang.Throwable -> L8e
            long r0 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> L8e
            r4.A00 = r0     // Catch: java.lang.Throwable -> L8e
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L8e
            goto L92
        L8e:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L8e
            goto Lb2
        L91:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
        L92:
            java.lang.String r2 = r9.getAppName()     // Catch: java.lang.Exception -> Lb3
            java.lang.String r1 = ".txt"
            java.io.File r0 = r9.getCacheDir()     // Catch: java.lang.Exception -> Lb3
            java.io.File r1 = java.io.File.createTempFile(r2, r1, r0)     // Catch: java.lang.Exception -> Lb3
            java.io.FileWriter r0 = new java.io.FileWriter     // Catch: java.lang.Exception -> Lb3
            r0.<init>(r1)     // Catch: java.lang.Exception -> Lb3
            r0.write(r5)     // Catch: java.lang.Exception -> Lb3
            r0.close()     // Catch: java.lang.Exception -> Lb3
            java.util.List r0 = java.util.Collections.singletonList(r1)     // Catch: java.lang.Exception -> Lb3
            return r0
        Lb0:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
        Lb2:
            throw r0     // Catch: java.lang.Exception -> Lb3
        Lb3:
            r2 = move-exception
            java.lang.String r1 = "DumpsysTurbomoduleDumpService"
            java.lang.String r0 = "Exception during dump state."
            android.util.Log.e(r1, r0, r2)
        Lbb:
            java.util.List r0 = java.util.Collections.EMPTY_LIST
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.DumpsysTurbomoduleDumpService.getDumpFiles():java.util.List");
    }

    @Override // X.AbstractC14890lc
    public void onCreate() {
        super.onCreate();
    }
}

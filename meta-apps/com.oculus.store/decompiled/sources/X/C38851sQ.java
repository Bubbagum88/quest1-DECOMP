package X;

import java.io.File;

/* renamed from: X.1sQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38851sQ {
    public final String[] A01 = new String[5];
    public int A00 = 0;

    public final synchronized void A00(StringBuilder sb) {
        sb.append("Previously recorded ");
        int i = this.A00;
        sb.append(i);
        sb.append(" base apk paths.");
        if (i > 0) {
            sb.append(" Most recent ones:");
        }
        int i2 = 0;
        while (true) {
            String[] strArr = this.A01;
            if (i2 < 5) {
                int i3 = (this.A00 - i2) - 1;
                if (i3 >= 0) {
                    String str = strArr[i3 % 5];
                    sb.append("\n");
                    sb.append(str);
                    sb.append(" (");
                    sb.append(new File(str).exists() ? "exists" : "does not exist");
                    sb.append(")");
                }
                i2++;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0028, code lost:
    
        android.util.Log.w("SoLoader", r2.toString());
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0031, code lost:
    
        r1 = r5.A00;
        r4[r1 % 5] = r6;
        r2 = true;
        r5.A00 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0012, code lost:
    
        r2 = new java.lang.StringBuilder("Recording new base apk path: ");
        r2.append(r6);
        r2.append("\n");
        A00(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0026, code lost:
    
        if (r5.A00 == 0) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A01(java.lang.String r6) {
        /*
            r5 = this;
            monitor-enter(r5)
            java.lang.String[] r4 = r5.A01     // Catch: java.lang.Throwable -> L3e
            r3 = 5
            r2 = 0
            r1 = 0
        L6:
            r0 = r4[r1]     // Catch: java.lang.Throwable -> L3e
            boolean r0 = r6.equals(r0)     // Catch: java.lang.Throwable -> L3e
            if (r0 != 0) goto L3c
            int r1 = r1 + 1
            if (r1 < r3) goto L6
            java.lang.String r0 = "Recording new base apk path: "
            java.lang.StringBuilder r2 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L3e
            r2.<init>(r0)     // Catch: java.lang.Throwable -> L3e
            r2.append(r6)     // Catch: java.lang.Throwable -> L3e
            java.lang.String r0 = "\n"
            r2.append(r0)     // Catch: java.lang.Throwable -> L3e
            r5.A00(r2)     // Catch: java.lang.Throwable -> L3e
            int r0 = r5.A00     // Catch: java.lang.Throwable -> L3e
            if (r0 == 0) goto L31
            java.lang.String r1 = "SoLoader"
            java.lang.String r0 = r2.toString()     // Catch: java.lang.Throwable -> L3e
            android.util.Log.w(r1, r0)     // Catch: java.lang.Throwable -> L3e
        L31:
            int r1 = r5.A00     // Catch: java.lang.Throwable -> L3e
            int r0 = r1 % r3
            r4[r0] = r6     // Catch: java.lang.Throwable -> L3e
            r2 = 1
            int r0 = r1 + 1
            r5.A00 = r0     // Catch: java.lang.Throwable -> L3e
        L3c:
            monitor-exit(r5)
            return r2
        L3e:
            r0 = move-exception
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L3e
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C38851sQ.A01(java.lang.String):boolean");
    }
}

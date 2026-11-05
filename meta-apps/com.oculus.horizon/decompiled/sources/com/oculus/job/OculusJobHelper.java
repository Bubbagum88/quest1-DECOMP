package com.oculus.job;

import android.app.job.JobService;
import android.content.Context;

/* loaded from: classes2.dex */
public abstract class OculusJobHelper {
    public final Context mContext;
    public final int mJobID;
    public final Class<? extends JobService> mServiceClass;

    public enum Result {
        SKIPPED,
        SKIPPED_DUPLICATE,
        SCHEDULED,
        FAILED
    }

    /* JADX WARN: Removed duplicated region for block: B:46:0x00fa  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00fe  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00() {
        /*
            Method dump skipped, instructions count: 266
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.job.OculusJobHelper.A00():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x005b, code lost:
    
        if (r0 == 0) goto L22;
     */
    @android.annotation.SuppressLint({"MissingPermission"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A01(android.app.job.JobInfo.Builder r8) {
        /*
            r7 = this;
            android.content.Context r4 = r7.mContext
            java.lang.String r2 = "android.permission.RECEIVE_BOOT_COMPLETED"
            int r0 = android.os.Process.myPid()
            int r3 = android.os.Process.myUid()
            java.lang.String r6 = r4.getPackageName()
            int r1 = r4.checkPermission(r2, r0, r3)
            r0 = -1
            if (r1 == r0) goto L6f
            java.lang.String r2 = android.app.AppOpsManager.permissionToOp(r2)
            r5 = 0
            if (r2 == 0) goto L5d
            if (r6 != 0) goto L2f
            android.content.pm.PackageManager r0 = r4.getPackageManager()
            java.lang.String[] r1 = r0.getPackagesForUid(r3)
            if (r1 == 0) goto L6f
            int r0 = r1.length
            if (r0 <= 0) goto L6f
            r6 = r1[r5]
        L2f:
            int r1 = android.os.Process.myUid()
            java.lang.String r0 = r4.getPackageName()
            if (r1 != r3) goto L62
            boolean r0 = java.util.Objects.equals(r0, r6)
            if (r0 == 0) goto L62
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 29
            if (r1 < r0) goto L62
            android.app.AppOpsManager r1 = kotlin.C03w.A01(r4)
            int r0 = android.os.Binder.getCallingUid()
            int r0 = kotlin.C03w.A00(r1, r2, r6, r0)
            if (r0 != 0) goto L6f
            java.lang.String r0 = kotlin.C03w.A02(r4)
            int r0 = kotlin.C03w.A00(r1, r2, r0, r3)
        L5b:
            if (r0 != 0) goto L6f
        L5d:
            r0 = 1
            r8.setPersisted(r0)
            return
        L62:
            java.lang.Class<android.app.AppOpsManager> r0 = android.app.AppOpsManager.class
            java.lang.Object r0 = r4.getSystemService(r0)
            android.app.AppOpsManager r0 = (android.app.AppOpsManager) r0
            int r0 = r0.noteProxyOpNoThrow(r2, r6)
            goto L5b
        L6f:
            java.lang.Class<? extends android.app.job.JobService> r1 = r7.mServiceClass
            java.lang.String r0 = "Did not enable job persistence due to missing permission."
            kotlin.C0Qr.A04(r1, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.job.OculusJobHelper.A01(android.app.job.JobInfo$Builder):void");
    }

    public OculusJobHelper(Context context, Class<? extends JobService> cls, int i) {
        this.mContext = context;
        this.mServiceClass = cls;
        this.mJobID = i;
    }
}

package X;

import android.app.AppOpsManager;
import android.content.Context;
import android.os.Binder;
import android.os.Process;

/* renamed from: X.0sR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0sR extends C0hp {
    public final C10890td A00;
    public final /* synthetic */ C1HP A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0sR(C1HP c1hp, C10890td c10890td) {
        super(c1hp);
        this.A01 = c1hp;
        this.A00 = c10890td;
    }

    public static int A00(Context context, String str) {
        int noteProxyOpNoThrow;
        int myPid = Process.myPid();
        int myUid = Process.myUid();
        String packageName = context.getPackageName();
        if (context.checkPermission(str, myPid, myUid) == -1) {
            return -1;
        }
        String permissionToOp = AppOpsManager.permissionToOp(str);
        if (permissionToOp != null) {
            if (packageName == null) {
                String[] packagesForUid = context.getPackageManager().getPackagesForUid(myUid);
                if (packagesForUid == null || packagesForUid.length <= 0) {
                    return -1;
                }
                packageName = packagesForUid[0];
            }
            int myUid2 = Process.myUid();
            String packageName2 = context.getPackageName();
            if (myUid2 == myUid && C04J.A00(packageName2, packageName)) {
                AppOpsManager appOpsManager = (AppOpsManager) context.getSystemService(AppOpsManager.class);
                int callingUid = Binder.getCallingUid();
                if (appOpsManager == null || appOpsManager.checkOpNoThrow(permissionToOp, callingUid, packageName) != 0) {
                    return -2;
                }
                noteProxyOpNoThrow = appOpsManager.checkOpNoThrow(permissionToOp, myUid, context.getOpPackageName());
            } else {
                noteProxyOpNoThrow = ((AppOpsManager) context.getSystemService(AppOpsManager.class)).noteProxyOpNoThrow(permissionToOp, packageName);
            }
            if (noteProxyOpNoThrow != 0) {
                return -2;
            }
        }
        return 0;
    }
}

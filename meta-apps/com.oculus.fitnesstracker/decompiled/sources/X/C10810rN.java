package X;

import android.app.AppOpsManager;
import android.content.Context;
import android.os.Binder;
import android.os.Build;
import android.os.Process;

/* renamed from: X.0rN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10810rN extends AbstractC10830rP {
    public final C10400qW A00;
    public final /* synthetic */ C0p3 A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C10810rN(C0p3 c0p3, C10400qW c10400qW) {
        super(c0p3);
        this.A01 = c0p3;
        this.A00 = c10400qW;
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
            if (myUid2 == myUid && C002304n.A00(packageName2, packageName) && Build.VERSION.SDK_INT >= 29) {
                AppOpsManager A01 = C02m.A01(context);
                if (C02m.A00(A01, permissionToOp, packageName, Binder.getCallingUid()) != 0) {
                    return -2;
                }
                noteProxyOpNoThrow = C02m.A00(A01, permissionToOp, C02m.A02(context), myUid);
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

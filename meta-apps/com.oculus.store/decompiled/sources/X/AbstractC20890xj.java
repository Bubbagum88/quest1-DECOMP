package X;

import android.app.AppOpsManager;
import android.content.Context;
import android.os.Process;

/* renamed from: X.0xj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20890xj {
    public static int A00(Context context, String str) {
        int iMyPid = Process.myPid();
        int iMyUid = Process.myUid();
        String packageName = context.getPackageName();
        if (context.checkPermission(str, iMyPid, iMyUid) == -1) {
            return -1;
        }
        String strPermissionToOp = AppOpsManager.permissionToOp(str);
        if (strPermissionToOp != null) {
            return ((Process.myUid() != iMyUid || !AbstractC006402v.A00(context.getPackageName(), packageName)) ? ((AppOpsManager) context.getSystemService(AppOpsManager.class)).noteProxyOpNoThrow(strPermissionToOp, packageName) : AbstractC20900xk.A00(context, strPermissionToOp, iMyUid)) != 0 ? -2 : 0;
        }
        return 0;
    }
}

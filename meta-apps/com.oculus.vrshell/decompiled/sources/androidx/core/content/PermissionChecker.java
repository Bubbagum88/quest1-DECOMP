package androidx.core.content;

import android.app.AppOpsManager;
import android.content.Context;
import android.os.Binder;
import android.os.Build;
import android.os.Process;
import androidx.core.app.AppOpsManagerCompat;
import androidx.core.util.ObjectsCompat;

/* loaded from: classes.dex */
public final class PermissionChecker {
    public static int checkSelfPermission(Context context, String str) {
        int iNoteProxyOpNoThrow;
        int iMyPid = Process.myPid();
        int iMyUid = Process.myUid();
        String packageName = context.getPackageName();
        if (context.checkPermission(str, iMyPid, iMyUid) == -1) {
            return -1;
        }
        String strPermissionToOp = Build.VERSION.SDK_INT >= 23 ? AppOpsManager.permissionToOp(str) : null;
        if (strPermissionToOp == null) {
            return 0;
        }
        if (packageName == null) {
            String[] packagesForUid = context.getPackageManager().getPackagesForUid(iMyUid);
            if (packagesForUid == null || packagesForUid.length <= 0) {
                return -1;
            }
            packageName = packagesForUid[0];
        }
        if (!(Process.myUid() == iMyUid && ObjectsCompat.equals(context.getPackageName(), packageName)) || Build.VERSION.SDK_INT < 29) {
            iNoteProxyOpNoThrow = AppOpsManagerCompat.noteProxyOpNoThrow(context, strPermissionToOp, packageName);
        } else {
            AppOpsManager appOpsManager = (AppOpsManager) context.getSystemService(AppOpsManager.class);
            iNoteProxyOpNoThrow = AppOpsManagerCompat.Api29Impl.checkOpNoThrow(appOpsManager, strPermissionToOp, Binder.getCallingUid(), packageName);
            if (iNoteProxyOpNoThrow == 0) {
                iNoteProxyOpNoThrow = AppOpsManagerCompat.Api29Impl.checkOpNoThrow(appOpsManager, strPermissionToOp, iMyUid, context.getOpPackageName());
            }
        }
        return iNoteProxyOpNoThrow == 0 ? 0 : -2;
    }
}

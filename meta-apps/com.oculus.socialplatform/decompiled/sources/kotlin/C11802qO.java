package kotlin;

import android.app.AppOpsManager;
import android.content.Context;
import android.os.Binder;
import android.os.Build;
import android.os.Process;
import androidx.annotation.NonNull;

/* renamed from: X.2qO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11802qO extends AbstractC11842qS {
    public final C11812qP A00;
    public final /* synthetic */ C4V9 A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C11802qO(@NonNull C4V9 c4v9, C11812qP c11812qP) {
        super(c4v9);
        this.A01 = c4v9;
        this.A00 = c11812qP;
    }

    public static int A00(@NonNull Context context, @NonNull String str) {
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
            if (myUid2 == myUid && C06Y.A00(packageName2, packageName) && Build.VERSION.SDK_INT >= 29) {
                AppOpsManager A01 = AnonymousClass049.A01(context);
                if (AnonymousClass049.A00(A01, permissionToOp, packageName, Binder.getCallingUid()) != 0) {
                    return -2;
                }
                noteProxyOpNoThrow = AnonymousClass049.A00(A01, permissionToOp, AnonymousClass049.A02(context), myUid);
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

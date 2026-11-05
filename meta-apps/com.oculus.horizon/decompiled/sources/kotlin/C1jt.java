package kotlin;

import android.app.ActivityManager;
import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.os.Process;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import com.facebook.acra.AppComponentStats;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1jt, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1jt {
    static {
        C20A.A01("ProcessUtils");
    }

    public static boolean A00(@NonNull Context context) {
        String processName;
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses;
        Object objInvoke;
        if (Build.VERSION.SDK_INT >= 28) {
            processName = Application.getProcessName();
        } else {
            processName = null;
            try {
                Method declaredMethod = Class.forName("android.app.ActivityThread", false, C1jt.class.getClassLoader()).getDeclaredMethod("currentProcessName", new Class[0]);
                declaredMethod.setAccessible(true);
                objInvoke = declaredMethod.invoke(null, new Object[0]);
            } catch (Throwable unused) {
                C20A.A00();
            }
            if (objInvoke instanceof String) {
                processName = (String) objInvoke;
            } else {
                int iMyPid = Process.myPid();
                ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
                if (activityManager != null && (runningAppProcesses = activityManager.getRunningAppProcesses()) != null && !runningAppProcesses.isEmpty()) {
                    Iterator<ActivityManager.RunningAppProcessInfo> it = runningAppProcesses.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        ActivityManager.RunningAppProcessInfo next = it.next();
                        if (next.pid == iMyPid) {
                            processName = next.processName;
                            break;
                        }
                    }
                }
            }
        }
        return TextUtils.equals(processName, TextUtils.isEmpty(null) ? context.getApplicationInfo().processName : null);
    }
}

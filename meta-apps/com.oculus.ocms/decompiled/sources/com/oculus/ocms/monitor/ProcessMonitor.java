package com.oculus.ocms.monitor;

import android.app.ActivityManager;
import android.content.Context;
import com.facebook.acra.AppComponentStats;
import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.ocms.configuration.MC;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass009;
import kotlin.C04780kz;
import kotlin.C0Pd;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001c\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tJ\u0016\u0010\n\u001a\u00020\t2\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u000b\u001a\u00020\u0005J\u0016\u0010\f\u001a\u00020\t2\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u000b\u001a\u00020\u0005¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/monitor/ProcessMonitor;", "", "()V", "getRunningProcesses", "", "", "context", "Landroid/content/Context;", "isActiveOnly", "", "isProcessActive", "packageName", "isProcessRunning", "fbandroid.java.com.oculus.ocms.monitor.monitor"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ProcessMonitor {

    @NotNull
    public static final ProcessMonitor INSTANCE = new ProcessMonitor();

    @NotNull
    public static final Set<String> A00(@NotNull Context context, boolean z) {
        C0Z0.A06(context, 0);
        long jA37 = C04780kz.A0M(context, C0xV.A3x).A37(C0Pd.A03, MC.oculus_library.active_app_importance_threshold);
        Object systemService = context.getSystemService(AppComponentStats.TAG_ACTIVITY);
        C0Z0.A08(systemService, "null cannot be cast to non-null type android.app.ActivityManager");
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses = ((ActivityManager) systemService).getRunningAppProcesses();
        C0Z0.A03(runningAppProcesses);
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : runningAppProcesses) {
            String str = runningAppProcessInfo.processName;
            if (str != null && str.length() != 0) {
                String str2 = runningAppProcessInfo.processName;
                C0Z0.A02(str2);
                List listA07 = AnonymousClass009.A07(str2, new String[]{ApkUpdateStorage.LIST_DELIMITER});
                Object obj = listA07.isEmpty() ^ true ? listA07.get(0) : runningAppProcessInfo.processName;
                boolean z2 = ((long) runningAppProcessInfo.importance) <= jA37;
                if (!z || z2) {
                    if (obj != null) {
                        arrayListA0c.add(obj);
                    }
                }
            }
        }
        return AnonymousClass005.A06(arrayListA0c);
    }
}

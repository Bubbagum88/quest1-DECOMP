package com.oculus.processhelper;

import android.app.ActivityManager;
import android.app.ActivityThread;
import android.content.Context;
import android.os.Process;
import com.facebook.acra.AppComponentStats;
import com.facebook.inject.ForAppContext;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C0P1;

/* loaded from: classes2.dex */
public class ProcessHelper {
    public static final String TAG = "com.oculus.processhelper.ProcessHelper";

    public static class ProcessHelperException extends Exception {
        public ProcessHelperException(String str) {
            super(str);
        }
    }

    @Nullable
    public static String getCurrentProcessName(@ForAppContext Context context) {
        int myPid = Process.myPid();
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses = ((ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY)).getRunningAppProcesses();
        if (runningAppProcesses == null) {
            runningAppProcesses = Collections.emptyList();
        }
        for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : runningAppProcesses) {
            if (runningAppProcessInfo.pid == myPid) {
                C0P1.A0B(TAG, "Current process name is: %s", runningAppProcessInfo.processName);
                return runningAppProcessInfo.processName;
            }
        }
        return null;
    }

    public static boolean isInDefaultProcess(Context context) {
        return context.getPackageName().equals(getCurrentProcessName(context));
    }

    public static boolean isInDefaultProcess2(@ForAppContext Context context) throws ProcessHelperException {
        String currentProcessName = ActivityThread.currentProcessName();
        String packageName = context.getPackageName();
        if (currentProcessName == null) {
            throw new ProcessHelperException("Unable to get process name.");
        }
        if (packageName != null) {
            return currentProcessName.equals(packageName);
        }
        throw new ProcessHelperException("Unable to get package name.");
    }
}

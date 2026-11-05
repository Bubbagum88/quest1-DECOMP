package com.oculus.processhelper;

import android.app.ActivityThread;
import android.content.Context;
import com.facebook.inject.ForAppContext;
import kotlin.C0Qr;

/* loaded from: classes2.dex */
public class ProcessHelper {
    public static final String TAG = "com.oculus.processhelper.ProcessHelper";

    public static class ProcessHelperException extends Exception {
        public ProcessHelperException(String str) {
            super(str);
        }
    }

    public static boolean A00(@ForAppContext Context context) throws ProcessHelperException {
        String strCurrentProcessName = ActivityThread.currentProcessName();
        String packageName = context.getPackageName();
        if (strCurrentProcessName == null) {
            throw new ProcessHelperException("Unable to get process name.");
        }
        if (packageName == null) {
            throw new ProcessHelperException("Unable to get package name.");
        }
        boolean zEquals = strCurrentProcessName.equals(packageName);
        C0Qr.A0A(strCurrentProcessName, packageName, zEquals ? "True" : "False", TAG, "isInDefaultProcess - procName = %s, packageName = %s, result = %s");
        return zEquals;
    }
}

package com.oculus.os;

import android.app.ActivityManager;
import android.app.ActivityManagerNative;
import android.app.IProcessObserver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Process;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.UserHandle;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.os.platform.internal.R;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import oculus.internal.ActivityUtils;
import oculus.internal.Constants;
import oculus.internal.IOculusWindowManager;
import oculus.internal.ISystemKeyEventHandler;
import oculus.internal.IWindowLayoutObserver;
import oculus.internal.PanelAppUtils;

/* loaded from: classes.dex */
public class ActivityManagerUtils {
    public static final String ACTION_THIRD_PARTY_PACKAGE_STARTED = "com.oculus.action.THIRD_PARTY_PACKAGE_STARTED";
    private static final String CLEAR_ACTIVITY_CLASS = "com.oculus.os.clearactivity.ClearActivity";
    private static final String CLEAR_ACTIVITY_INTENT_ACTION_FINISH = "com.oculus.os.clearactivity.FINISH";
    private static final String CLEAR_ACTIVITY_PACKAGE = "com.oculus.os.clearactivity";
    private static final String INTENT_EXTRA_PID_KEY = "pid";
    public static final String PERMISSION_RECEIVE_THIRD_PARTY_PACKAGE_STARTED = "com.oculus.permission.RECEIVE_THIRD_PARTY_PACKAGE_STARTED";
    private static final String TAG = "ActivityManagerUtils";
    private static Set<String> sOsDialogPackages = null;
    private ForegroundActivityObserverWrapper mForegroundActivityObserverWrapper;
    private SystemKeyEventHandlerWrapper mSystemKeyEventHandlerWrapper;
    private WindowLayoutObserverWrapper mWindowLayoutObserverWrapper;

    public interface ForegroundActivityObserver {
        void onForegroundActivitiesChanged(int i, int i2, boolean z);
    }

    public interface SystemKeyEventHandler {
        boolean handleSystemKeyEvent(int i, int i2);
    }

    public String getForegroundApp(Context context) {
        List<ActivityManager.RunningTaskInfo> runningTasks = ((ActivityManager) context.getSystemService("activity")).getRunningTasks(1);
        if (runningTasks == null || runningTasks.size() < 1) {
            Log.w(TAG, "Couldn't get tasks");
            return null;
        }
        ActivityManager.RunningTaskInfo runningTaskInfo = runningTasks.get(0);
        if (runningTaskInfo.topActivity != null) {
            return runningTaskInfo.topActivity.getPackageName();
        }
        Log.w(TAG, "Top running task does not have information on activity");
        return null;
    }

    public ForegroundAppInfo getForegroundAppInfo(Context context) {
        ActivityManager.RunningAppProcessInfo runningAppProcessInfo;
        String foregroundApp = getForegroundApp(context);
        if (TextUtils.isEmpty(foregroundApp)) {
            return null;
        }
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses = ((ActivityManager) context.getSystemService("activity")).getRunningAppProcesses();
        if (runningAppProcesses == null || runningAppProcesses.size() < 1) {
            Log.w(TAG, "Couldn't get processInfos");
            return null;
        }
        Iterator<ActivityManager.RunningAppProcessInfo> it = runningAppProcesses.iterator();
        while (true) {
            if (!it.hasNext()) {
                runningAppProcessInfo = null;
                break;
            }
            runningAppProcessInfo = it.next();
            if (foregroundApp.equals(runningAppProcessInfo.processName)) {
                break;
            }
        }
        if (runningAppProcessInfo == null) {
            Log.w(TAG, "Unable to get ForegroundAppInfo");
            return null;
        }
        return new ForegroundAppInfo(runningAppProcessInfo.pid, runningAppProcessInfo.uid, runningAppProcessInfo.processName, foregroundApp);
    }

    public boolean isClientOsDialog(Context context, int i, int i2) {
        if (sOsDialogPackages == null) {
            initOsDialogPackages(context);
        }
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses = ((ActivityManager) context.getSystemService("activity")).getRunningAppProcesses();
        if (runningAppProcesses != null) {
            boolean z = true;
            if (runningAppProcesses.size() >= 1) {
                String str = null;
                Iterator<ActivityManager.RunningAppProcessInfo> it = runningAppProcesses.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        break;
                    }
                    ActivityManager.RunningAppProcessInfo next = it.next();
                    if (i2 == next.pid) {
                        str = next.processName;
                        break;
                    }
                }
                if (str == null) {
                    Log.w(TAG, "Unabled to get process package name from pid: " + i2);
                    return false;
                }
                String[] packagesForUid = context.getPackageManager().getPackagesForUid(i);
                if (packagesForUid == null) {
                    Log.w(TAG, "Unabled to get package names for uid: " + i);
                    return false;
                }
                int length = packagesForUid.length;
                int i3 = 0;
                while (true) {
                    if (i3 >= length) {
                        z = false;
                        break;
                    }
                    if (str.equals(packagesForUid[i3])) {
                        break;
                    }
                    i3++;
                }
                if (!z) {
                    Log.w(TAG, "The package name doesn't match for the given uid and pid");
                    return false;
                }
                return sOsDialogPackages.contains(str);
            }
        }
        Log.w(TAG, "Couldn't get processInfos");
        return false;
    }

    private static synchronized void initOsDialogPackages(Context context) {
        synchronized (ActivityManagerUtils.class) {
            if (sOsDialogPackages == null) {
                sOsDialogPackages = new HashSet(Arrays.asList(context.getResources().getStringArray(R.array.config_oculusOSDialogPackages)));
            }
        }
    }

    public void pauseForegroundApp(Context context) {
        context.startActivityAsUser(createClearActivityIntent("android.intent.action.MAIN"), UserHandle.CURRENT);
    }

    public void resumeForegroundApp(Context context) {
        context.startActivityAsUser(createClearActivityIntent(CLEAR_ACTIVITY_INTENT_ACTION_FINISH), UserHandle.CURRENT);
    }

    private Intent createClearActivityIntent(String str) {
        int myPid = Process.myPid();
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(CLEAR_ACTIVITY_PACKAGE, CLEAR_ACTIVITY_CLASS));
        intent.setAction(str);
        intent.putExtra(INTENT_EXTRA_PID_KEY, myPid);
        return intent;
    }

    public boolean setWindowLayoutObserver(WindowLayoutObserver windowLayoutObserver, Handler handler) {
        if (this.mWindowLayoutObserverWrapper != null) {
            clearWindowLayoutObserver();
        }
        this.mWindowLayoutObserverWrapper = new WindowLayoutObserverWrapper(handler, windowLayoutObserver);
        IOculusWindowManager asInterface = IOculusWindowManager.Stub.asInterface(ServiceManager.getService(Constants.OCULUS_WINDOW_MANAGER_SERVICE));
        if (asInterface == null) {
            Log.w(TAG, "OculusWindowManager is not found");
            return false;
        }
        try {
            return asInterface.registerWindowLayoutObserver(this.mWindowLayoutObserverWrapper);
        } catch (Exception e) {
            Log.e(TAG, "Couldn't set window layout observer", e);
            return false;
        }
    }

    public boolean clearWindowLayoutObserver() {
        if (this.mWindowLayoutObserverWrapper == null) {
            Log.w(TAG, "Window layout observer does not exist");
            return false;
        }
        try {
            IOculusWindowManager.Stub.asInterface(ServiceManager.getService(Constants.OCULUS_WINDOW_MANAGER_SERVICE)).unregisterWindowLayoutObserver(this.mWindowLayoutObserverWrapper);
            return true;
        } catch (Exception e) {
            Log.e(TAG, "Couldn't clear window layout observer", e);
            return false;
        }
    }

    public boolean setIsForegroundPanelService(boolean z, ComponentName componentName) {
        return PanelAppUtils.setIsForegroundPanelService(z, componentName);
    }

    public boolean startActivityFromRecents(Intent intent, Bundle bundle) {
        return ActivityUtils.startActivityFromRecents(intent, bundle);
    }

    public interface WindowLayoutObserver {
        @Deprecated
        void onFocusedWindowChanged(IBinder iBinder, int i);

        default void onFocusedWindowChanged(IBinder iBinder, int i, int i2) {
            onFocusedWindowChanged(iBinder, i);
        }
    }

    private static class WindowLayoutObserverWrapper extends IWindowLayoutObserver.Stub {
        private final WindowLayoutObserver mCallback;
        private final Handler mHandler;

        private WindowLayoutObserverWrapper(Handler handler, WindowLayoutObserver windowLayoutObserver) {
            this.mHandler = handler;
            this.mCallback = windowLayoutObserver;
        }

        @Override // oculus.internal.IWindowLayoutObserver
        public void onFocusedWindowChanged(final IBinder iBinder, final int i, final int i2) {
            this.mHandler.post(new Runnable() { // from class: com.oculus.os.ActivityManagerUtils.WindowLayoutObserverWrapper.1
                @Override // java.lang.Runnable
                public void run() {
                    WindowLayoutObserverWrapper.this.mCallback.onFocusedWindowChanged(iBinder, i, i2);
                }
            });
        }
    }

    public boolean setForegroundActivityObserver(ForegroundActivityObserver foregroundActivityObserver, Handler handler) {
        if (this.mForegroundActivityObserverWrapper != null) {
            clearForegroundActivityObserver();
        }
        this.mForegroundActivityObserverWrapper = new ForegroundActivityObserverWrapper(foregroundActivityObserver, handler);
        try {
            ActivityManagerNative.getDefault().registerProcessObserver(this.mForegroundActivityObserverWrapper);
            return true;
        } catch (RemoteException e) {
            Log.e(TAG, "Exception registering process observer", e);
            return false;
        }
    }

    public boolean clearForegroundActivityObserver() {
        if (this.mForegroundActivityObserverWrapper == null) {
            Log.w(TAG, "Foreground activity observer is not set");
            return false;
        }
        try {
            ActivityManagerNative.getDefault().unregisterProcessObserver(this.mForegroundActivityObserverWrapper);
            this.mForegroundActivityObserverWrapper = null;
            return true;
        } catch (RemoteException e) {
            Log.e(TAG, "Exception unregistering process observer", e);
            return false;
        }
    }

    private static class ForegroundActivityObserverWrapper extends IProcessObserver.Stub {
        private final ForegroundActivityObserver mCallback;
        private final Handler mHandler;

        private ForegroundActivityObserverWrapper(ForegroundActivityObserver foregroundActivityObserver, Handler handler) {
            this.mCallback = foregroundActivityObserver;
            this.mHandler = handler;
        }

        public void onForegroundActivitiesChanged(final int i, final int i2, final boolean z) {
            this.mHandler.post(new Runnable() { // from class: com.oculus.os.ActivityManagerUtils.ForegroundActivityObserverWrapper.1
                @Override // java.lang.Runnable
                public void run() {
                    ForegroundActivityObserverWrapper.this.mCallback.onForegroundActivitiesChanged(i, i2, z);
                }
            });
        }

        public void onProcessStateChanged(int i, int i2, int i3) {
        }

        public void onForegroundServicesChanged(int i, int i2, int i3) {
        }

        public void onProcessDied(int i, int i2) {
        }
    }

    public boolean setSystemKeyEventHandler(SystemKeyEventHandler systemKeyEventHandler) {
        if (this.mSystemKeyEventHandlerWrapper != null) {
            clearSystemKeyEventHandler();
        }
        this.mSystemKeyEventHandlerWrapper = new SystemKeyEventHandlerWrapper(systemKeyEventHandler);
        IOculusWindowManager asInterface = IOculusWindowManager.Stub.asInterface(ServiceManager.getService(Constants.OCULUS_WINDOW_MANAGER_SERVICE));
        if (asInterface == null) {
            Log.w(TAG, "OculusWindowManager is not found");
            return false;
        }
        try {
            return asInterface.registerSystemKeyEventHandler(this.mSystemKeyEventHandlerWrapper);
        } catch (Exception e) {
            Log.e(TAG, "Couldn't register SystemKeyEvent handler", e);
            return false;
        }
    }

    public boolean clearSystemKeyEventHandler() {
        if (this.mSystemKeyEventHandlerWrapper == null) {
            Log.w(TAG, "System key event handler is not set");
            return false;
        }
        try {
            return IOculusWindowManager.Stub.asInterface(ServiceManager.getService(Constants.OCULUS_WINDOW_MANAGER_SERVICE)).unregisterSystemKeyEventHandler(this.mSystemKeyEventHandlerWrapper);
        } catch (Exception e) {
            Log.e(TAG, "Couldn't clear SystemKeyEvent handler", e);
            return false;
        }
    }

    private static class SystemKeyEventHandlerWrapper extends ISystemKeyEventHandler.Stub {
        private final SystemKeyEventHandler mHandler;

        private SystemKeyEventHandlerWrapper(SystemKeyEventHandler systemKeyEventHandler) {
            this.mHandler = systemKeyEventHandler;
        }

        @Override // oculus.internal.ISystemKeyEventHandler
        public boolean handleSystemKeyEvent(int i, int i2) {
            return this.mHandler.handleSystemKeyEvent(i, i2);
        }
    }

    public static UserHandle getCurrentUser() {
        return UserHandle.of(ActivityManager.getCurrentUser());
    }

    public static int getUserIdFromHandle(UserHandle userHandle) {
        return userHandle.getIdentifier();
    }

    public static UserHandle getUserHandleForUserId(int i) {
        return UserHandle.of(i);
    }
}

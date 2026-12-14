package com.oculus.vrapi;

import android.app.Activity;
import android.app.Application;
import android.content.Context;
import android.os.AsyncTask;
import android.os.Bundle;
import android.util.Log;
import android.view.Window;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public class ActivityLifecycleListener implements Application.ActivityLifecycleCallbacks {
    public static final String TAG = "ActivityLifecycleListener";
    private static ActivityLifecycleListener activityLifecyleListener = null;
    private static long instanceHandleValue = 0;
    private static CheckForReadyTask readyTask = null;

    private static native void nativeOnActivityPaused(long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnActivityReady(long j);

    public static boolean hasValidWindow(Context context) {
        Window window;
        return (context == null || !(context instanceof Activity) || (window = ((Activity) context).getWindow()) == null || window.getDecorView() == null || window.getDecorView().getWindowId() == null) ? false : true;
    }

    public static boolean isResumed(Context context) {
        if (context instanceof Activity) {
            try {
                Activity activity = (Activity) context;
                Method m = Activity.class.getMethod("isResumed", new Class[0]);
                boolean resumed = ((Boolean) m.invoke(activity, new Object[0])).booleanValue();
                Log.d(TAG, "activity=" + activity + ", resumed=" + resumed);
                return resumed;
            } catch (Exception e) {
                Log.d(TAG, "Failed to call isResumed using reflection", e);
            }
        }
        return false;
    }

    public static boolean isReady(Context context) {
        boolean resumed = isResumed(context);
        boolean hasWindow = hasValidWindow(context);
        return resumed && hasWindow;
    }

    public class CheckForReadyTask extends AsyncTask<Void, Void, Void> {
        Context context;
        long instanceHandleValue;

        CheckForReadyTask(Context context, long instanceHandleValue) {
            this.instanceHandleValue = 0L;
            this.context = context;
            this.instanceHandleValue = instanceHandleValue;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public Void doInBackground(Void... params) {
            long startTime = System.currentTimeMillis();
            while (!isCancelled()) {
                try {
                } catch (Exception e) {
                    Log.w(ActivityLifecycleListener.TAG, "doInBackground: Failed to check ready state:" + e);
                }
                if (ActivityLifecycleListener.isReady(this.context)) {
                    Log.d(ActivityLifecycleListener.TAG, "Activity ready after " + (System.currentTimeMillis() - startTime) + "ms");
                    ActivityLifecycleListener.nativeOnActivityReady(this.instanceHandleValue);
                    return null;
                }
                Thread.sleep(10L);
            }
            return null;
        }
    }

    ActivityLifecycleListener(Context context, long instanceHandleValue_) {
        instanceHandleValue = instanceHandleValue_;
        readyTask = null;
        if ((context instanceof Activity) && isResumed(context)) {
            startCheckForReadyTask(context);
        }
    }

    public static void registerLifecycleListener(Context context, long instanceHandleValue_) {
        instanceHandleValue = instanceHandleValue_;
        if (activityLifecyleListener == null) {
            activityLifecyleListener = new ActivityLifecycleListener(context, instanceHandleValue);
        }
        if (context instanceof Activity) {
            Log.d(TAG, "Registering LifecycleListener");
            Activity activity = (Activity) context;
            activity.getApplication().registerActivityLifecycleCallbacks(activityLifecyleListener);
        }
    }

    public static void unregisterLifecycleListener(Context context) {
        if (context instanceof Activity) {
            Log.d(TAG, "Unregistering LifecycleListener");
            Activity activity = (Activity) context;
            activity.getApplication().unregisterActivityLifecycleCallbacks(activityLifecyleListener);
        }
        CheckForReadyTask checkForReadyTask = readyTask;
        if (checkForReadyTask != null) {
            checkForReadyTask.cancel(true);
        }
    }

    private void startCheckForReadyTask(Context context) {
        readyTask = new CheckForReadyTask(context, instanceHandleValue);
        readyTask.execute(new Void[0]);
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityResumed(Activity activity) {
        Log.d(TAG, "onActivityResumed");
        startCheckForReadyTask(activity);
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityPaused(Activity activity) {
        Log.d(TAG, "onActivityPaused");
        CheckForReadyTask checkForReadyTask = readyTask;
        if (checkForReadyTask != null) {
            checkForReadyTask.cancel(true);
        }
        nativeOnActivityPaused(instanceHandleValue);
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityCreated(Activity activity, Bundle savedInstanceState) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityStarted(Activity activity) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityStopped(Activity activity) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivitySaveInstanceState(Activity activity, Bundle outState) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityDestroyed(Activity activity) {
    }
}

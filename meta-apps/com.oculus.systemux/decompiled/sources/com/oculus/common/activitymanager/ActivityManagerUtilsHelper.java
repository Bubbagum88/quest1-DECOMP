package com.oculus.common.activitymanager;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.ActivityManagerUtils;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Locale;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ActivityManagerUtilsHelper {
    private static final String TAG = LoggingUtil.tag(ActivityManagerUtilsHelper.class);
    private boolean mActivityListenerActive;
    private final Context mContext;

    @Nullable
    private String mFocusedPackage;

    @Nullable
    private String mForegroundPackage;
    private final PackageManager mPackageManager;
    private final Handler mHandler = new Handler(Looper.getMainLooper());
    private final Set<Runnable> mActivityChangeObservers = new HashSet();
    private final ActivityManagerUtils mActivityManagerUtils = new ActivityManagerUtils();

    private class FocusedWindowObserver implements ActivityManagerUtils.WindowLayoutObserver {
        public void onFocusedWindowChanged(IBinder iBinder, int i) {
        }

        private FocusedWindowObserver() {
        }

        public void onFocusedWindowChanged(IBinder iBinder, int i, int i2) {
            String nameForUid = ActivityManagerUtilsHelper.this.mPackageManager.getNameForUid(i);
            if (ActivityManagerUtilsHelper.packageChanged(ActivityManagerUtilsHelper.this.mFocusedPackage, nameForUid)) {
                Log.d(ActivityManagerUtilsHelper.TAG, String.format(Locale.ROOT, "onFocusedWindowChanged: Instance: %s, topWindowUid: %d, focusedApp: %s, previousApp: %s", ActivityManagerUtilsHelper.this, Integer.valueOf(i), nameForUid, ActivityManagerUtilsHelper.this.mFocusedPackage));
                ActivityManagerUtilsHelper.this.mFocusedPackage = nameForUid;
                ActivityManagerUtilsHelper.this.notifyObservers();
            }
        }
    }

    private class ForegroundActivityObserver implements ActivityManagerUtils.ForegroundActivityObserver {
        private ForegroundActivityObserver() {
        }

        public void onForegroundActivitiesChanged(int i, int i2, boolean z) {
            String foregroundApp = ActivityManagerUtilsHelper.this.mActivityManagerUtils.getForegroundApp(ActivityManagerUtilsHelper.this.mContext);
            if (ActivityManagerUtilsHelper.packageChanged(ActivityManagerUtilsHelper.this.mForegroundPackage, foregroundApp)) {
                Log.d(ActivityManagerUtilsHelper.TAG, String.format(Locale.ROOT, "onForegroundActivitiesChanged: Instance: %s, Pid: %d, Tid: %d, foregroundActivities: %b, foreground app: %s, previous app: %s", ActivityManagerUtilsHelper.this, Integer.valueOf(i), Integer.valueOf(i2), Boolean.valueOf(z), foregroundApp, ActivityManagerUtilsHelper.this.mForegroundPackage));
                ActivityManagerUtilsHelper.this.mForegroundPackage = foregroundApp;
                ActivityManagerUtilsHelper.this.notifyObservers();
            }
        }
    }

    public ActivityManagerUtilsHelper(Context context) {
        this.mContext = context;
        this.mPackageManager = (PackageManager) Assertions.assertNotNull(context.getPackageManager(), "packageManager cannot be null");
        try {
            this.mActivityManagerUtils.setForegroundActivityObserver(new ForegroundActivityObserver(), this.mHandler);
            this.mForegroundPackage = this.mActivityManagerUtils.getForegroundApp(context);
            this.mActivityListenerActive = true;
            Log.d(TAG, "Enabling the activity listener capability with initial foreground package " + this.mForegroundPackage);
        } catch (SecurityException e) {
            Log.e(TAG, "Android permissions haven't propagated yet. " + e.getMessage());
            this.mActivityListenerActive = false;
        }
        this.mActivityManagerUtils.setWindowLayoutObserver(new FocusedWindowObserver(), this.mHandler);
    }

    public boolean isActivityListenerActive() {
        return this.mActivityListenerActive;
    }

    public void addActivityStateObserver(Runnable runnable) {
        this.mActivityChangeObservers.add(runnable);
    }

    public void removeActivityStateObserver(Runnable runnable) {
        this.mActivityChangeObservers.remove(runnable);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyObservers() {
        Iterator<Runnable> it = this.mActivityChangeObservers.iterator();
        while (it.hasNext()) {
            it.next().run();
        }
    }

    @Nullable
    public String getFocusedPackage() {
        return this.mFocusedPackage;
    }

    @Nullable
    public String getForegroundPackage() {
        return this.mForegroundPackage;
    }

    public void destroy() {
        this.mActivityManagerUtils.clearForegroundActivityObserver();
        this.mActivityManagerUtils.clearWindowLayoutObserver();
        this.mActivityChangeObservers.clear();
        this.mHandler.removeCallbacksAndMessages(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean packageChanged(@Nullable String str, @Nullable String str2) {
        if (str == null) {
            return str2 != null;
        }
        return !str.equals(str2);
    }
}

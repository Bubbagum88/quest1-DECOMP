package com.facebook.base.lwperf.perfstats;

import android.app.ActivityManager;
import android.app.Application;
import android.os.Build;
import android.os.PowerManager;
import android.os.Process;
import android.os.SystemClock;
import android.util.Log;
import android.util.Pair;
import com.facebook.common.activitythreadholder.ActivityThreadHolder;
import com.facebook.common.procread.ProcReader;

/* loaded from: classes.dex */
public final class BackgroundChecker {
    private static final BackgroundChecker INSTANCE = new BackgroundChecker();
    private static final String IS_BACKGROUND_SUFFIX = "/bg_non_interactive";
    private static final String IS_BACKGROUND_SUFFIX_NEW_VERSIONS = "/background";
    private static final long MIN_RECALCULATE_TIME_MS = 500;
    private static final long NOT_CHECKED = -1;
    public static final int OVERRIDE_STATE_FOREGROUND = 2;
    public static final int OVERRIDE_STATE_INTERACTIVE = 3;
    public static final int OVERRIDE_STATE_INVISIBLE = 0;
    public static final int OVERRIDE_STATE_UNSET = -1;
    public static final int OVERRIDE_STATE_VISIBLE = 1;
    private static final String TAG = "BackgroundChecker";
    private volatile Boolean mIsStartedInTheBackground;
    private volatile int mOverrideState = -1;
    private volatile long mLastCalculatedTime = -1;
    private volatile boolean mIsBackgrounded = false;

    private BackgroundChecker() {
    }

    public static BackgroundChecker getInstance() {
        return INSTANCE;
    }

    public void checkIfStartupWasInTheBackground() {
        if (this.mIsStartedInTheBackground != null) {
            throw new IllegalStateException("checkIfStartupWasInTheBackground has already been called!");
        }
        this.mIsStartedInTheBackground = Boolean.valueOf(isBackgroundedNow());
    }

    public Boolean getWasAppStartedInTheBackground() {
        return this.mIsStartedInTheBackground;
    }

    public boolean isRateLimitedBackground() {
        long lastCalcTime = this.mLastCalculatedTime;
        if (lastCalcTime == -1 || nowMs() - lastCalcTime >= MIN_RECALCULATE_TIME_MS) {
            return isBackgroundedNow();
        }
        return this.mIsBackgrounded;
    }

    public boolean isInvisible() {
        return isBackgroundedNow() || this.mOverrideState == 0 || !isVisible(getImp());
    }

    public boolean isVisible() {
        return this.mOverrideState >= 1 || isVisible(getImp());
    }

    public boolean isForeground() {
        return this.mOverrideState >= 2 || isForeground(getImp());
    }

    public boolean isInteractive() {
        return this.mOverrideState >= 3 || isInteractive(getImp());
    }

    public void setOverrideState(int state) {
        this.mOverrideState = state;
    }

    private static int getImp() {
        if (app().getBaseContext() == null) {
            return Integer.MAX_VALUE;
        }
        if (Build.VERSION.SDK_INT >= 16) {
            ActivityManager.RunningAppProcessInfo rapi = new ActivityManager.RunningAppProcessInfo();
            ActivityManager.getMyMemoryState(rapi);
            return rapi.importance;
        }
        ActivityManager am = (ActivityManager) app().getSystemService("activity");
        for (ActivityManager.RunningAppProcessInfo rapi2 : am.getRunningAppProcesses()) {
            if (rapi2.pid == Process.myPid()) {
                return rapi2.importance;
            }
        }
        return Integer.MAX_VALUE;
    }

    private static boolean isVisible(int importance) {
        return importance <= 200;
    }

    private static boolean isForeground(int importance) {
        if (Build.VERSION.SDK_INT >= 23) {
            if (app().getBaseContext() == null) {
                return false;
            }
            PowerManager pm = (PowerManager) app().getSystemService("power");
            if (!pm.isInteractive()) {
                return importance <= 325;
            }
        }
        return importance <= 100;
    }

    private static boolean isInteractive(int importance) {
        if (!isForeground(importance)) {
            return false;
        }
        if (Build.VERSION.SDK_INT >= 23) {
            return importance <= 100;
        }
        PowerManager pm = (PowerManager) app().getSystemService("power");
        return pm.isScreenOn();
    }

    public boolean isBackgroundedNow() {
        boolean isBackgroundedNow = calculateIsBackgroundedNow();
        long curTimeMs = nowMs();
        this.mIsBackgrounded = isBackgroundedNow;
        this.mLastCalculatedTime = curTimeMs;
        return isBackgroundedNow;
    }

    public String collectBackgroundStats() {
        return String.format("0x%04X", Byte.valueOf((byte) (((isRateLimitedBackground() ? 1 : 0) << 4) | ((byte) (((isBackgroundedNow() ? 1 : 0) << 3) | ((byte) (((isInteractive() ? 1 : 0) << 2) | ((byte) (((isForeground() ? 1 : 0) << 1) | (isVisible() ? (byte) 1 : (byte) 0))))))))));
    }

    private static boolean calculateIsBackgroundedNow() {
        try {
            int pid = Process.myPid();
            String procFileName = "/proc/" + pid + "/cgroup";
            Pair<String, Integer> procFile = ProcReader.readProcFileEntirely(procFileName);
            if (procFile.first == null) {
                return false;
            }
            String procFileStr = (String) procFile.first;
            if (!procFileStr.contains(IS_BACKGROUND_SUFFIX)) {
                if (!procFileStr.contains(IS_BACKGROUND_SUFFIX_NEW_VERSIONS)) {
                    return false;
                }
            }
            return true;
        } catch (RuntimeException e) {
            Log.d(TAG, "Runtime Exception reading proc to determine if in the background", e);
            return false;
        }
    }

    private static long nowMs() {
        return SystemClock.uptimeMillis();
    }

    private static Application app() {
        return ActivityThreadHolder.getActivityThread().getApplication();
    }
}

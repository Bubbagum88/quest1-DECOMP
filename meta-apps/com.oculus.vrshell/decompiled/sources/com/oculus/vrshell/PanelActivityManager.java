package com.oculus.vrshell;

import android.content.ComponentName;
import android.content.Context;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.graphics.SurfaceTexture;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import android.util.LongSparseArray;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrdesktop.IContainer;
import java.util.HashMap;

/* loaded from: classes.dex */
class PanelActivityManager {
    static final String TAG = LoggingUtil.tag(PanelActivityManager.class);
    private static PanelActivityManager sPanelActivityManager = null;
    final HashMap<String, Long> mPanelActivityIdMap = new HashMap<>();
    final LongSparseArray<PanelActivityInfo> mPanelActivityInfoMap = new LongSparseArray<>();

    static class PanelActivityInfo {
        IContainer mContainer;
        final int mDisplayDensity;
        boolean mHasDummySurface;
        final String mPackageName;
        final long mPanelAppId;
        final String mServiceName;
        Surface mSurface;
        SurfaceTexture mSurfaceTexture;

        PanelActivityInfo(long j, String str, String str2, int i) {
            this.mPanelAppId = j;
            this.mPackageName = str;
            this.mServiceName = str2;
            this.mDisplayDensity = i;
        }
    }

    static String makeComponentId(String str, String str2) {
        return str + "/" + str2;
    }

    public static synchronized PanelActivityManager getInstance() {
        if (sPanelActivityManager == null) {
            Log.d(TAG, "Creating PanelActivityManager instance.");
            sPanelActivityManager = new PanelActivityManager();
        }
        return sPanelActivityManager;
    }

    private PanelActivityManager() {
    }

    public static ActivityInfo getActivityInfo(Context context, String str, String str2) throws PackageManager.NameNotFoundException {
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                return null;
            }
            ActivityInfo activityInfo = packageManager.getActivityInfo(new ComponentName(str, str2), 128);
            if (activityInfo != null) {
                return activityInfo;
            }
            return null;
        } catch (PackageManager.NameNotFoundException e) {
            Log.w(TAG, "Could not look up activity metadata in package manager", e);
            return null;
        }
    }

    final int getDisplayId(String str, String str2) {
        String strMakeComponentId = makeComponentId(str, str2);
        Long l = this.mPanelActivityIdMap.get(strMakeComponentId);
        if (l == null) {
            Log.e(TAG, "Unable to retrieve display id for " + strMakeComponentId);
            return -1;
        }
        PanelActivityInfo panelActivityInfo = this.mPanelActivityInfoMap.get(l.longValue());
        if (panelActivityInfo != null && panelActivityInfo.mContainer != null) {
            try {
                return panelActivityInfo.mContainer.getDisplayId();
            } catch (RemoteException e) {
                Log.e(TAG, "getDisplayId failed for " + l, e);
            }
        }
        return -1;
    }

    static float parseFloat(Bundle bundle, String str, float f) {
        String string = bundle.getString(str);
        if (string == null) {
            return 1.0f;
        }
        try {
            return Float.parseFloat(string);
        } catch (NumberFormatException e) {
            Log.w(TAG, "Failed to parse " + str + ": " + string, e);
            return 1.0f;
        }
    }

    static int parseInt(Bundle bundle, String str, int i) throws NumberFormatException {
        String string = bundle.getString(str);
        if (string == null) {
            return 160;
        }
        try {
            int i2 = Integer.parseInt(string);
            if (i2 >= 0) {
                return i2;
            }
            Log.w(TAG, "Expected non-negative value for '" + str + "'");
            return 160;
        } catch (NumberFormatException e) {
            Log.w(TAG, "Invalid value for '" + str + "'", e);
            return 160;
        }
    }
}

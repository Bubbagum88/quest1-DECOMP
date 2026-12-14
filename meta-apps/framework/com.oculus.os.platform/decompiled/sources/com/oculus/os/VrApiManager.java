package com.oculus.os;

import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import oculus.internal.IVrApiService;

/* loaded from: classes.dex */
public class VrApiManager implements IBinder.DeathRecipient {
    public static final int CLOCK_DOMAIN_COUNT = 4;
    public static final int CLOCK_DOMAIN_CPU = 0;
    public static final int CLOCK_DOMAIN_CPUBW = 2;
    public static final int CLOCK_DOMAIN_GPU = 1;
    public static final int CLOCK_DOMAIN_GPUBW = 3;
    private static final boolean DEBUG = false;
    public static final int DVFS_POLICY_COUNT = 3;
    public static final int DVFS_POLICY_DYNAMIC = 0;
    public static final int DVFS_POLICY_MAX = 2;
    public static final int DVFS_POLICY_STATIC = 1;
    public static final int FP_TEMP_DANGER = 2;
    public static final int FP_TEMP_ELEVATED = 1;
    public static final int FP_TEMP_NORMAL = 0;
    public static final int POWER_LEVEL_MINIMAL = 2;
    public static final int POWER_LEVEL_NORMAL = 0;
    public static final int POWER_LEVEL_POWERSAVE = 1;
    private static final String TAG = "VrApiManager";
    public static final int THREAD_POLICY_BACKGROUND = 0;
    public static final int THREAD_POLICY_COMPUTE = 1;
    public static final int THREAD_POLICY_COUNT = 6;
    public static final int THREAD_POLICY_ELEVATED = 3;
    public static final int THREAD_POLICY_ISOCHRONOUS = 4;
    public static final int THREAD_POLICY_LATENCY_CRITICAL = 5;
    public static final int THREAD_POLICY_LEVEL_COUNT = 3;
    public static final int THREAD_POLICY_LEVEL_HIGH = 2;
    public static final int THREAD_POLICY_LEVEL_LOW = 0;
    public static final int THREAD_POLICY_LEVEL_MEDIUM = 1;
    public static final int THREAD_POLICY_NORMAL = 2;
    private static final String VR_API_SERVICE = "VrApi";
    private static VrApiManager sInstance;
    private IVrApiService mService;

    public static VrApiManager getInstance() {
        if (sInstance == null) {
            sInstance = new VrApiManager();
        }
        return sInstance;
    }

    private VrApiManager() {
        ensureServiceConnected();
    }

    @VisibleForTesting
    public VrApiManager(IVrApiService iVrApiService) {
        this.mService = iVrApiService;
    }

    private void ensureServiceConnected() {
        if (this.mService == null) {
            IBinder service = ServiceManager.getService(VR_API_SERVICE);
            this.mService = IVrApiService.Stub.asInterface(service);
            if (this.mService == null) {
                Log.wtf(TAG, "Failed to get VrApi service");
                return;
            }
            try {
                service.linkToDeath(this, 0);
            } catch (RemoteException e) {
                Log.e(TAG, "linkToDeath failed", e);
            }
        }
    }

    @Override // android.os.IBinder.DeathRecipient
    public void binderDied() {
        Log.d(TAG, "Remote service died, resetting mService");
        this.mService = null;
    }

    public boolean lockVrPerformance(int i, int i2) {
        ensureServiceConnected();
        try {
            this.mService.lockVrPerformance(i, i2);
            return true;
        } catch (Exception e) {
            Log.e(TAG, "lockVrPerformance: encountered exception", e);
            return false;
        }
    }

    public void releaseVrPerformance() {
        ensureServiceConnected();
        try {
            this.mService.releaseVrPerformance();
        } catch (Exception e) {
            Log.e(TAG, "releaseVrPerformance: encountered exception", e);
        }
    }

    public int getDisplayBrightness() {
        ensureServiceConnected();
        try {
            return this.mService.getDisplayBrightness();
        } catch (Exception e) {
            Log.e(TAG, "getDisplayBrightness: encountered exception", e);
            return -1;
        }
    }

    public boolean setDisplayBrightness(int i) {
        ensureServiceConnected();
        try {
            this.mService.setDisplayBrightness(i);
            return true;
        } catch (Exception e) {
            Log.e(TAG, "setDisplayBrightness: encountered exception", e);
            return false;
        }
    }

    public int[] getSupportedDisplayRefreshRates() {
        ensureServiceConnected();
        try {
            return this.mService.getSupportedDisplayRefreshRates();
        } catch (Exception e) {
            Log.e(TAG, "getSupportedDisplayRefreshRates: encountered exception", e);
            return null;
        }
    }

    public int getColorTemperatureMin() {
        ensureServiceConnected();
        try {
            return this.mService.getColorTemperatureMin();
        } catch (Exception e) {
            Log.e(TAG, "getColorTemperatureMin: encountered exception", e);
            return -1;
        }
    }

    public int getColorTemperatureDefault() {
        ensureServiceConnected();
        try {
            return this.mService.getColorTemperatureDefault();
        } catch (Exception e) {
            Log.e(TAG, "getColorTemperatureDefault: encountered exception", e);
            return -1;
        }
    }

    public int getColorTemperatureMax() {
        ensureServiceConnected();
        try {
            return this.mService.getColorTemperatureMax();
        } catch (Exception e) {
            Log.e(TAG, "getColorTemperatureMax: encountered exception", e);
            return -1;
        }
    }
}

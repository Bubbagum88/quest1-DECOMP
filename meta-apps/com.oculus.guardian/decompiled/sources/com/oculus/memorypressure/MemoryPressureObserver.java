package com.oculus.memorypressure;

import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import com.oculus.os.SystemResourceManager;

/* loaded from: classes.dex */
public class MemoryPressureObserver {
    private static final int MEMORY_PRESSURE_POKE_PERIOD_MS = 5000;
    private static final int MEMORY_PRESSURE_RELIEF_PERIOD_MS = 5000;
    private static final int MEMORY_PRESSURE_RELIEF_TIMEOUT_MS = 1800000;
    private static final String TAG = MemoryPressureObserver.class.getSimpleName();
    private final boolean mIsMemoryReliefCheckEnabled;
    private final MemoryPressureCallback mMemoryPressureCallback;
    private final Runnable mMemoryPressureReliefRunnable = new Runnable() { // from class: com.oculus.memorypressure.MemoryPressureObserver.1
        @Override // java.lang.Runnable
        public void run() {
            try {
                MemoryPressure memoryPressure = MemoryPressureObserver.this.getCurrentMemoryPressureState();
                Log.d(MemoryPressureObserver.TAG, "Current memory pressure: " + memoryPressure);
                int i = AnonymousClass4.$SwitchMap$com$oculus$memorypressure$MemoryPressure[memoryPressure.ordinal()];
                if (i != 1 && i != 2 && (i == 3 || i == 4)) {
                    Log.d(MemoryPressureObserver.TAG, "Miramar+: Resending the current pressure state to re-clear the caches state:" + MemoryPressureObserver.this.mMemoryPressure.stringVal());
                    MemoryPressureObserver.this.mHandler.postDelayed(this, 5000L);
                }
                MemoryPressureObserver.this.setCurrentMemoryPressure(memoryPressure);
            } catch (Exception e) {
                Log.d(MemoryPressureObserver.TAG, "Exception: ");
            }
        }
    };
    private final Runnable mMemoryPressureTimeoutRunnable = new Runnable() { // from class: com.oculus.memorypressure.MemoryPressureObserver.2
        @Override // java.lang.Runnable
        public void run() {
            MemoryPressureObserver.this.setCurrentMemoryPressure(MemoryPressure.None);
        }
    };
    private final Runnable mMemoryPressurePokeRunnable = new Runnable() { // from class: com.oculus.memorypressure.MemoryPressureObserver.3
        @Override // java.lang.Runnable
        public void run() {
            if (MemoryPressureObserver.this.mMemoryPressure != MemoryPressure.None && MemoryPressureObserver.this.mMemoryPressure != MemoryPressure.Unknown) {
                Log.d(MemoryPressureObserver.TAG, "Quest1:Resending the current pressure state to re-clear the caches state:" + MemoryPressureObserver.this.mMemoryPressure.stringVal());
                MemoryPressureObserver memoryPressureObserver = MemoryPressureObserver.this;
                memoryPressureObserver.setCurrentMemoryPressure(memoryPressureObserver.mMemoryPressure);
                MemoryPressureObserver.this.startMemoryPressurePokeTimeout();
            }
        }
    };
    private MemoryPressure mMemoryPressure = MemoryPressure.Unknown;
    private final Handler mHandler = new Handler(Looper.getMainLooper());

    public MemoryPressureObserver(MemoryPressureCallback callback) {
        boolean isMiramarOrHigher = !Build.MODEL.equals("Quest");
        this.mIsMemoryReliefCheckEnabled = isMiramarOrHigher;
        Log.d(TAG, "IsMemoryReliefCheckEnabled: " + this.mIsMemoryReliefCheckEnabled);
        setCurrentMemoryPressure(getCurrentMemoryPressureState());
        this.mMemoryPressureCallback = callback;
    }

    public MemoryPressure getCurrentMemoryPressureState() {
        return MemoryPressure.fromMemoryPressureValue(getCurrentMemoryPressureFloatValue());
    }

    public float getCurrentMemoryPressureFloatValue() {
        return SystemResourceManager.getMemoryPressure();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setCurrentMemoryPressure(MemoryPressure memoryPressure) {
        int i;
        Log.d(TAG, "setCurrentMemoryPressure:" + memoryPressure.stringVal());
        if (this.mMemoryPressureCallback != null && (i = AnonymousClass4.$SwitchMap$com$oculus$memorypressure$MemoryPressure[memoryPressure.ordinal()]) != 1) {
            if (i != 2) {
                if (i == 3 || i == 4) {
                    this.mMemoryPressureCallback.OnMemoryPressureStateUpdate(memoryPressure);
                }
            } else if (memoryPressure != this.mMemoryPressure) {
                this.mMemoryPressureCallback.OnMemoryPressureStateUpdate(memoryPressure);
            }
        }
        this.mMemoryPressure = memoryPressure;
        if (memoryPressure != MemoryPressure.None && memoryPressure != MemoryPressure.Unknown) {
            if (this.mIsMemoryReliefCheckEnabled) {
                startMemoryPressureReliefCheck();
                return;
            } else {
                startMemoryPressureTimeout();
                return;
            }
        }
        this.mHandler.removeCallbacks(this.mMemoryPressureReliefRunnable);
        this.mHandler.removeCallbacks(this.mMemoryPressureTimeoutRunnable);
    }

    /* renamed from: com.oculus.memorypressure.MemoryPressureObserver$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$memorypressure$MemoryPressure = new int[MemoryPressure.values().length];

        static {
            try {
                $SwitchMap$com$oculus$memorypressure$MemoryPressure[MemoryPressure.Unknown.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$memorypressure$MemoryPressure[MemoryPressure.None.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$oculus$memorypressure$MemoryPressure[MemoryPressure.Some.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$oculus$memorypressure$MemoryPressure[MemoryPressure.Critical.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
        }
    }

    public void onNativeTrimMemory(int level) {
        Log.d(TAG, "onTrimMemory:" + level);
        if (level == 5) {
            Log.d(TAG, "onTrimMemory TRIM_MEMORY_RUNNING_MODERATE");
            setCurrentMemoryPressure(MemoryPressure.Some);
            return;
        }
        if (level == 10) {
            Log.d(TAG, "onTrimMemory TRIM_MEMORY_RUNNING_LOW");
            setCurrentMemoryPressure(MemoryPressure.Some);
            return;
        }
        if (level == 15) {
            Log.d(TAG, "onTrimMemory TRIM_MEMORY_RUNNING_CRITICAL");
            setCurrentMemoryPressure(MemoryPressure.Critical);
            return;
        }
        if (level == 20) {
            Log.d(TAG, "onTrimMemory TRIM_MEMORY_UI_HIDDEN IGNORED");
            return;
        }
        if (level == 40) {
            Log.d(TAG, "onTrimMemory TRIM_MEMORY_BACKGROUND IGNORED");
            return;
        }
        if (level == 60) {
            Log.d(TAG, "onTrimMemory TRIM_MEMORY_MODERATE IGNORED");
        } else if (level == 80) {
            Log.d(TAG, "onTrimMemory TRIM_MEMORY_COMPLETE IGNORED");
        } else {
            Log.d(TAG, "onTrimMemory default (treated as critical)");
            setCurrentMemoryPressure(MemoryPressure.Critical);
        }
    }

    private void startMemoryPressureReliefCheck() {
        this.mHandler.removeCallbacks(this.mMemoryPressureReliefRunnable);
        this.mHandler.postDelayed(this.mMemoryPressureReliefRunnable, 5000L);
    }

    private void startMemoryPressureTimeout() {
        this.mHandler.removeCallbacks(this.mMemoryPressureTimeoutRunnable);
        this.mHandler.postDelayed(this.mMemoryPressureTimeoutRunnable, 1800000L);
        startMemoryPressurePokeTimeout();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void startMemoryPressurePokeTimeout() {
        this.mHandler.removeCallbacks(this.mMemoryPressurePokeRunnable);
        this.mHandler.postDelayed(this.mMemoryPressurePokeRunnable, 5000L);
    }
}

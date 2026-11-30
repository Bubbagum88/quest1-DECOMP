package com.oculus.memorypressure;

import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import com.oculus.os.SystemResourceManager;

/* loaded from: classes.dex */
public class MemoryPressureObserver {
    public static final String TAG = "MemoryPressureObserver";
    private final MemoryPressureCallback mMemoryPressureCallback;
    private final Runnable mMemoryPressureReliefRunnable = new Runnable() { // from class: com.oculus.memorypressure.MemoryPressureObserver.1
        @Override // java.lang.Runnable
        public final void run() {
            try {
                MemoryPressureObserver memoryPressureObserver = MemoryPressureObserver.this;
                MemoryPressure memoryPressureFromMemoryPressureValue = MemoryPressure.fromMemoryPressureValue(SystemResourceManager.getMemoryPressure());
                Log.d(MemoryPressureObserver.TAG, "Current memory pressure: " + memoryPressureFromMemoryPressureValue);
                int i = AnonymousClass4.$SwitchMap$com$oculus$memorypressure$MemoryPressure[memoryPressureFromMemoryPressureValue.ordinal()];
                if (i != 1 && i != 2 && (i == 3 || i == 4)) {
                    Log.d(MemoryPressureObserver.TAG, "Miramar+: Resending the current pressure state to re-clear the caches state:" + MemoryPressureObserver.this.mMemoryPressure.stringVal());
                    MemoryPressureObserver.this.mHandler.postDelayed(this, 5000L);
                }
                MemoryPressureObserver.this.setCurrentMemoryPressure(memoryPressureFromMemoryPressureValue);
            } catch (Exception unused) {
                Log.d(MemoryPressureObserver.TAG, "Exception: ");
            }
        }
    };
    private final Runnable mMemoryPressureTimeoutRunnable = new Runnable() { // from class: com.oculus.memorypressure.MemoryPressureObserver.2
        @Override // java.lang.Runnable
        public final void run() {
            MemoryPressureObserver.this.setCurrentMemoryPressure(MemoryPressure.None);
        }
    };
    private final Runnable mMemoryPressurePokeRunnable = new Runnable() { // from class: com.oculus.memorypressure.MemoryPressureObserver.3
        @Override // java.lang.Runnable
        public final void run() {
            if (MemoryPressureObserver.this.mMemoryPressure == MemoryPressure.None || MemoryPressureObserver.this.mMemoryPressure == MemoryPressure.Unknown) {
                return;
            }
            Log.d(MemoryPressureObserver.TAG, "Quest1:Resending the current pressure state to re-clear the caches state:" + MemoryPressureObserver.this.mMemoryPressure.stringVal());
            MemoryPressureObserver memoryPressureObserver = MemoryPressureObserver.this;
            memoryPressureObserver.setCurrentMemoryPressure(memoryPressureObserver.mMemoryPressure);
            MemoryPressureObserver.this.startMemoryPressurePokeTimeout();
        }
    };
    MemoryPressure mMemoryPressure = MemoryPressure.Unknown;
    final Handler mHandler = new Handler(Looper.getMainLooper());
    private final boolean mIsMemoryReliefCheckEnabled = !Build.MODEL.equals("Quest");

    public MemoryPressureObserver(MemoryPressureCallback memoryPressureCallback) {
        Log.d(TAG, "IsMemoryReliefCheckEnabled: " + this.mIsMemoryReliefCheckEnabled);
        setCurrentMemoryPressure(MemoryPressure.fromMemoryPressureValue(SystemResourceManager.getMemoryPressure()));
        this.mMemoryPressureCallback = memoryPressureCallback;
    }

    public void setCurrentMemoryPressure(MemoryPressure memoryPressure) {
        int i;
        Log.d(TAG, "setCurrentMemoryPressure:" + memoryPressure.stringVal());
        if (this.mMemoryPressureCallback != null && (i = AnonymousClass4.$SwitchMap$com$oculus$memorypressure$MemoryPressure[memoryPressure.ordinal()]) != 1 && (i == 2 ? memoryPressure != this.mMemoryPressure : !(i != 3 && i != 4))) {
            this.mMemoryPressureCallback.OnMemoryPressureStateUpdate(memoryPressure);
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
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$memorypressure$MemoryPressure[MemoryPressure.None.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$memorypressure$MemoryPressure[MemoryPressure.Some.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$memorypressure$MemoryPressure[MemoryPressure.Critical.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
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

    void startMemoryPressurePokeTimeout() {
        this.mHandler.removeCallbacks(this.mMemoryPressurePokeRunnable);
        this.mHandler.postDelayed(this.mMemoryPressurePokeRunnable, 5000L);
    }
}

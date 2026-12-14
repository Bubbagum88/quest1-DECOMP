package com.oculus.memorypressure;

import android.os.Build;
import android.os.Handler;
import com.oculus.os.SystemResourceManager;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class MemoryPressureObserver {
    public static final int MEMORY_PRESSURE_POKE_PERIOD_MS = 5000;
    public static final int MEMORY_PRESSURE_RELIEF_PERIOD_MS = 5000;
    public static final int MEMORY_PRESSURE_RELIEF_TIMEOUT_MS = 1800000;
    public static final String TAG = "MemoryPressureObserver";
    public final MemoryPressureCallback mMemoryPressureCallback;
    public final Runnable mMemoryPressureReliefRunnable = new Runnable() { // from class: com.oculus.memorypressure.MemoryPressureObserver.1
        @Override // java.lang.Runnable
        public void run() {
            try {
                MemoryPressure currentMemoryPressureState = MemoryPressureObserver.this.getCurrentMemoryPressureState();
                int i = AnonymousClass4.$SwitchMap$com$oculus$memorypressure$MemoryPressure[currentMemoryPressureState.ordinal()];
                if (i == 3 || i == 4) {
                    MemoryPressureObserver.this.mHandler.postDelayed(this, 5000L);
                }
                MemoryPressureObserver.this.setCurrentMemoryPressure(currentMemoryPressureState);
            } catch (Exception unused) {
            }
        }
    };
    public final Runnable mMemoryPressureTimeoutRunnable = new Runnable() { // from class: com.oculus.memorypressure.MemoryPressureObserver.2
        @Override // java.lang.Runnable
        public void run() {
            MemoryPressureObserver.this.setCurrentMemoryPressure(MemoryPressure.None);
        }
    };
    public final Runnable mMemoryPressurePokeRunnable = new Runnable() { // from class: com.oculus.memorypressure.MemoryPressureObserver.3
        @Override // java.lang.Runnable
        public void run() {
            MemoryPressureObserver memoryPressureObserver = MemoryPressureObserver.this;
            MemoryPressure memoryPressure = memoryPressureObserver.mMemoryPressure;
            if (memoryPressure == MemoryPressure.None || memoryPressure == MemoryPressure.Unknown) {
                return;
            }
            memoryPressureObserver.setCurrentMemoryPressure(memoryPressure);
            MemoryPressureObserver.this.startMemoryPressurePokeTimeout();
        }
    };
    public MemoryPressure mMemoryPressure = MemoryPressure.Unknown;
    public final Handler mHandler = C1Gc.A0K();
    public final boolean mIsMemoryReliefCheckEnabled = !Build.MODEL.equals("Quest");

    public void onNativeTrimMemory(int i) {
        MemoryPressure memoryPressure;
        if (i == 5 || i == 10) {
            memoryPressure = MemoryPressure.Some;
        } else if (i != 15 && (i == 20 || i == 40 || i == 60 || i == 80)) {
            return;
        } else {
            memoryPressure = MemoryPressure.Critical;
        }
        setCurrentMemoryPressure(memoryPressure);
    }

    /* renamed from: com.oculus.memorypressure.MemoryPressureObserver$4, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass4 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$memorypressure$MemoryPressure;

        static {
            int[] iArr = new int[MemoryPressure.values().length];
            $SwitchMap$com$oculus$memorypressure$MemoryPressure = iArr;
            try {
                iArr[MemoryPressure.Unknown.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MemoryPressure.None.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MemoryPressure.Some.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MemoryPressure.Critical.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x001f, code lost:
    
        if (r3 != r2.mMemoryPressure) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setCurrentMemoryPressure(com.oculus.memorypressure.MemoryPressure r3) {
        /*
            r2 = this;
            com.oculus.memorypressure.MemoryPressureCallback r1 = r2.mMemoryPressureCallback
            if (r1 == 0) goto Lb
            int r0 = r3.ordinal()
            switch(r0) {
                case 1: goto L1d;
                case 2: goto L21;
                case 3: goto L21;
                default: goto Lb;
            }
        Lb:
            r2.mMemoryPressure = r3
            com.oculus.memorypressure.MemoryPressure r0 = com.oculus.memorypressure.MemoryPressure.None
            if (r3 == r0) goto L29
            com.oculus.memorypressure.MemoryPressure r0 = com.oculus.memorypressure.MemoryPressure.Unknown
            if (r3 == r0) goto L29
            boolean r0 = r2.mIsMemoryReliefCheckEnabled
            if (r0 == 0) goto L25
            r2.startMemoryPressureReliefCheck()
            return
        L1d:
            com.oculus.memorypressure.MemoryPressure r0 = r2.mMemoryPressure
            if (r3 == r0) goto Lb
        L21:
            r1.OnMemoryPressureStateUpdate(r3)
            goto Lb
        L25:
            r2.startMemoryPressureTimeout()
            return
        L29:
            android.os.Handler r1 = r2.mHandler
            java.lang.Runnable r0 = r2.mMemoryPressureReliefRunnable
            r1.removeCallbacks(r0)
            android.os.Handler r1 = r2.mHandler
            java.lang.Runnable r0 = r2.mMemoryPressureTimeoutRunnable
            r1.removeCallbacks(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.memorypressure.MemoryPressureObserver.setCurrentMemoryPressure(com.oculus.memorypressure.MemoryPressure):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void startMemoryPressurePokeTimeout() {
        this.mHandler.removeCallbacks(this.mMemoryPressurePokeRunnable);
        this.mHandler.postDelayed(this.mMemoryPressurePokeRunnable, 5000L);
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

    public MemoryPressureObserver(MemoryPressureCallback memoryPressureCallback) {
        setCurrentMemoryPressure(MemoryPressure.fromMemoryPressureValue(SystemResourceManager.getMemoryPressure()));
        this.mMemoryPressureCallback = memoryPressureCallback;
    }

    public float getCurrentMemoryPressureFloatValue() {
        return SystemResourceManager.getMemoryPressure();
    }

    public MemoryPressure getCurrentMemoryPressureState() {
        return MemoryPressure.fromMemoryPressureValue(SystemResourceManager.getMemoryPressure());
    }
}

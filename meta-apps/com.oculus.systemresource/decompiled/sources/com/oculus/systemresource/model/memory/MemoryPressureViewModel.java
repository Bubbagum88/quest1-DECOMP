package com.oculus.systemresource.model.memory;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.memorytester.AllocationEngine;
import com.oculus.memorytester.NativeMethods;
import com.oculus.os.SystemResourceManager;
import com.oculus.systemresource.model.ViewModelLifecycle;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MemoryPressureViewModel extends ViewModelLifecycle {
    private static final String TAG = "MemoryPressureViewModel";

    @Nullable
    private AllocationEngine mAllocationEngine;

    @Nullable
    private AllocationEngine.Configuration mConfiguration;

    @Nullable
    private Context mContext;
    private boolean mMemoryPressureEnabled;

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void initialize(Context context) {
        this.mContext = context;
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void destroy() {
        AllocationEngine allocationEngine = this.mAllocationEngine;
        if (allocationEngine != null) {
            allocationEngine.stop();
        }
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void show() {
        startAllocationEngine();
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void hide() {
        stopAllocationEngine();
    }

    private void startAllocationEngine() {
        if (this.mConfiguration == null) {
            this.mConfiguration = new AllocationEngine.Configuration();
            internalEnableMemoryPressure(this.mMemoryPressureEnabled);
        }
        if (this.mAllocationEngine == null) {
            this.mAllocationEngine = new AllocationEngine(this.mConfiguration);
        }
        Context context = this.mContext;
        if (context == null) {
            throw new RuntimeException("Unexpected null Context");
        }
        this.mAllocationEngine.start(context);
    }

    private void stopAllocationEngine() {
        AllocationEngine allocationEngine = this.mAllocationEngine;
        if (allocationEngine != null) {
            allocationEngine.stop();
        }
        this.mAllocationEngine = null;
        this.mConfiguration = null;
    }

    public float getMemoryPressure() {
        return SystemResourceManager.getMemoryPressure();
    }

    public AllocationEngine.PressureState getPressureState() {
        AllocationEngine allocationEngine = this.mAllocationEngine;
        if (allocationEngine == null) {
            return AllocationEngine.PressureState.Unknown;
        }
        return allocationEngine.mPressureState;
    }

    public boolean isMemoryPressureEnabled() {
        return this.mMemoryPressureEnabled;
    }

    public boolean canEnableMemoryPressure() {
        return NativeMethods.isMemoryMapOpened();
    }

    public void enableMemoryPressure(boolean z) {
        this.mMemoryPressureEnabled = z;
        internalEnableMemoryPressure(z);
    }

    public void waitForMemoryPressure() {
        enableMemoryPressure(true);
        if (this.mAllocationEngine == null) {
            BLog.e(TAG, "AllocationEngine is not initialized - Can't wait for memory pressure");
            return;
        }
        while (this.mAllocationEngine.mPressureState != AllocationEngine.PressureState.InRange) {
            try {
                Thread.sleep(1000L);
            } catch (InterruptedException e) {
                BLog.e(TAG, "Wait for allocationEngine was interrupted - Can't achieve InRange pressure state", e);
            }
        }
    }

    private void internalEnableMemoryPressure(boolean z) {
        AllocationEngine.AllocationMode allocationMode;
        AllocationEngine.Configuration configuration = this.mConfiguration;
        if (configuration == null) {
            BLog.e(TAG, "AllocationEngine is not started - Can't change memory pressure mode");
            return;
        }
        if (z) {
            allocationMode = AllocationEngine.AllocationMode.ConstantPressure;
        } else {
            allocationMode = AllocationEngine.AllocationMode.ReleaseAll;
        }
        configuration.mAllocationMode = allocationMode;
    }
}

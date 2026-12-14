package com.oculus.common.socialtablet.memory;

/* loaded from: classes2.dex */
public interface MemoryGating {

    public interface MemoryPressureGateListener {
        void onMemoryGatingUpdate(boolean z);
    }

    void addListener(MemoryPressureGateListener memoryPressureGateListener);

    void destroy();

    void removeListener(MemoryPressureGateListener memoryPressureGateListener);

    boolean shouldGate();
}

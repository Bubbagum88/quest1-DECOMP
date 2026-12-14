package com.oculus.common.socialtablet.memory;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.memory.MemoryGating;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NoOpMessengerMemoryGating implements MemoryGating {
    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public void addListener(MemoryGating.MemoryPressureGateListener memoryPressureGateListener) {
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public void destroy() {
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public void removeListener(MemoryGating.MemoryPressureGateListener memoryPressureGateListener) {
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating
    public boolean shouldGate() {
        return false;
    }
}

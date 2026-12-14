package androidx.compose.runtime;

import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class MovableContentState {
    public static final int $stable = 8;
    public final SlotTable slotTable;

    public MovableContentState(SlotTable slotTable) {
        Intrinsics.A03(slotTable, 1);
        this.slotTable = slotTable;
    }

    public final SlotTable getSlotTable$runtime_release() {
        return this.slotTable;
    }
}

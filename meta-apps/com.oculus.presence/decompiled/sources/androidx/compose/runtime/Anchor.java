package androidx.compose.runtime;

import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class Anchor {
    public int location;

    public final int toIndexFor(SlotTable slotTable) {
        Intrinsics.A03(slotTable, 0);
        return slotTable.anchorIndex(this);
    }

    public final int getLocation$runtime_release() {
        return this.location;
    }

    public final boolean getValid() {
        return this.location != Integer.MIN_VALUE;
    }

    public Anchor(int i) {
        this.location = i;
    }

    public final void setLocation$runtime_release(int i) {
        this.location = i;
    }

    public final int toIndexFor(SlotWriter slotWriter) {
        Intrinsics.A03(slotWriter, 0);
        return slotWriter.anchorIndex(this);
    }
}

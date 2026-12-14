package androidx.compose.runtime;

import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import java.util.List;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class MovableContentStateReference {
    public static final int $stable = 8;
    public final Anchor anchor;
    public final ControlledComposition composition;
    public final MovableContent content;
    public final List invalidations;
    public final PersistentMap locals;
    public final Object parameter;
    public final SlotTable slotTable;

    public MovableContentStateReference(MovableContent movableContent, Object obj, ControlledComposition controlledComposition, SlotTable slotTable, Anchor anchor, List list, PersistentMap persistentMap) {
        Intrinsics.A03(movableContent, 1);
        Intrinsics.A03(controlledComposition, 3);
        Intrinsics.A03(slotTable, 4);
        Intrinsics.A03(anchor, 5);
        Intrinsics.A03(list, 6);
        Intrinsics.A03(persistentMap, 7);
        this.content = movableContent;
        this.parameter = obj;
        this.composition = controlledComposition;
        this.slotTable = slotTable;
        this.anchor = anchor;
        this.invalidations = list;
        this.locals = persistentMap;
    }

    public final Anchor getAnchor$runtime_release() {
        return this.anchor;
    }

    public final ControlledComposition getComposition$runtime_release() {
        return this.composition;
    }

    public final MovableContent getContent$runtime_release() {
        return this.content;
    }

    public final List getInvalidations$runtime_release() {
        return this.invalidations;
    }

    public final PersistentMap getLocals$runtime_release() {
        return this.locals;
    }

    public final Object getParameter$runtime_release() {
        return this.parameter;
    }

    public final SlotTable getSlotTable$runtime_release() {
        return this.slotTable;
    }
}

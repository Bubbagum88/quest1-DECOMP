package androidx.compose.runtime;

import X.AnonymousClass000;
import X.C02000zV;
import X.C02010zW;
import androidx.compose.runtime.tooling.CompositionGroup;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public final class GroupIterator$next$1 implements Iterable, CompositionGroup, KMappedMarker {
    public final /* synthetic */ int $group;
    public final /* synthetic */ GroupIterator this$0;

    public GroupIterator$next$1(GroupIterator groupIterator, int i) {
        this.this$0 = groupIterator;
        this.$group = i;
    }

    @Override // androidx.compose.runtime.tooling.CompositionData
    public Iterable getCompositionGroups() {
        return this;
    }

    @Override // androidx.compose.runtime.tooling.CompositionGroup
    public Iterable getData() {
        return new DataIterator(this.this$0.table, this.$group);
    }

    @Override // androidx.compose.runtime.tooling.CompositionGroup
    public Object getIdentity() {
        this.this$0.validateRead();
        SlotTable slotTable = this.this$0.table;
        int i = this.$group;
        SlotReader openReader = slotTable.openReader();
        try {
            return openReader.anchor(i);
        } finally {
            openReader.close();
        }
    }

    @Override // androidx.compose.runtime.tooling.CompositionGroup
    public Object getKey() {
        SlotTable slotTable = this.this$0.table;
        int[] iArr = slotTable.groups;
        int i = this.$group;
        if (!SlotTableKt.hasObjectKey(iArr, i)) {
            return Integer.valueOf(iArr[i * 5]);
        }
        Object obj = slotTable.slots[SlotTableKt.objectKeyIndex(iArr, i)];
        Intrinsics.checkNotNull(obj);
        return obj;
    }

    @Override // androidx.compose.runtime.tooling.CompositionGroup
    public Object getNode() {
        SlotTable slotTable = this.this$0.table;
        int[] iArr = slotTable.groups;
        int i = this.$group;
        if (SlotTableKt.isNode(iArr, i)) {
            return slotTable.slots[C02010zW.A00(i, iArr)];
        }
        return null;
    }

    @Override // androidx.compose.runtime.tooling.CompositionGroup
    public String getSourceInfo() {
        SlotTable slotTable = this.this$0.table;
        int[] iArr = slotTable.groups;
        int i = this.$group;
        if (!SlotTableKt.hasAux(iArr, i)) {
            return null;
        }
        Object obj = slotTable.slots[SlotTableKt.auxIndex(iArr, i)];
        if (obj instanceof String) {
            return (String) obj;
        }
        return null;
    }

    @Override // androidx.compose.runtime.tooling.CompositionData
    public boolean isEmpty() {
        return AnonymousClass000.A1T(C02000zV.A03(this.$group, this.this$0.table.groups));
    }

    @Override // java.lang.Iterable
    public Iterator iterator() {
        this.this$0.validateRead();
        SlotTable slotTable = this.this$0.table;
        int i = this.$group;
        return new GroupIterator(slotTable, i + 1, i + C02000zV.A03(i, slotTable.groups));
    }
}

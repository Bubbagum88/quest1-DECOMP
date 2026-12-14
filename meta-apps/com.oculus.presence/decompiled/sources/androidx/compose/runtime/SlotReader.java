package androidx.compose.runtime;

import X.AnonymousClass000;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import androidx.compose.runtime.Composer;
import java.util.ArrayList;
import java.util.List;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SlotReader {
    public int currentEnd;
    public int currentGroup;
    public int currentSlot;
    public int currentSlotEnd;
    public int emptyCount;
    public final int[] groups;
    public final int groupsSize;
    public int parent;
    public final Object[] slots;
    public final int slotsSize;
    public final SlotTable table;

    public SlotReader(SlotTable slotTable) {
        Intrinsics.A03(slotTable, 1);
        this.table = slotTable;
        this.groups = slotTable.groups;
        int i = slotTable.groupsSize;
        this.groupsSize = i;
        this.slots = slotTable.slots;
        this.slotsSize = slotTable.slotsSize;
        this.currentEnd = i;
        this.parent = -1;
    }

    public final void forEachData$runtime_release(int i, Function2 function2) {
        Intrinsics.A03(function2, 1);
        int slotAnchor = SlotTableKt.slotAnchor(this.groups, i);
        int i2 = i + 1;
        SlotTable slotTable = this.table;
        int A00 = i2 < slotTable.groupsSize ? C02010zW.A00(i2, slotTable.groups) : slotTable.slotsSize;
        for (int i3 = slotAnchor; i3 < A00; i3++) {
            function2.invoke(Integer.valueOf(i3 - slotAnchor), this.slots[i3]);
        }
    }

    public final int groupKey(Anchor anchor) {
        Intrinsics.A03(anchor, 0);
        if (anchor.getValid()) {
            return this.groups[this.table.anchorIndex(anchor) * 5];
        }
        return 0;
    }

    public static /* synthetic */ Anchor anchor$default(SlotReader slotReader, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = slotReader.currentGroup;
        }
        return slotReader.anchor(i);
    }

    public final Anchor anchor(int i) {
        ArrayList arrayList = this.table.anchors;
        int search = SlotTableKt.search(arrayList, i, this.groupsSize);
        if (search < 0) {
            Anchor anchor = new Anchor(i);
            arrayList.add(-(search + 1), anchor);
            return anchor;
        }
        Object obj = arrayList.get(search);
        Intrinsics.A01(obj);
        return (Anchor) obj;
    }

    public final void beginEmpty() {
        this.emptyCount++;
    }

    public final void close() {
        this.table.close$runtime_release(this);
    }

    public final boolean containsMark(int i) {
        return SlotTableKt.containsMark(this.groups, i);
    }

    public final void endEmpty() {
        int i = this.emptyCount;
        if (i <= 0) {
            throw AnonymousClass000.A0X("Unbalanced begin/end empty");
        }
        this.emptyCount = i - 1;
    }

    public final void endGroup() {
        if (this.emptyCount == 0) {
            if (this.currentGroup != this.currentEnd) {
                throw AnonymousClass000.A0X("endGroup() not called at the end of a group");
            }
            int[] iArr = this.groups;
            int A02 = C02000zV.A02(this.parent, iArr);
            this.parent = A02;
            this.currentEnd = A02 < 0 ? this.groupsSize : A02 + C02000zV.A03(A02, iArr);
        }
    }

    public final Object get(int i) {
        int i2 = this.currentSlot + i;
        return i2 < this.currentSlotEnd ? this.slots[i2] : Composer.Companion.Empty;
    }

    public final int getCurrentEnd() {
        return this.currentEnd;
    }

    public final int getCurrentGroup() {
        return this.currentGroup;
    }

    public final Object getGroupAux() {
        int i = this.currentGroup;
        if (i < this.currentEnd) {
            return aux(this.groups, i);
        }
        return 0;
    }

    public final int getGroupEnd() {
        return this.currentEnd;
    }

    public final int getGroupKey() {
        int i = this.currentGroup;
        if (i < this.currentEnd) {
            return this.groups[i * 5];
        }
        return 0;
    }

    public final Object getGroupNode() {
        int i = this.currentGroup;
        if (i < this.currentEnd) {
            return node(this.groups, i);
        }
        return null;
    }

    public final Object getGroupObjectKey() {
        int i = this.currentGroup;
        if (i < this.currentEnd) {
            return objectKey(this.groups, i);
        }
        return null;
    }

    public final int getGroupSize() {
        return C02000zV.A03(this.currentGroup, this.groups);
    }

    public final int getGroupSlotCount() {
        int i = this.currentGroup;
        int[] iArr = this.groups;
        int i2 = i + 1;
        return (i2 < this.groupsSize ? C02010zW.A00(i2, iArr) : this.slotsSize) - SlotTableKt.slotAnchor(iArr, i);
    }

    public final int getGroupSlotIndex() {
        return this.currentSlot - SlotTableKt.slotAnchor(this.groups, this.parent);
    }

    public final boolean getInEmpty() {
        return AnonymousClass000.A1U(this.emptyCount);
    }

    public final int getNodeCount() {
        return SlotTableKt.nodeCount(this.groups, this.currentGroup);
    }

    public final int getParent() {
        return this.parent;
    }

    public final int getParentNodes() {
        int i = this.parent;
        if (i >= 0) {
            return SlotTableKt.nodeCount(this.groups, i);
        }
        return 0;
    }

    public final int getSize() {
        return this.groupsSize;
    }

    public final int getSlot() {
        return this.currentSlot - SlotTableKt.slotAnchor(this.groups, this.parent);
    }

    public final SlotTable getTable$runtime_release() {
        return this.table;
    }

    public final Object groupAux(int i) {
        return aux(this.groups, i);
    }

    public final int groupEnd(int i) {
        return i + C02000zV.A03(i, this.groups);
    }

    public final Object groupGet(int i) {
        return groupGet(this.currentGroup, i);
    }

    public final Object groupObjectKey(int i) {
        return objectKey(this.groups, i);
    }

    public final int groupSize(int i) {
        return C02000zV.A03(i, this.groups);
    }

    public final boolean hasMark(int i) {
        return SlotTableKt.hasMark(this.groups, i);
    }

    public final boolean hasObjectKey(int i) {
        return SlotTableKt.hasObjectKey(this.groups, i);
    }

    public final boolean isGroupEnd() {
        return AnonymousClass000.A1U(this.emptyCount) || this.currentGroup == this.currentEnd;
    }

    public final boolean isNode(int i) {
        return SlotTableKt.isNode(this.groups, i);
    }

    public final Object next() {
        int i;
        if (this.emptyCount > 0 || (i = this.currentSlot) >= this.currentSlotEnd) {
            return Composer.Companion.Empty;
        }
        Object[] objArr = this.slots;
        this.currentSlot = i + 1;
        return objArr[i];
    }

    public final Object node(int i) {
        int[] iArr = this.groups;
        if (SlotTableKt.isNode(iArr, i)) {
            return node(iArr, i);
        }
        return null;
    }

    public final int nodeCount(int i) {
        return SlotTableKt.nodeCount(this.groups, i);
    }

    public final int parent(int i) {
        return C02000zV.A02(i, this.groups);
    }

    public final int parentOf(int i) {
        if (i < 0 || i >= this.groupsSize) {
            throw AnonymousClass000.A0X(C00170Hu.A05("Invalid group index ", i));
        }
        return C02000zV.A02(i, this.groups);
    }

    public final void reposition(int i) {
        if (this.emptyCount != 0) {
            throw AnonymousClass000.A0X("Cannot reposition while in an empty region");
        }
        this.currentGroup = i;
        int i2 = this.groupsSize;
        int A02 = i < i2 ? C02000zV.A02(i, this.groups) : -1;
        this.parent = A02;
        if (A02 >= 0) {
            i2 = A02 + C02000zV.A03(A02, this.groups);
        }
        this.currentEnd = i2;
        this.currentSlot = 0;
        this.currentSlotEnd = 0;
    }

    public final void restoreParent(int i) {
        int A03 = C02000zV.A03(i, this.groups) + i;
        int i2 = this.currentGroup;
        if (i2 < i || i2 > A03) {
            throw AnonymousClass000.A0X(C00170Hu.A0A("Index ", " is not a parent of ", i, i2));
        }
        this.parent = i;
        this.currentEnd = A03;
        this.currentSlot = 0;
        this.currentSlotEnd = 0;
    }

    public final int skipGroup() {
        if (this.emptyCount != 0) {
            throw AnonymousClass000.A0X("Cannot skip while in an empty region");
        }
        int[] iArr = this.groups;
        int i = this.currentGroup;
        int nodeCount = SlotTableKt.isNode(iArr, i) ? 1 : SlotTableKt.nodeCount(iArr, i);
        this.currentGroup = i + C02000zV.A03(i, iArr);
        return nodeCount;
    }

    public final void skipToGroupEnd() {
        if (this.emptyCount != 0) {
            throw AnonymousClass000.A0X("Cannot skip the enclosing group while in an empty region");
        }
        this.currentGroup = this.currentEnd;
    }

    public final void startGroup() {
        if (this.emptyCount <= 0) {
            int[] iArr = this.groups;
            int i = this.currentGroup;
            int i2 = i * 5;
            if (iArr[i2 + 2] != this.parent) {
                throw AnonymousClass000.A0X("Invalid slot table detected");
            }
            this.parent = i;
            this.currentEnd = iArr[i2 + 3] + i;
            int i3 = i + 1;
            this.currentGroup = i3;
            this.currentSlot = SlotTableKt.slotAnchor(iArr, i);
            this.currentSlotEnd = i >= this.groupsSize - 1 ? this.slotsSize : C02010zW.A00(i3, iArr);
        }
    }

    public final void startNode() {
        if (this.emptyCount <= 0) {
            if (!SlotTableKt.isNode(this.groups, this.currentGroup)) {
                throw AnonymousClass000.A0X("Expected a node group");
            }
            startGroup();
        }
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("SlotReader(current=");
        A0o.append(this.currentGroup);
        A0o.append(", key=");
        A0o.append(getGroupKey());
        A0o.append(", parent=");
        A0o.append(this.parent);
        A0o.append(", end=");
        A0o.append(this.currentEnd);
        return AnonymousClass000.A0l(A0o, ')');
    }

    private final Object aux(int[] iArr, int i) {
        return SlotTableKt.hasAux(iArr, i) ? this.slots[SlotTableKt.auxIndex(iArr, i)] : Composer.Companion.Empty;
    }

    private final Object objectKey(int[] iArr, int i) {
        if (SlotTableKt.hasObjectKey(iArr, i)) {
            return this.slots[SlotTableKt.objectKeyIndex(iArr, i)];
        }
        return null;
    }

    public final List extractKeys() {
        ArrayList A0v = AnonymousClass000.A0v();
        if (this.emptyCount <= 0) {
            int i = this.currentGroup;
            int i2 = 0;
            while (i < this.currentEnd) {
                int[] iArr = this.groups;
                A0v.add(new KeyInfo(iArr[i * 5], objectKey(iArr, i), i, SlotTableKt.isNode(iArr, i) ? 1 : SlotTableKt.nodeCount(iArr, i), i2));
                i += C02000zV.A03(i, this.groups);
                i2++;
            }
        }
        return A0v;
    }

    private final Object node(int[] iArr, int i) {
        if (SlotTableKt.isNode(iArr, i)) {
            return this.slots[C02010zW.A00(i, iArr)];
        }
        return Composer.Companion.Empty;
    }

    public final Object groupGet(int i, int i2) {
        int i3;
        int[] iArr = this.groups;
        int slotAnchor = SlotTableKt.slotAnchor(iArr, i);
        int i4 = i + 1;
        if (i4 < this.groupsSize) {
            i3 = C02010zW.A00(i4, iArr);
        } else {
            i3 = this.slotsSize;
        }
        int i5 = slotAnchor + i2;
        if (i5 < i3) {
            return this.slots[i5];
        }
        return Composer.Companion.Empty;
    }

    public final int groupKey(int i) {
        return this.groups[i * 5];
    }

    public final boolean isNode() {
        return SlotTableKt.isNode(this.groups, this.currentGroup);
    }
}

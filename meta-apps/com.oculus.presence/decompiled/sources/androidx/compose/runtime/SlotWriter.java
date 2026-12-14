package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import androidx.compose.runtime.Composer;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.collections.EmptyList;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.RangesKt___RangesKt;

/* loaded from: classes2.dex */
public final class SlotWriter {
    public static final Companion Companion = new Companion();
    public ArrayList anchors;
    public boolean closed;
    public int currentGroup;
    public int currentGroupEnd;
    public int currentSlot;
    public int currentSlotEnd;
    public final IntStack endStack;
    public int groupGapLen;
    public int groupGapStart;
    public int[] groups;
    public int insertCount;
    public int nodeCount;
    public final IntStack nodeCountStack;
    public int parent;
    public PrioritySet pendingRecalculateMarks;
    public Object[] slots;
    public int slotsGapLen;
    public int slotsGapOwner;
    public int slotsGapStart;
    public final IntStack startStack;
    public final SlotTable table;

    public final class Companion {
        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Type inference failed for: r0v16, types: [java.util.AbstractCollection, java.util.ArrayList, java.util.Collection] */
        public final List moveGroup(SlotWriter slotWriter, int i, SlotWriter slotWriter2, boolean z, boolean z2) {
            EmptyList emptyList;
            boolean removeGroups;
            int groupSize = slotWriter.groupSize(i);
            int i2 = i + groupSize;
            int dataIndex = slotWriter.dataIndex(i);
            int dataIndex2 = slotWriter.dataIndex(i2);
            int i3 = dataIndex2 - dataIndex;
            boolean containsAnyGroupMarks = slotWriter.containsAnyGroupMarks(i);
            slotWriter2.insertGroups(groupSize);
            slotWriter2.insertSlots(i3, slotWriter2.currentGroup);
            if (slotWriter.groupGapStart < i2) {
                slotWriter.moveGroupGapTo(i2);
            }
            if (slotWriter.slotsGapStart < dataIndex2) {
                slotWriter.moveSlotGapTo(dataIndex2, i2);
            }
            int[] iArr = slotWriter2.groups;
            int i4 = slotWriter2.currentGroup;
            ArraysKt___ArraysJvmKt.copyInto(slotWriter.groups, iArr, i4 * 5, i * 5, i2 * 5);
            Object[] objArr = slotWriter2.slots;
            int i5 = slotWriter2.currentSlot;
            ArraysKt___ArraysJvmKt.copyInto(slotWriter.slots, objArr, i5, dataIndex, dataIndex2);
            int i6 = slotWriter2.parent;
            iArr[(i4 * 5) + 2] = i6;
            int i7 = i4 - i;
            int i8 = i4 + groupSize;
            int dataIndex3 = i5 - slotWriter2.dataIndex(iArr, i4);
            int i9 = slotWriter2.slotsGapOwner;
            int i10 = slotWriter2.slotsGapLen;
            int length = objArr.length;
            int i11 = i4;
            while (i11 < i8) {
                if (i11 != i4) {
                    int i12 = (i11 * 5) + 2;
                    iArr[i12] = iArr[i12] + i7;
                }
                int dataIndex4 = slotWriter2.dataIndex(iArr, i11) + dataIndex3;
                if (dataIndex4 > (i9 < i11 ? 0 : slotWriter2.slotsGapStart)) {
                    dataIndex4 = -(((length - i10) - dataIndex4) + 1);
                }
                iArr[(i11 * 5) + 4] = dataIndex4;
                if (i11 == i9) {
                    i9++;
                }
                i11++;
            }
            slotWriter2.slotsGapOwner = i9;
            ArrayList arrayList = slotWriter.anchors;
            int size$runtime_release = slotWriter.getSize$runtime_release();
            int locationOf = SlotTableKt.locationOf(arrayList, i, size$runtime_release);
            int locationOf2 = SlotTableKt.locationOf(arrayList, i2, size$runtime_release);
            if (locationOf < locationOf2) {
                ?? A0w = AnonymousClass000.A0w(locationOf2 - locationOf);
                for (int i13 = locationOf; i13 < locationOf2; i13++) {
                    Object obj = arrayList.get(i13);
                    Intrinsics.A01(obj);
                    Anchor anchor = (Anchor) obj;
                    anchor.location += i7;
                    A0w.add(anchor);
                }
                ArrayList arrayList2 = slotWriter2.anchors;
                arrayList2.addAll(SlotTableKt.locationOf(arrayList2, slotWriter2.currentGroup, slotWriter2.getSize$runtime_release()), A0w);
                arrayList.subList(locationOf, locationOf2).clear();
                emptyList = A0w;
            } else {
                emptyList = EmptyList.INSTANCE;
            }
            int parent = slotWriter.parent(i);
            if (z) {
                boolean z3 = false;
                if (parent >= 0) {
                    z3 = true;
                    slotWriter.startGroup();
                    slotWriter.advanceBy(parent - slotWriter.currentGroup);
                    slotWriter.startGroup();
                }
                slotWriter.advanceBy(i - slotWriter.currentGroup);
                removeGroups = slotWriter.removeGroup();
                if (z3) {
                    slotWriter.skipToGroupEnd();
                    slotWriter.endGroup();
                    slotWriter.skipToGroupEnd();
                    slotWriter.endGroup();
                }
            } else {
                removeGroups = slotWriter.removeGroups(i, groupSize);
                slotWriter.removeSlots(dataIndex, i3, i - 1);
            }
            if (removeGroups) {
                ComposerKt.composeRuntimeError("Unexpectedly removed anchors");
                throw null;
            }
            slotWriter2.nodeCount += SlotTableKt.isNode(iArr, i4) ? 1 : SlotTableKt.nodeCount(iArr, i4);
            if (z2) {
                slotWriter2.currentGroup = i8;
                slotWriter2.currentSlot = i5 + i3;
            }
            if (containsAnyGroupMarks) {
                slotWriter2.updateContainsMark(i6);
            }
            return emptyList;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public SlotWriter(SlotTable slotTable) {
        Intrinsics.A03(slotTable, 1);
        this.table = slotTable;
        int[] iArr = slotTable.groups;
        this.groups = iArr;
        Object[] objArr = slotTable.slots;
        this.slots = objArr;
        this.anchors = slotTable.anchors;
        int i = slotTable.groupsSize;
        this.groupGapStart = i;
        this.groupGapLen = (iArr.length / 5) - i;
        this.currentGroupEnd = i;
        int i2 = slotTable.slotsSize;
        this.slotsGapStart = i2;
        this.slotsGapLen = objArr.length - i2;
        this.slotsGapOwner = i;
        this.startStack = new IntStack();
        this.endStack = new IntStack();
        this.nodeCountStack = new IntStack();
        this.parent = -1;
    }

    private final int dataAnchorToDataIndex(int i, int i2, int i3) {
        return i < 0 ? (i3 - i2) + i + 1 : i;
    }

    private final int dataIndexToDataAnchor(int i, int i2, int i3, int i4) {
        return i > i2 ? -(((i4 - i3) - i) + 1) : i;
    }

    private final void moveAnchors(int i, int i2, int i3) {
        int i4 = i3 + i;
        int size$runtime_release = getSize$runtime_release();
        ArrayList arrayList = this.anchors;
        int locationOf = SlotTableKt.locationOf(arrayList, i, size$runtime_release);
        ArrayList A0v = AnonymousClass000.A0v();
        if (locationOf >= 0) {
            while (locationOf < arrayList.size()) {
                Object obj = arrayList.get(locationOf);
                Intrinsics.A01(obj);
                Anchor anchor = (Anchor) obj;
                int anchorIndex = anchorIndex(anchor);
                if (anchorIndex < i || anchorIndex >= i4) {
                    break;
                }
                A0v.add(anchor);
                arrayList = this.anchors;
                arrayList.remove(locationOf);
            }
        }
        int i5 = i2 - i;
        int size = A0v.size();
        for (int i6 = 0; i6 < size; i6++) {
            Anchor anchor2 = (Anchor) A0v.get(i6);
            int anchorIndex2 = anchorIndex(anchor2) + i5;
            if (anchorIndex2 >= this.groupGapStart) {
                anchor2.location = -(size$runtime_release - anchorIndex2);
            } else {
                anchor2.location = anchorIndex2;
            }
            ArrayList arrayList2 = this.anchors;
            arrayList2.add(SlotTableKt.locationOf(arrayList2, anchorIndex2, size$runtime_release), anchor2);
        }
    }

    private final int parentAnchorToIndex(int i) {
        return i <= -2 ? getSize$runtime_release() + i + 2 : i;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean removeGroups(int i, int i2) {
        if (i2 > 0) {
            ArrayList arrayList = this.anchors;
            moveGroupGapTo(i);
            r2 = arrayList.isEmpty() ^ true ? removeAnchors(i, i2) : false;
            this.groupGapStart = i;
            this.groupGapLen += i2;
            int i3 = this.slotsGapOwner;
            if (i3 > i) {
                this.slotsGapOwner = Math.max(i, i3 - i2);
            }
            int i4 = this.currentGroupEnd;
            if (i4 >= i) {
                this.currentGroupEnd = i4 - i2;
            }
            int i5 = this.parent;
            if (containsGroupMark(i5)) {
                updateContainsMark(i5);
            }
        }
        return r2;
    }

    public final int anchorIndex(Anchor anchor) {
        Intrinsics.A03(anchor, 0);
        int i = anchor.location;
        return i < 0 ? i + getSize$runtime_release() : i;
    }

    public final void close() {
        this.closed = true;
        if (AnonymousClass000.A1T(this.startStack.tos)) {
            moveGroupGapTo(getSize$runtime_release());
            moveSlotGapTo(this.slots.length - this.slotsGapLen, this.groupGapStart);
            recalculateMarks();
        }
        this.table.close$runtime_release(this, this.groups, this.groupGapStart, this.slots, this.slotsGapStart, this.anchors);
    }

    public final List moveFrom(SlotTable slotTable, int i) {
        Intrinsics.A03(slotTable, 0);
        if (!AnonymousClass000.A1U(this.insertCount)) {
            throw AnonymousClass000.A0X("Failed requirement.");
        }
        if (i != 0 || this.currentGroup != 0 || this.table.groupsSize != 0) {
            SlotWriter openWriter = slotTable.openWriter();
            try {
                return Companion.moveGroup(openWriter, i, this, true, true);
            } finally {
                openWriter.close();
            }
        }
        int[] iArr = this.groups;
        Object[] objArr = this.slots;
        ArrayList arrayList = this.anchors;
        int[] iArr2 = slotTable.groups;
        int i2 = slotTable.groupsSize;
        Object[] objArr2 = slotTable.slots;
        int i3 = slotTable.slotsSize;
        this.groups = iArr2;
        this.slots = objArr2;
        this.anchors = slotTable.anchors;
        this.groupGapStart = i2;
        this.groupGapLen = (iArr2.length / 5) - i2;
        this.slotsGapStart = i3;
        this.slotsGapLen = objArr2.length - i3;
        this.slotsGapOwner = i2;
        slotTable.setTo$runtime_release(iArr, 0, objArr, 0, arrayList);
        return this.anchors;
    }

    public final List moveIntoGroupFrom(int i, SlotTable slotTable, int i2) {
        Intrinsics.A03(slotTable, 1);
        ComposerKt.runtimeCheck(this.insertCount <= 0 && groupSize(this.currentGroup + i) == 1);
        int i3 = this.currentGroup;
        int i4 = this.currentSlot;
        int i5 = this.currentSlotEnd;
        advanceBy(i);
        startGroup();
        beginInsert();
        SlotWriter openWriter = slotTable.openWriter();
        try {
            List moveGroup = Companion.moveGroup(openWriter, i2, this, false, true);
            openWriter.close();
            endInsert();
            endGroup();
            this.currentGroup = i3;
            this.currentSlot = i4;
            this.currentSlotEnd = i5;
            return moveGroup;
        } catch (Throwable th) {
            openWriter.close();
            throw th;
        }
    }

    public final List moveTo(Anchor anchor, int i, SlotWriter slotWriter) {
        int anchorIndex;
        int i2;
        C02000zV.A1M(anchor, 0, slotWriter);
        if (!AnonymousClass000.A1U(slotWriter.insertCount) || this.insertCount != 0 || !anchor.getValid() || (i2 = this.currentGroup) > (anchorIndex = anchorIndex(anchor) + i) || anchorIndex >= this.currentGroupEnd) {
            throw AnonymousClass000.A0X("Failed requirement.");
        }
        int parent = parent(this.groups, anchorIndex);
        int groupSize = groupSize(anchorIndex);
        int nodeCount = isNode(anchorIndex) ? 1 : nodeCount(anchorIndex);
        List moveGroup = Companion.moveGroup(this, anchorIndex, slotWriter, false, false);
        updateContainsMark(parent);
        boolean A1U = AnonymousClass000.A1U(nodeCount);
        while (parent >= i2) {
            int groupIndexToAddress = groupIndexToAddress(parent);
            int[] iArr = this.groups;
            SlotTableKt.updateGroupSize(iArr, groupIndexToAddress, C02000zV.A03(groupIndexToAddress, iArr) - groupSize);
            if (A1U) {
                if (SlotTableKt.isNode(iArr, groupIndexToAddress)) {
                    A1U = false;
                } else {
                    SlotTableKt.updateNodeCount(iArr, groupIndexToAddress, SlotTableKt.nodeCount(iArr, groupIndexToAddress) - nodeCount);
                }
            }
            parent = parent(iArr, parent);
        }
        if (A1U) {
            ComposerKt.runtimeCheck(this.nodeCount >= nodeCount);
            this.nodeCount -= nodeCount;
        }
        return moveGroup;
    }

    public final int parent(Anchor anchor) {
        Intrinsics.A03(anchor, 0);
        if (anchor.getValid()) {
            return parent(this.groups, anchorIndex(anchor));
        }
        return -1;
    }

    public final void seek(Anchor anchor) {
        Intrinsics.A03(anchor, 0);
        advanceBy(anchorIndex(anchor) - this.currentGroup);
    }

    public static final /* synthetic */ int access$dataIndexToDataAnchor(SlotWriter slotWriter, int i, int i2, int i3, int i4) {
        return i > i2 ? -(((i4 - i3) - i) + 1) : i;
    }

    public static /* synthetic */ Anchor anchor$default(SlotWriter slotWriter, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = slotWriter.currentGroup;
        }
        return slotWriter.anchor(i);
    }

    private final boolean childContainsAnyMarks(int i) {
        int i2 = i + 1;
        int groupSize = i + groupSize(i);
        while (i2 < groupSize) {
            if (SlotTableKt.containsAnyMark(this.groups, groupIndexToAddress(i2))) {
                return true;
            }
            i2 += groupSize(i2);
        }
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean containsAnyGroupMarks(int i) {
        return i >= 0 && SlotTableKt.containsAnyMark(this.groups, groupIndexToAddress(i));
    }

    private final boolean containsGroupMark(int i) {
        return i >= 0 && SlotTableKt.containsMark(this.groups, groupIndexToAddress(i));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final int dataIndex(int i) {
        return dataIndex(this.groups, groupIndexToAddress(i));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final int dataIndexToDataAddress(int i) {
        return i >= this.slotsGapStart ? i + this.slotsGapLen : i;
    }

    private final List dataIndexes(int[] iArr) {
        int[] iArr2 = this.groups;
        List A0w = C02000zV.A0w(iArr2, 4, iArr2.length);
        List plus = CollectionsKt___CollectionsKt.plus((Collection) CollectionsKt___CollectionsKt.slice(A0w, RangesKt___RangesKt.until(0, this.groupGapStart)), (Iterable) CollectionsKt___CollectionsKt.slice(A0w, RangesKt___RangesKt.until(this.groupGapStart + this.groupGapLen, iArr.length / 5)));
        ArrayList A0t = C02000zV.A0t(plus);
        int size = plus.size();
        for (int i = 0; i < size; i++) {
            int A07 = AnonymousClass001.A07(plus.get(i));
            int i2 = this.slotsGapLen;
            int length = this.slots.length;
            if (A07 < 0) {
                A07 = (length - i2) + A07 + 1;
            }
            AnonymousClass002.A1O(A0t, A07);
        }
        return A0t;
    }

    private final void fixParentAnchorsFor(int i, int i2, int i3) {
        int parentIndexToAnchor = parentIndexToAnchor(i, this.groupGapStart);
        while (i3 < i2) {
            int[] iArr = this.groups;
            int groupIndexToAddress = groupIndexToAddress(i3) * 5;
            iArr[groupIndexToAddress + 2] = parentIndexToAnchor;
            int i4 = iArr[groupIndexToAddress + 3] + i3;
            fixParentAnchorsFor(i3, i4, i3 + 1);
            i3 = i4;
        }
    }

    private final int getCapacity() {
        return this.groups.length / 5;
    }

    public static final boolean groupAsString$isStarted(SlotWriter slotWriter, int i) {
        if (i < slotWriter.currentGroup) {
            return i == slotWriter.parent || slotWriter.startStack.indexOf(i) >= 0 || groupAsString$isStarted(slotWriter, slotWriter.parent(slotWriter.groups, i));
        }
        return false;
    }

    private final int groupIndexToAddress(int i) {
        return i >= this.groupGapStart ? i + this.groupGapLen : i;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void insertGroups(int i) {
        if (i > 0) {
            int i2 = this.currentGroup;
            moveGroupGapTo(i2);
            int i3 = this.groupGapStart;
            int i4 = this.groupGapLen;
            int[] iArr = this.groups;
            int length = iArr.length / 5;
            int i5 = length - i4;
            if (i4 < i) {
                int max = Math.max(Math.max(length << 1, i5 + i), 32);
                int[] iArr2 = new int[max * 5];
                int i6 = max - i5;
                System.arraycopy(iArr, 0, iArr2, 0, i3 * 5);
                int i7 = (i4 + i3) * 5;
                System.arraycopy(iArr, i7, iArr2, (i3 + i6) * 5, (length * 5) - i7);
                this.groups = iArr2;
                iArr = iArr2;
                i4 = i6;
            }
            int i8 = this.currentGroupEnd;
            if (i8 >= i3) {
                this.currentGroupEnd = i8 + i;
            }
            int i9 = i3 + i;
            this.groupGapStart = i9;
            this.groupGapLen = i4 - i;
            int dataIndex = i5 > 0 ? dataIndex(i2 + i) : 0;
            int i10 = this.slotsGapOwner;
            int i11 = i10 >= i3 ? this.slotsGapStart : 0;
            int i12 = this.slotsGapLen;
            int length2 = this.slots.length;
            if (dataIndex > i11) {
                dataIndex = -(((length2 - i12) - dataIndex) + 1);
            }
            for (int i13 = i3; i13 < i9; i13++) {
                iArr[(i13 * 5) + 4] = dataIndex;
            }
            if (i10 >= i3) {
                this.slotsGapOwner = i10 + i;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void insertSlots(int i, int i2) {
        if (i > 0) {
            moveSlotGapTo(this.currentSlot, i2);
            int i3 = this.slotsGapStart;
            int i4 = this.slotsGapLen;
            if (i4 < i) {
                Object[] objArr = this.slots;
                int length = objArr.length;
                int i5 = length - i4;
                int max = Math.max(Math.max(length << 1, i5 + i), 32);
                Object[] objArr2 = new Object[max];
                for (int i6 = 0; i6 < max; i6++) {
                    objArr2[i6] = null;
                }
                int i7 = max - i5;
                int i8 = i4 + i3;
                System.arraycopy(objArr, 0, objArr2, 0, i3);
                System.arraycopy(objArr, i8, objArr2, i3 + i7, length - i8);
                this.slots = objArr2;
                i4 = i7;
            }
            int i9 = this.currentSlotEnd;
            if (i9 >= i3) {
                this.currentSlotEnd = i9 + i;
            }
            this.slotsGapStart = i3 + i;
            this.slotsGapLen = i4 - i;
        }
    }

    private final List keys() {
        int[] iArr = this.groups;
        List A0w = C02000zV.A0w(iArr, 0, iArr.length);
        ArrayList A0t = C02000zV.A0t(A0w);
        int size = A0w.size();
        for (int i = 0; i < size; i++) {
            Object obj = A0w.get(i);
            ((Number) obj).intValue();
            int i2 = this.groupGapStart;
            if (i < i2 || i >= i2 + this.groupGapLen) {
                A0t.add(obj);
            }
        }
        return A0t;
    }

    public static /* synthetic */ void markGroup$default(SlotWriter slotWriter, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = slotWriter.parent;
        }
        slotWriter.markGroup(i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void moveGroupGapTo(int i) {
        int i2 = this.groupGapLen;
        int i3 = this.groupGapStart;
        if (i3 != i) {
            if (!this.anchors.isEmpty()) {
                updateAnchors(i3, i);
            }
            if (i2 > 0) {
                int[] iArr = this.groups;
                int i4 = i * 5;
                int i5 = i2 * 5;
                int i6 = i3 * 5;
                if (i < i3) {
                    ArraysKt___ArraysJvmKt.copyInto(iArr, iArr, i5 + i4, i4, i6);
                } else {
                    ArraysKt___ArraysJvmKt.copyInto(iArr, iArr, i6, i6 + i5, i4 + i5);
                }
            }
            if (i < i3) {
                i3 = i + i2;
            }
            int length = this.groups.length / 5;
            ComposerKt.runtimeCheck(i3 < length);
            while (i3 < length) {
                int[] iArr2 = this.groups;
                int A02 = C02000zV.A02(i3, iArr2);
                int parentIndexToAnchor = parentIndexToAnchor(parentAnchorToIndex(A02), i);
                if (parentIndexToAnchor != A02) {
                    iArr2[(i3 * 5) + 2] = parentIndexToAnchor;
                }
                i3++;
                if (i3 == i) {
                    i3 += i2;
                }
            }
        }
        this.groupGapStart = i;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void moveSlotGapTo(int i, int i2) {
        String str;
        int i3 = this.slotsGapLen;
        int i4 = this.slotsGapStart;
        int i5 = this.slotsGapOwner;
        if (i4 != i) {
            Object[] objArr = this.slots;
            if (i < i4) {
                ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, i + i3, i, i4);
            } else {
                ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, i4, i4 + i3, i + i3);
            }
            ArraysKt___ArraysJvmKt.fill(objArr, (Object) null, i, i + i3);
        }
        int min = Math.min(i2 + 1, getSize$runtime_release());
        if (i5 != min) {
            int length = this.slots.length - i3;
            if (min < i5) {
                int groupIndexToAddress = groupIndexToAddress(min);
                int groupIndexToAddress2 = groupIndexToAddress(i5);
                int i6 = this.groupGapStart;
                while (groupIndexToAddress < groupIndexToAddress2) {
                    int[] iArr = this.groups;
                    int A00 = C02010zW.A00(groupIndexToAddress, iArr);
                    if (A00 < 0) {
                        str = "Unexpected anchor value, expected a positive anchor";
                        ComposerKt.composeRuntimeError(str);
                        throw null;
                    }
                    iArr[(groupIndexToAddress * 5) + 4] = -((length - A00) + 1);
                    groupIndexToAddress++;
                    if (groupIndexToAddress == i6) {
                        groupIndexToAddress += this.groupGapLen;
                    }
                }
                this.slotsGapOwner = min;
            } else {
                int groupIndexToAddress3 = groupIndexToAddress(i5);
                int groupIndexToAddress4 = groupIndexToAddress(min);
                while (groupIndexToAddress3 < groupIndexToAddress4) {
                    int[] iArr2 = this.groups;
                    int A002 = C02010zW.A00(groupIndexToAddress3, iArr2);
                    if (A002 >= 0) {
                        str = "Unexpected anchor value, expected a negative anchor";
                        ComposerKt.composeRuntimeError(str);
                        throw null;
                    }
                    iArr2[(groupIndexToAddress3 * 5) + 4] = A002 + length + 1;
                    groupIndexToAddress3++;
                    if (groupIndexToAddress3 == this.groupGapStart) {
                        groupIndexToAddress3 += this.groupGapLen;
                    }
                }
                this.slotsGapOwner = min;
            }
        }
        this.slotsGapStart = i;
    }

    private final int parentIndexToAnchor(int i, int i2) {
        return i >= i2 ? -((getSize$runtime_release() - i) + 2) : i;
    }

    private final void recalculateMarks() {
        PrioritySet prioritySet = this.pendingRecalculateMarks;
        if (prioritySet != null) {
            while (C02000zV.A1Y(prioritySet.list)) {
                updateContainsMarkNow(prioritySet.takeMax(), prioritySet);
            }
        }
    }

    private final boolean removeAnchors(int i, int i2) {
        int i3 = i2 + i;
        int length = (this.groups.length / 5) - this.groupGapLen;
        ArrayList arrayList = this.anchors;
        int locationOf = SlotTableKt.locationOf(arrayList, i3, length);
        if (locationOf >= arrayList.size()) {
            locationOf--;
        }
        int i4 = locationOf + 1;
        int i5 = 0;
        while (locationOf >= 0) {
            Object obj = this.anchors.get(locationOf);
            Intrinsics.A01(obj);
            Anchor anchor = (Anchor) obj;
            int anchorIndex = anchorIndex(anchor);
            if (anchorIndex < i) {
                break;
            }
            if (anchorIndex < i3) {
                anchor.location = Integer.MIN_VALUE;
                if (i5 == 0) {
                    i5 = locationOf + 1;
                }
                i4 = locationOf;
            }
            locationOf--;
        }
        if (i4 >= i5) {
            return false;
        }
        this.anchors.subList(i4, i5).clear();
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void removeSlots(int i, int i2, int i3) {
        if (i2 > 0) {
            int i4 = this.slotsGapLen;
            int i5 = i + i2;
            moveSlotGapTo(i5, i3);
            this.slotsGapStart = i;
            this.slotsGapLen = i4 + i2;
            ArraysKt___ArraysJvmKt.fill(this.slots, (Object) null, i, i5);
            int i6 = this.currentSlotEnd;
            if (i6 >= i) {
                this.currentSlotEnd = i6 - i2;
            }
        }
    }

    private final int restoreCurrentGroupEnd() {
        int length = ((this.groups.length / 5) - this.groupGapLen) - this.endStack.pop();
        this.currentGroupEnd = length;
        return length;
    }

    private final void saveCurrentGroupEnd() {
        this.endStack.push(((this.groups.length / 5) - this.groupGapLen) - this.currentGroupEnd);
    }

    private final int slotIndex(int[] iArr, int i) {
        if (i >= this.groups.length / 5) {
            return this.slots.length - this.slotsGapLen;
        }
        int slotAnchor = SlotTableKt.slotAnchor(iArr, i);
        return slotAnchor < 0 ? (this.slots.length - this.slotsGapLen) + slotAnchor + 1 : slotAnchor;
    }

    private final void updateAnchors(int i, int i2) {
        int i3;
        int length = (this.groups.length / 5) - this.groupGapLen;
        ArrayList arrayList = this.anchors;
        if (i < i2) {
            int locationOf = SlotTableKt.locationOf(arrayList, i, length);
            while (true) {
                ArrayList arrayList2 = this.anchors;
                if (locationOf >= arrayList2.size()) {
                    return;
                }
                Object obj = arrayList2.get(locationOf);
                Intrinsics.A01(obj);
                Anchor anchor = (Anchor) obj;
                int i4 = anchor.location;
                if (i4 >= 0 || (i3 = i4 + length) >= i2) {
                    return;
                }
                anchor.location = i3;
                locationOf++;
            }
        } else {
            int locationOf2 = SlotTableKt.locationOf(arrayList, i2, length);
            while (true) {
                ArrayList arrayList3 = this.anchors;
                if (locationOf2 >= arrayList3.size()) {
                    return;
                }
                Object obj2 = arrayList3.get(locationOf2);
                Intrinsics.A01(obj2);
                Anchor anchor2 = (Anchor) obj2;
                int i5 = anchor2.location;
                if (i5 < 0) {
                    return;
                }
                anchor2.location = -(length - i5);
                locationOf2++;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateContainsMark(int i) {
        if (i >= 0) {
            PrioritySet prioritySet = this.pendingRecalculateMarks;
            if (prioritySet == null) {
                prioritySet = new PrioritySet(AnonymousClass000.A0v());
                this.pendingRecalculateMarks = prioritySet;
            }
            prioritySet.add(i);
        }
    }

    private final void updateDataIndex(int[] iArr, int i, int i2) {
        int i3 = this.slotsGapStart;
        int i4 = this.slotsGapLen;
        int length = this.slots.length;
        if (i2 > i3) {
            i2 = -(((length - i4) - i2) + 1);
        }
        iArr[(i * 5) + 4] = i2;
    }

    public final void addToGroupSizeAlongSpine(int i, int i2) {
        while (i > 0) {
            int[] iArr = this.groups;
            int i3 = i * 5;
            SlotTableKt.updateGroupSize(iArr, i, iArr[i3 + 3] + i2);
            i = groupIndexToAddress(parentAnchorToIndex(iArr[i3 + 2]));
        }
    }

    public final void advanceBy(int i) {
        if (i < 0) {
            throw AnonymousClass000.A0X("Cannot seek backwards");
        }
        if (this.insertCount > 0) {
            throw AnonymousClass000.A0Z("Cannot call seek() while inserting");
        }
        if (i == 0) {
            return;
        }
        int i2 = this.currentGroup + i;
        int i3 = this.parent;
        if (i2 >= i3 && i2 <= this.currentGroupEnd) {
            this.currentGroup = i2;
            int dataIndex = dataIndex(this.groups, groupIndexToAddress(i2));
            this.currentSlot = dataIndex;
            this.currentSlotEnd = dataIndex;
            return;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Cannot seek outside the current group (");
        A0o.append(i3);
        A0o.append('-');
        A0o.append(this.currentGroupEnd);
        ComposerKt.composeRuntimeError(AnonymousClass000.A0l(A0o, ')'));
        throw null;
    }

    public final Anchor anchor(int i) {
        ArrayList arrayList = this.anchors;
        int size$runtime_release = getSize$runtime_release();
        int search = SlotTableKt.search(arrayList, i, size$runtime_release);
        if (search >= 0) {
            Object obj = arrayList.get(search);
            Intrinsics.A01(obj);
            return (Anchor) obj;
        }
        if (i > this.groupGapStart) {
            i = -(size$runtime_release - i);
        }
        Anchor anchor = new Anchor(i);
        arrayList.add(-(search + 1), anchor);
        return anchor;
    }

    public final void beginInsert() {
        int i = this.insertCount;
        this.insertCount = i + 1;
        if (i == 0) {
            saveCurrentGroupEnd();
        }
    }

    public final int endGroup() {
        int i;
        boolean A1U = AnonymousClass000.A1U(this.insertCount);
        int i2 = this.currentGroup;
        int i3 = this.currentGroupEnd;
        int i4 = this.parent;
        int groupIndexToAddress = groupIndexToAddress(i4);
        int i5 = this.nodeCount;
        int i6 = i2 - i4;
        int[] iArr = this.groups;
        boolean isNode = SlotTableKt.isNode(iArr, groupIndexToAddress);
        if (A1U) {
            SlotTableKt.updateGroupSize(iArr, groupIndexToAddress, i6);
            SlotTableKt.updateNodeCount(iArr, groupIndexToAddress, i5);
            this.nodeCount = this.nodeCountStack.pop() + (isNode ? 1 : i5);
            this.parent = parent(iArr, i4);
            return i5;
        }
        if (i2 != i3) {
            throw AnonymousClass000.A0X("Expected to be at the end of a group");
        }
        int A03 = C02000zV.A03(groupIndexToAddress, iArr);
        int nodeCount = SlotTableKt.nodeCount(iArr, groupIndexToAddress);
        SlotTableKt.updateGroupSize(iArr, groupIndexToAddress, i6);
        SlotTableKt.updateNodeCount(iArr, groupIndexToAddress, i5);
        int pop = this.startStack.pop();
        restoreCurrentGroupEnd();
        this.parent = pop;
        int parent = parent(iArr, i4);
        int pop2 = this.nodeCountStack.pop();
        this.nodeCount = pop2;
        if (parent == pop) {
            i = pop2 + (isNode ? 0 : i5 - nodeCount);
        } else {
            int i7 = i6 - A03;
            int i8 = i5 - nodeCount;
            if (isNode) {
                i8 = 0;
            }
            if (i7 != 0 || i8 != 0) {
                while (parent != 0 && parent != pop && (i8 != 0 || i7 != 0)) {
                    int groupIndexToAddress2 = groupIndexToAddress(parent);
                    if (i7 != 0) {
                        SlotTableKt.updateGroupSize(iArr, groupIndexToAddress2, C02000zV.A03(groupIndexToAddress2, iArr) + i7);
                    }
                    if (i8 != 0) {
                        SlotTableKt.updateNodeCount(iArr, groupIndexToAddress2, SlotTableKt.nodeCount(iArr, groupIndexToAddress2) + i8);
                    }
                    if (SlotTableKt.isNode(iArr, groupIndexToAddress2)) {
                        i8 = 0;
                    }
                    parent = parent(iArr, parent);
                }
            }
            i = pop2 + i8;
        }
        this.nodeCount = i;
        return i5;
    }

    public final void endInsert() {
        int i = this.insertCount;
        if (i <= 0) {
            throw AnonymousClass000.A0Z("Unbalanced begin/end insert");
        }
        int i2 = i - 1;
        this.insertCount = i2;
        if (i2 == 0) {
            if (this.nodeCountStack.tos == this.startStack.tos) {
                restoreCurrentGroupEnd();
            } else {
                ComposerKt.composeRuntimeError("startGroup/endGroup mismatch while inserting");
                throw null;
            }
        }
    }

    public final void ensureStarted(int i) {
        String str;
        if (this.insertCount <= 0) {
            int i2 = this.parent;
            if (i2 == i) {
                return;
            }
            if (i >= i2 && i < this.currentGroupEnd) {
                int i3 = this.currentGroup;
                int i4 = this.currentSlot;
                int i5 = this.currentSlotEnd;
                this.currentGroup = i;
                startGroup();
                this.currentGroup = i3;
                this.currentSlot = i4;
                this.currentSlotEnd = i5;
                return;
            }
            str = C00170Hu.A0A("Started group at ", " must be a subgroup of the group at ", i, i2);
        } else {
            str = "Cannot call ensureStarted() while inserting";
        }
        throw AnonymousClass000.A0X(str);
    }

    public final boolean getClosed() {
        return this.closed;
    }

    public final int getCurrentGroup() {
        return this.currentGroup;
    }

    public final int getParent() {
        return this.parent;
    }

    public final int getSize$runtime_release() {
        return (this.groups.length / 5) - this.groupGapLen;
    }

    public final SlotTable getTable$runtime_release() {
        return this.table;
    }

    public final int groupKey(int i) {
        return this.groups[groupIndexToAddress(i) * 5];
    }

    public final int groupSize(int i) {
        return C02000zV.A03(groupIndexToAddress(i), this.groups);
    }

    public final Iterator groupSlots() {
        int[] iArr = this.groups;
        int i = this.currentGroup;
        return new SlotWriter$groupSlots$1(dataIndex(iArr, groupIndexToAddress(i)), dataIndex(iArr, groupIndexToAddress(i + groupSize(i))), this);
    }

    public final boolean indexInCurrentGroup(int i) {
        return indexInGroup(i, this.currentGroup);
    }

    public final boolean indexInGroup(int i, int i2) {
        int groupSize;
        int indexOf;
        if (i2 == this.parent) {
            groupSize = this.currentGroupEnd;
        } else {
            IntStack intStack = this.startStack;
            groupSize = (i2 > intStack.peekOr(0) || (indexOf = intStack.indexOf(i2)) < 0) ? groupSize(i2) + i2 : ((this.groups.length / 5) - this.groupGapLen) - this.endStack.slots[indexOf];
        }
        return i > i2 && i < groupSize;
    }

    public final boolean indexInParent(int i) {
        int i2 = this.parent;
        if (i <= i2 || i >= this.currentGroupEnd) {
            return i2 == 0 && i == 0;
        }
        return true;
    }

    public final void insertAux(Object obj) {
        String str;
        if (this.insertCount >= 0) {
            int i = this.parent;
            int groupIndexToAddress = groupIndexToAddress(i);
            if (!SlotTableKt.hasAux(this.groups, groupIndexToAddress)) {
                insertSlots(1, i);
                int[] iArr = this.groups;
                int auxIndex = auxIndex(iArr, groupIndexToAddress);
                int dataIndexToDataAddress = dataIndexToDataAddress(auxIndex);
                int i2 = this.currentSlot;
                if (i2 > auxIndex) {
                    int i3 = i2 - auxIndex;
                    if (i3 >= 3) {
                        throw AnonymousClass000.A0Z("Moving more than two slot not supported");
                    }
                    if (i3 > 1) {
                        Object[] objArr = this.slots;
                        objArr[dataIndexToDataAddress + 2] = objArr[dataIndexToDataAddress + 1];
                    }
                    Object[] objArr2 = this.slots;
                    objArr2[dataIndexToDataAddress + 1] = objArr2[dataIndexToDataAddress];
                }
                SlotTableKt.addAux(iArr, groupIndexToAddress);
                this.slots[dataIndexToDataAddress] = obj;
                this.currentSlot = i2 + 1;
                return;
            }
            str = "Group already has auxiliary data";
        } else {
            str = "Cannot insert auxiliary data when not inserting";
        }
        ComposerKt.composeRuntimeError(str);
        throw null;
    }

    public final void insertParentGroup(int i) {
        if (this.insertCount != 0) {
            ComposerKt.composeRuntimeError("Writer cannot be inserting");
            throw null;
        }
        if (isGroupEnd()) {
            beginInsert();
            startGroup(i);
            endGroup();
            endInsert();
            return;
        }
        int i2 = this.currentGroup;
        int[] iArr = this.groups;
        int parent = parent(iArr, i2);
        int groupSize = parent + groupSize(parent);
        int i3 = groupSize - i2;
        int i4 = i2;
        int i5 = 0;
        while (i4 < groupSize) {
            int groupIndexToAddress = groupIndexToAddress(i4);
            i5 += SlotTableKt.nodeCount(iArr, groupIndexToAddress);
            i4 += C02000zV.A03(groupIndexToAddress, iArr);
        }
        int A00 = C02010zW.A00(groupIndexToAddress(i2), iArr);
        beginInsert();
        insertGroups(1);
        endInsert();
        int groupIndexToAddress2 = groupIndexToAddress(i2);
        int[] iArr2 = this.groups;
        int i6 = groupIndexToAddress2 * 5;
        iArr2[i6] = i;
        iArr2[i6 + 1] = 0;
        iArr2[i6 + 2] = parent;
        iArr2[i6 + 3] = 0;
        iArr2[i6 + 4] = A00;
        SlotTableKt.updateGroupSize(iArr2, groupIndexToAddress2, i3 + 1);
        SlotTableKt.updateNodeCount(iArr2, groupIndexToAddress2, i5);
        addToGroupSizeAlongSpine(groupIndexToAddress(parent), 1);
        fixParentAnchorsFor(parent, groupSize, i2);
        this.currentGroup = groupSize;
    }

    public final boolean isGroupEnd() {
        return AnonymousClass000.A1V(this.currentGroup, this.currentGroupEnd);
    }

    public final boolean isNode(int i) {
        return SlotTableKt.isNode(this.groups, groupIndexToAddress(i));
    }

    public final void moveGroup(int i) {
        if (this.insertCount != 0) {
            throw AnonymousClass000.A0X("Cannot move a group while inserting");
        }
        if (AnonymousClass001.A1T(i)) {
            if (i == 0) {
                return;
            }
            int i2 = this.currentGroup;
            int i3 = this.parent;
            int i4 = this.currentGroupEnd;
            int i5 = i2;
            while (true) {
                int[] iArr = this.groups;
                int groupIndexToAddress = groupIndexToAddress(i5);
                if (i <= 0) {
                    int A03 = C02000zV.A03(groupIndexToAddress, iArr);
                    int i6 = this.currentSlot;
                    int dataIndex = dataIndex(iArr, groupIndexToAddress);
                    int i7 = i5 + A03;
                    int dataIndex2 = dataIndex(iArr, groupIndexToAddress(i7));
                    int i8 = dataIndex2 - dataIndex;
                    insertSlots(i8, Math.max(i2 - 1, 0));
                    insertGroups(A03);
                    int[] iArr2 = this.groups;
                    int groupIndexToAddress2 = groupIndexToAddress(i7) * 5;
                    ArraysKt___ArraysJvmKt.copyInto(iArr2, iArr2, groupIndexToAddress(i2) * 5, groupIndexToAddress2, (A03 * 5) + groupIndexToAddress2);
                    if (i8 > 0) {
                        Object[] objArr = this.slots;
                        ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, i6, dataIndexToDataAddress(dataIndex + i8), dataIndexToDataAddress(dataIndex2 + i8));
                    }
                    int i9 = dataIndex + i8;
                    int i10 = i9 - i6;
                    int i11 = this.slotsGapStart;
                    int i12 = this.slotsGapLen;
                    int length = this.slots.length;
                    int i13 = this.slotsGapOwner;
                    int i14 = i2 + A03;
                    for (int i15 = i2; i15 < i14; i15++) {
                        int groupIndexToAddress3 = groupIndexToAddress(i15);
                        int dataIndex3 = dataIndex(iArr2, groupIndexToAddress3) - i10;
                        int i16 = i11;
                        if (i13 < groupIndexToAddress3) {
                            i16 = 0;
                        }
                        if (dataIndex3 > i16) {
                            dataIndex3 = -(((length - i12) - dataIndex3) + 1);
                        }
                        updateDataIndex(iArr2, groupIndexToAddress3, dataIndex3);
                    }
                    moveAnchors(i7, i2, A03);
                    if (!(!removeGroups(i7, A03))) {
                        ComposerKt.composeRuntimeError("Unexpectedly removed anchors");
                        throw null;
                    }
                    fixParentAnchorsFor(i3, this.currentGroupEnd, i2);
                    if (i8 > 0) {
                        removeSlots(i9, i8, i7 - 1);
                        return;
                    }
                    return;
                }
                i5 += C02000zV.A03(groupIndexToAddress, iArr);
                if (i5 > i4) {
                    break;
                } else {
                    i--;
                }
            }
        }
        throw AnonymousClass000.A0X("Parameter offset is out of bounds");
    }

    public final int nodeCount(int i) {
        return SlotTableKt.nodeCount(this.groups, groupIndexToAddress(i));
    }

    public final boolean removeGroup() {
        if (this.insertCount != 0) {
            throw AnonymousClass000.A0X("Cannot remove group while inserting");
        }
        int i = this.currentGroup;
        int i2 = this.currentSlot;
        int skipGroup = skipGroup();
        PrioritySet prioritySet = this.pendingRecalculateMarks;
        if (prioritySet != null) {
            while (C02000zV.A1Y(prioritySet.list) && prioritySet.peek() >= i) {
                prioritySet.takeMax();
            }
        }
        boolean removeGroups = removeGroups(i, this.currentGroup - i);
        removeSlots(i2, this.currentSlot - i2, i - 1);
        this.currentGroup = i;
        this.currentSlot = i2;
        this.nodeCount -= skipGroup;
        return removeGroups;
    }

    public final void reset() {
        if (this.insertCount != 0) {
            ComposerKt.composeRuntimeError("Cannot reset when inserting");
            throw null;
        }
        recalculateMarks();
        this.currentGroup = 0;
        this.currentGroupEnd = (this.groups.length / 5) - this.groupGapLen;
        this.currentSlot = 0;
        this.currentSlotEnd = 0;
        this.nodeCount = 0;
    }

    public final void set(Object obj) {
        int i = this.currentSlot;
        if (i <= this.currentSlotEnd) {
            this.slots[dataIndexToDataAddress(i - 1)] = obj;
        } else {
            ComposerKt.composeRuntimeError("Writing to an invalid slot");
            throw null;
        }
    }

    public final Object skip() {
        if (this.insertCount > 0) {
            insertSlots(1, this.parent);
        }
        Object[] objArr = this.slots;
        int i = this.currentSlot;
        this.currentSlot = i + 1;
        return objArr[dataIndexToDataAddress(i)];
    }

    public final int skipGroup() {
        int i = this.currentGroup;
        int groupIndexToAddress = groupIndexToAddress(i);
        int[] iArr = this.groups;
        int A03 = i + C02000zV.A03(groupIndexToAddress, iArr);
        this.currentGroup = A03;
        this.currentSlot = dataIndex(iArr, groupIndexToAddress(A03));
        if (SlotTableKt.isNode(iArr, groupIndexToAddress)) {
            return 1;
        }
        return SlotTableKt.nodeCount(iArr, groupIndexToAddress);
    }

    public final void skipToGroupEnd() {
        int i = this.currentGroupEnd;
        this.currentGroup = i;
        this.currentSlot = dataIndex(this.groups, groupIndexToAddress(i));
    }

    public final void startData(int i, Object obj) {
        startGroup(i, Composer.Companion.Empty, false, obj);
    }

    public final void startGroup(int i) {
        Object obj = Composer.Companion.Empty;
        startGroup(i, obj, false, obj);
    }

    public final void startNode(Object obj) {
        startGroup(125, obj, true, Composer.Companion.Empty);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("SlotWriter(current = ");
        A0o.append(this.currentGroup);
        A0o.append(" end=");
        A0o.append(this.currentGroupEnd);
        A0o.append(" size = ");
        A0o.append(getSize$runtime_release());
        A0o.append(" gap=");
        int i = this.groupGapStart;
        A0o.append(i);
        A0o.append('-');
        A0o.append(i + this.groupGapLen);
        return AnonymousClass000.A0l(A0o, ')');
    }

    public final void updateAux(Object obj) {
        int groupIndexToAddress = groupIndexToAddress(this.currentGroup);
        int[] iArr = this.groups;
        if (SlotTableKt.hasAux(iArr, groupIndexToAddress)) {
            this.slots[dataIndexToDataAddress(auxIndex(iArr, groupIndexToAddress))] = obj;
        } else {
            ComposerKt.composeRuntimeError("Updating the data of a group that was not created with a data slot");
            throw null;
        }
    }

    public final void updateNode(Object obj) {
        updateNodeOfGroup(this.currentGroup, obj);
    }

    public final void updateParentNode(Object obj) {
        updateNodeOfGroup(this.parent, obj);
    }

    public final void verifyDataAnchors$runtime_release() {
        String A0x;
        int i = this.slotsGapOwner;
        int length = this.slots.length - this.slotsGapLen;
        int size$runtime_release = getSize$runtime_release();
        int i2 = 0;
        int i3 = 0;
        boolean z = false;
        while (i2 < size$runtime_release) {
            int groupIndexToAddress = groupIndexToAddress(i2);
            int[] iArr = this.groups;
            int A00 = C02010zW.A00(groupIndexToAddress, iArr);
            int dataIndex = dataIndex(iArr, groupIndexToAddress);
            if (dataIndex < i3) {
                StringBuilder A0o = AnonymousClass000.A0o("Data index out of order at ");
                A0o.append(i2);
                A0o.append(", previous = ");
                A0o.append(i3);
                A0x = AnonymousClass001.A0x(", current = ", A0o, dataIndex);
            } else if (dataIndex <= length) {
                if (A00 < 0 && !z) {
                    if (i == i2) {
                        z = true;
                    } else {
                        A0x = C00170Hu.A0A("Expected the slot gap owner to be ", " found gap at ", i, i2);
                    }
                }
                i2++;
                i3 = dataIndex;
            } else {
                A0x = C00170Hu.A0A("Data index, ", ", out of bound at ", dataIndex, i2);
            }
            throw AnonymousClass000.A0Z(A0x);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0040, code lost:
    
        throw X.AnonymousClass000.A0Z(r0);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void verifyParentAnchors$runtime_release() {
        /*
            r8 = this;
            int r7 = r8.groupGapStart
            int r6 = r8.groupGapLen
            int[] r5 = r8.groups
            int r0 = r5.length
            int r4 = r0 / 5
            r1 = 0
        La:
            java.lang.String r3 = "Expected a start relative anchor at "
            r2 = -2
            if (r1 >= r7) goto L18
            int r0 = X.C02000zV.A02(r1, r5)
            if (r0 <= r2) goto L38
            int r1 = r1 + 1
            goto La
        L18:
            int r6 = r6 + r7
        L19:
            if (r6 >= r4) goto L41
            int r1 = X.C02000zV.A02(r6, r5)
            int r0 = r8.parentAnchorToIndex(r1)
            if (r0 >= r7) goto L2c
            if (r1 > r2) goto L35
            java.lang.String r0 = X.C00170Hu.A05(r3, r6)
            goto L3c
        L2c:
            if (r1 <= r2) goto L35
            java.lang.String r0 = "Expected an end relative anchor at "
            java.lang.String r0 = X.C00170Hu.A05(r0, r6)
            goto L3c
        L35:
            int r6 = r6 + 1
            goto L19
        L38:
            java.lang.String r0 = X.C00170Hu.A05(r3, r1)
        L3c:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L41:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.SlotWriter.verifyParentAnchors$runtime_release():void");
    }

    private final int auxIndex(int[] iArr, int i) {
        return dataIndex(iArr, i) + SlotTableKt.countOneBits(iArr[(i * 5) + 1] >> 29);
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x00d8, code lost:
    
        if (r10 < 1000) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void groupAsString(java.lang.StringBuilder r9, int r10) {
        /*
            r8 = this;
            int r3 = r8.groupIndexToAddress(r10)
            java.lang.String r0 = "Group("
            r9.append(r0)
            r1 = 32
            r0 = 10
            if (r10 >= r0) goto Ld2
            r9.append(r1)
        L12:
            r9.append(r1)
        L15:
            r9.append(r1)
        L18:
            r9.append(r10)
            java.lang.String r5 = ")"
            if (r3 == r10) goto L2a
            java.lang.String r0 = "("
            r9.append(r0)
            r9.append(r3)
            r9.append(r5)
        L2a:
            r0 = 35
            r9.append(r0)
            int[] r4 = r8.groups
            int r7 = r3 * 5
            int r0 = r7 + 3
            r0 = r4[r0]
            r9.append(r0)
            boolean r6 = groupAsString$isStarted(r8, r10)
            r2 = 63
            if (r6 == 0) goto L45
            r9.append(r2)
        L45:
            r0 = 94
            r9.append(r0)
            int r0 = r7 + 2
            r1 = r4[r0]
            int r0 = r8.parentAnchorToIndex(r1)
            r9.append(r0)
            java.lang.String r0 = ": key="
            r9.append(r0)
            r0 = r4[r7]
            r9.append(r0)
            java.lang.String r0 = ", nodes="
            r9.append(r0)
            int r0 = androidx.compose.runtime.SlotTableKt.nodeCount(r4, r3)
            r9.append(r0)
            if (r6 == 0) goto L70
            r9.append(r2)
        L70:
            java.lang.String r0 = ", dataAnchor="
            r9.append(r0)
            int r0 = r7 + 4
            r0 = r4[r0]
            r9.append(r0)
            java.lang.String r0 = ", parentAnchor="
            r9.append(r0)
            r9.append(r1)
            boolean r0 = androidx.compose.runtime.SlotTableKt.isNode(r4, r3)
            if (r0 == 0) goto La3
            java.lang.String r0 = ", node="
            java.lang.StringBuilder r2 = X.AnonymousClass000.A0o(r0)
            java.lang.Object[] r1 = r8.slots
            int r0 = r8.dataIndex(r4, r3)
            int r0 = r8.dataIndexToDataAddress(r0)
            r0 = r1[r0]
            java.lang.String r0 = X.AnonymousClass000.A0j(r0, r2)
            r9.append(r0)
        La3:
            int[] r1 = r8.groups
            int r4 = r8.slotIndex(r1, r3)
            int r0 = r3 + 1
            int r3 = r8.dataIndex(r1, r0)
            if (r3 <= r4) goto Le1
            java.lang.String r0 = ", ["
            r9.append(r0)
            r2 = r4
        Lb7:
            if (r2 >= r3) goto Ldc
            if (r2 == r4) goto Lc0
            java.lang.String r0 = ", "
            r9.append(r0)
        Lc0:
            int r1 = r8.dataIndexToDataAddress(r2)
            java.lang.Object[] r0 = r8.slots
            r0 = r0[r1]
            java.lang.String r0 = java.lang.String.valueOf(r0)
            r9.append(r0)
            int r2 = r2 + 1
            goto Lb7
        Ld2:
            r0 = 100
            if (r10 < r0) goto L12
            r0 = 1000(0x3e8, float:1.401E-42)
            if (r10 >= r0) goto L18
            goto L15
        Ldc:
            r0 = 93
            r9.append(r0)
        Le1:
            r9.append(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.SlotWriter.groupAsString(java.lang.StringBuilder, int):void");
    }

    private final int nodeIndex(int[] iArr, int i) {
        return dataIndex(iArr, i);
    }

    private final void updateContainsMarkNow(int i, PrioritySet prioritySet) {
        int groupIndexToAddress = groupIndexToAddress(i);
        boolean childContainsAnyMarks = childContainsAnyMarks(i);
        int[] iArr = this.groups;
        if (SlotTableKt.containsMark(iArr, groupIndexToAddress) != childContainsAnyMarks) {
            SlotTableKt.updateContainsMark(iArr, groupIndexToAddress, childContainsAnyMarks);
            int parent = parent(iArr, i);
            if (parent >= 0) {
                prioritySet.add(parent);
            }
        }
    }

    private final void updateNodeOfGroup(int i, Object obj) {
        int groupIndexToAddress = groupIndexToAddress(i);
        int[] iArr = this.groups;
        if (groupIndexToAddress >= iArr.length || !SlotTableKt.isNode(iArr, groupIndexToAddress)) {
            ComposerKt.composeRuntimeError(C00170Hu.A09("Updating the node of a group at ", " that was not created with as a node group", i));
            throw null;
        }
        this.slots[dataIndexToDataAddress(dataIndex(iArr, groupIndexToAddress))] = obj;
    }

    public final void bashGroup$runtime_release() {
        startGroup();
        while (!isGroupEnd()) {
            insertParentGroup(-3);
            skipGroup();
        }
        endGroup();
    }

    public final Object groupAux(int i) {
        int groupIndexToAddress = groupIndexToAddress(i);
        int[] iArr = this.groups;
        return SlotTableKt.hasAux(iArr, groupIndexToAddress) ? this.slots[auxIndex(iArr, groupIndexToAddress)] : Composer.Companion.Empty;
    }

    public final Object groupObjectKey(int i) {
        int groupIndexToAddress = groupIndexToAddress(i);
        int[] iArr = this.groups;
        if (SlotTableKt.hasObjectKey(iArr, groupIndexToAddress)) {
            return this.slots[SlotTableKt.objectKeyIndex(iArr, groupIndexToAddress)];
        }
        return null;
    }

    public final String groupsAsString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        int size$runtime_release = getSize$runtime_release();
        for (int i = 0; i < size$runtime_release; i++) {
            groupAsString(A0z, i);
            A0z.append('\n');
        }
        String obj = A0z.toString();
        Intrinsics.A01(obj);
        return obj;
    }

    public final void markGroup(int i) {
        int groupIndexToAddress = groupIndexToAddress(i);
        int[] iArr = this.groups;
        if (SlotTableKt.hasMark(iArr, groupIndexToAddress)) {
            return;
        }
        SlotTableKt.updateMark(iArr, groupIndexToAddress, true);
        if (SlotTableKt.containsMark(iArr, groupIndexToAddress)) {
            return;
        }
        updateContainsMark(parent(iArr, i));
    }

    public final Object node(int i) {
        int groupIndexToAddress = groupIndexToAddress(i);
        int[] iArr = this.groups;
        if (SlotTableKt.isNode(iArr, groupIndexToAddress)) {
            return this.slots[dataIndexToDataAddress(dataIndex(iArr, groupIndexToAddress))];
        }
        return null;
    }

    public final Object slot(int i, int i2) {
        int groupIndexToAddress = groupIndexToAddress(i);
        int[] iArr = this.groups;
        int slotIndex = slotIndex(iArr, groupIndexToAddress);
        int dataIndex = dataIndex(iArr, groupIndexToAddress(i + 1));
        int i3 = i2 + slotIndex;
        if (slotIndex > i3 || i3 >= dataIndex) {
            return Composer.Companion.Empty;
        }
        return this.slots[dataIndexToDataAddress(i3)];
    }

    public final Object update(Object obj) {
        Object skip = skip();
        set(obj);
        return skip;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final int dataIndex(int[] iArr, int i) {
        if (i >= this.groups.length / 5) {
            return this.slots.length - this.slotsGapLen;
        }
        int A00 = C02010zW.A00(i, iArr);
        int i2 = this.slotsGapLen;
        int length = this.slots.length;
        if (A00 >= 0) {
            return A00;
        }
        return (length - i2) + A00 + 1;
    }

    public final void ensureStarted(Anchor anchor) {
        Intrinsics.A03(anchor, 0);
        ensureStarted(anchorIndex(anchor));
    }

    public final boolean isNode() {
        int i = this.currentGroup;
        if (i < this.currentGroupEnd && SlotTableKt.isNode(this.groups, groupIndexToAddress(i))) {
            return true;
        }
        return false;
    }

    public final Object node(Anchor anchor) {
        Intrinsics.A03(anchor, 0);
        return node(anchorIndex(anchor));
    }

    public final int parent(int i) {
        return parent(this.groups, i);
    }

    public final Object set(int i, Object obj) {
        int i2 = this.currentGroup;
        int groupIndexToAddress = groupIndexToAddress(i2);
        int[] iArr = this.groups;
        int slotIndex = slotIndex(iArr, groupIndexToAddress);
        int dataIndex = dataIndex(iArr, groupIndexToAddress(i2 + 1));
        int i3 = slotIndex + i;
        if (i3 >= slotIndex && i3 < dataIndex) {
            int dataIndexToDataAddress = dataIndexToDataAddress(i3);
            Object[] objArr = this.slots;
            Object obj2 = objArr[dataIndexToDataAddress];
            objArr[dataIndexToDataAddress] = obj;
            return obj2;
        }
        ComposerKt.composeRuntimeError(C00170Hu.A0A("Write to an invalid slot index ", " for group ", i, i2));
        throw null;
    }

    public final Object slot(Anchor anchor, int i) {
        Intrinsics.A03(anchor, 0);
        return slot(anchorIndex(anchor), i);
    }

    public final void startData(int i, Object obj, Object obj2) {
        startGroup(i, obj, false, obj2);
    }

    public final void startNode(Object obj, Object obj2) {
        startGroup(125, obj, true, obj2);
    }

    public final void updateNode(Anchor anchor, Object obj) {
        Intrinsics.A03(anchor, 0);
        updateNodeOfGroup(anchorIndex(anchor), obj);
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0027, code lost:
    
        if (r17 == r0) goto L10;
     */
    /* JADX WARN: Type inference failed for: r10v0 */
    /* JADX WARN: Type inference failed for: r10v1, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r10v2 */
    /* JADX WARN: Type inference failed for: r9v0 */
    /* JADX WARN: Type inference failed for: r9v1, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r9v2 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void startGroup(int r14, java.lang.Object r15, boolean r16, java.lang.Object r17) {
        /*
            r13 = this;
            int r0 = r13.insertCount
            r3 = 0
            r5 = 1
            boolean r2 = X.AnonymousClass000.A1U(r0)
            androidx.compose.runtime.IntStack r1 = r13.nodeCountStack
            int r0 = r13.nodeCount
            r1.push(r0)
            r8 = r16
            r4 = r17
            if (r2 == 0) goto L64
            r13.insertGroups(r5)
            int r2 = r13.currentGroup
            int r6 = r13.groupIndexToAddress(r2)
            java.lang.Object r0 = androidx.compose.runtime.Composer.Companion.Empty
            r9 = 0
            if (r15 == r0) goto L24
            r9 = 1
        L24:
            if (r16 != 0) goto L29
            r10 = 1
            if (r4 != r0) goto L2a
        L29:
            r10 = 0
        L2a:
            int[] r5 = r13.groups
            int r11 = r13.parent
            int r12 = r13.currentSlot
            r7 = r14
            androidx.compose.runtime.SlotTableKt.initGroup(r5, r6, r7, r8, r9, r10, r11, r12)
            r13.currentSlotEnd = r12
            int r0 = r16 + r9
            int r0 = r0 + r10
            if (r0 <= 0) goto L59
            r13.insertSlots(r0, r2)
            java.lang.Object[] r5 = r13.slots
            int r1 = r13.currentSlot
            if (r16 == 0) goto L49
            int r0 = r1 + 1
            r5[r1] = r17
            r1 = r0
        L49:
            if (r9 == 0) goto L50
            int r0 = r1 + 1
            r5[r1] = r15
            r1 = r0
        L50:
            r0 = r1
            if (r10 == 0) goto L57
            int r0 = r1 + 1
            r5[r1] = r17
        L57:
            r13.currentSlot = r0
        L59:
            r13.nodeCount = r3
            int r3 = r2 + 1
            r13.parent = r2
            r13.currentGroup = r3
        L61:
            r13.currentGroupEnd = r3
            return
        L64:
            int r1 = r13.parent
            androidx.compose.runtime.IntStack r0 = r13.startStack
            r0.push(r1)
            r13.saveCurrentGroupEnd()
            int r3 = r13.currentGroup
            int r2 = r13.groupIndexToAddress(r3)
            java.lang.Object r0 = androidx.compose.runtime.Composer.Companion.Empty
            boolean r0 = kotlin.jvm.internal.Intrinsics.areEqual(r4, r0)
            if (r0 != 0) goto L81
            if (r16 == 0) goto La9
            r13.updateNode(r4)
        L81:
            int[] r1 = r13.groups
            int r0 = r13.slotIndex(r1, r2)
            r13.currentSlot = r0
            int r0 = r13.currentGroup
            int r0 = r0 + 1
            int r0 = r13.groupIndexToAddress(r0)
            int r0 = r13.dataIndex(r1, r0)
            r13.currentSlotEnd = r0
            int r0 = androidx.compose.runtime.SlotTableKt.nodeCount(r1, r2)
            r13.nodeCount = r0
            r13.parent = r3
            int r0 = r3 + 1
            r13.currentGroup = r0
            int r0 = X.C02000zV.A03(r2, r1)
            int r3 = r3 + r0
            goto L61
        La9:
            r13.updateAux(r4)
            goto L81
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.SlotWriter.startGroup(int, java.lang.Object, boolean, java.lang.Object):void");
    }

    private final int parent(int[] iArr, int i) {
        return parentAnchorToIndex(C02000zV.A02(groupIndexToAddress(i), iArr));
    }

    public final void startGroup(int i, Object obj) {
        startGroup(i, obj, false, Composer.Companion.Empty);
    }

    public final void startGroup() {
        if (this.insertCount == 0) {
            Object obj = Composer.Companion.Empty;
            startGroup(0, obj, false, obj);
            return;
        }
        throw AnonymousClass000.A0X("Key must be supplied when inserting");
    }
}

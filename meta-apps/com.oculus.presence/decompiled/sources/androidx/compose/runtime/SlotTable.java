package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import androidx.compose.runtime.tooling.CompositionData;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public final class SlotTable implements Iterable, CompositionData, KMappedMarker {
    public int groupsSize;
    public int readers;
    public int slotsSize;
    public int version;
    public boolean writer;
    public int[] groups = new int[0];
    public Object[] slots = new Object[0];
    public ArrayList anchors = AnonymousClass000.A0v();

    /* JADX WARN: Removed duplicated region for block: B:39:0x0108 A[LOOP:2: B:38:0x0106->B:39:0x0108, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int emitGroup(java.lang.StringBuilder r9, int r10, int r11) {
        /*
            Method dump skipped, instructions count: 273
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.SlotTable.emitGroup(java.lang.StringBuilder, int, int):int");
    }

    private final boolean invalidateGroup(int i) {
        while (i >= 0) {
            DataIterator dataIterator = new DataIterator(this, i);
            while (dataIterator.hasNext()) {
                Object next = dataIterator.next();
                if (next instanceof RecomposeScopeImpl) {
                    RecomposeScopeImpl recomposeScopeImpl = (RecomposeScopeImpl) next;
                    recomposeScopeImpl.setRequiresRecompose(true);
                    return recomposeScopeImpl.invalidateForResult(null) != InvalidationResult.IGNORED;
                }
            }
            i = C02000zV.A02(i, this.groups);
        }
        return false;
    }

    public final int anchorIndex(Anchor anchor) {
        Intrinsics.A03(anchor, 0);
        if (!(!this.writer)) {
            ComposerKt.composeRuntimeError("Use active SlotWriter to determine anchor location instead");
            throw null;
        }
        if (anchor.getValid()) {
            return anchor.location;
        }
        throw AnonymousClass000.A0X("Anchor refers to a group that was removed");
    }

    public final void close$runtime_release(SlotReader slotReader) {
        int i;
        Intrinsics.A03(slotReader, 0);
        if (slotReader.table != this || (i = this.readers) <= 0) {
            throw AnonymousClass000.A0X("Unexpected reader close()");
        }
        this.readers = i - 1;
    }

    public final boolean groupContainsAnchor(int i, Anchor anchor) {
        String str;
        Intrinsics.A03(anchor, 1);
        if (!(!this.writer)) {
            str = "Writer is active";
        } else {
            if (i >= 0 && i < this.groupsSize) {
                if (!ownsAnchor(anchor)) {
                    return false;
                }
                int A03 = C02000zV.A03(i, this.groups) + i;
                int i2 = anchor.location;
                return i <= i2 && i2 < A03;
            }
            str = "Invalid group index";
        }
        ComposerKt.composeRuntimeError(str);
        throw null;
    }

    public final boolean ownsAnchor(Anchor anchor) {
        ArrayList arrayList;
        int search;
        Intrinsics.A03(anchor, 0);
        return anchor.getValid() && (search = SlotTableKt.search((arrayList = this.anchors), anchor.location, this.groupsSize)) >= 0 && Intrinsics.areEqual(arrayList.get(search), anchor);
    }

    public final Object read(Function1 function1) {
        Intrinsics.A03(function1, 0);
        SlotReader openReader = openReader();
        try {
            return function1.invoke(openReader);
        } finally {
            openReader.close();
        }
    }

    public final void setAnchors$runtime_release(ArrayList arrayList) {
        Intrinsics.A03(arrayList, 0);
        this.anchors = arrayList;
    }

    public final void setTo$runtime_release(int[] iArr, int i, Object[] objArr, int i2, ArrayList arrayList) {
        C02000zV.A1M(iArr, 0, objArr);
        Intrinsics.A03(arrayList, 4);
        this.groups = iArr;
        this.groupsSize = i;
        this.slots = objArr;
        this.slotsSize = i2;
        this.anchors = arrayList;
    }

    public final Object write(Function1 function1) {
        Intrinsics.A03(function1, 0);
        SlotWriter openWriter = openWriter();
        try {
            return function1.invoke(openWriter);
        } finally {
            openWriter.close();
        }
    }

    private final List dataIndexes() {
        return C02000zV.A0w(this.groups, 4, this.groupsSize * 5);
    }

    public static final int emitGroup$dataIndex(SlotTable slotTable, int i) {
        return i >= slotTable.groupsSize ? slotTable.slotsSize : C02010zW.A00(i, slotTable.groups);
    }

    private final RecomposeScopeImpl findEffectiveRecomposeScope(int i) {
        while (i > 0) {
            DataIterator dataIterator = new DataIterator(this, i);
            while (dataIterator.hasNext()) {
                Object next = dataIterator.next();
                if (next instanceof RecomposeScopeImpl) {
                    return (RecomposeScopeImpl) next;
                }
            }
            i = C02000zV.A02(i, this.groups);
        }
        return null;
    }

    private final List groupSizes() {
        return C02000zV.A0w(this.groups, 3, this.groupsSize * 5);
    }

    private final List keys() {
        return C02000zV.A0w(this.groups, 0, this.groupsSize * 5);
    }

    private final List nodes() {
        return SlotTableKt.nodeCounts(this.groups, this.groupsSize * 5);
    }

    private final List parentIndexes() {
        return C02000zV.A0w(this.groups, 2, this.groupsSize * 5);
    }

    public static final int verifyWellFormed$validateGroup(Ref.IntRef intRef, SlotTable slotTable, int i, int i2) {
        String A0x;
        String str;
        int i3;
        int i4 = intRef.element;
        int i5 = i4 + 1;
        intRef.element = i5;
        int[] iArr = slotTable.groups;
        int i6 = i4 * 5;
        int i7 = iArr[i6 + 2];
        if (i7 == i) {
            int i8 = iArr[i6 + 3];
            int i9 = i8 + i4;
            int i10 = slotTable.groupsSize;
            if (i9 > i10) {
                str = "A group extends past the end of the table at ";
            } else if (i9 <= i2) {
                int i11 = iArr[i6 + 4];
                int A00 = i4 >= i10 - 1 ? slotTable.slotsSize : C02010zW.A00(i5, iArr);
                Object[] objArr = slotTable.slots;
                if (A00 > objArr.length) {
                    A0x = C00170Hu.A09("Slots for ", " extend past the end of the slot table", i4);
                } else if (i11 > A00) {
                    str = "Invalid data anchor at ";
                } else if (SlotTableKt.slotAnchor(iArr, i4) <= A00) {
                    boolean isNode = SlotTableKt.isNode(iArr, i4);
                    if (A00 - i11 < (isNode ? 1 : 0) + (SlotTableKt.hasObjectKey(iArr, i4) ? 1 : 0) + (SlotTableKt.hasAux(iArr, i4) ? 1 : 0)) {
                        str = "Not enough slots added for group ";
                    } else if (isNode && objArr[i11] == null) {
                        str = "No node recorded for a node group at ";
                    } else {
                        int i12 = 0;
                        while (true) {
                            i3 = intRef.element;
                            if (i3 >= i9) {
                                break;
                            }
                            i12 += verifyWellFormed$validateGroup(intRef, slotTable, i4, i9);
                        }
                        int nodeCount = SlotTableKt.nodeCount(iArr, i4);
                        if (AnonymousClass000.A1V(nodeCount, i12)) {
                            int i13 = i3 - i4;
                            if (i8 != i13) {
                                StringBuilder A0o = AnonymousClass000.A0o("Incorrect slot count detected at ");
                                A0o.append(i4);
                                A0o.append(", expected ");
                                A0o.append(i8);
                                A0x = AnonymousClass001.A0x(", received ", A0o, i13);
                            } else {
                                if (!SlotTableKt.containsAnyMark(iArr, i4) || i4 <= 0 || SlotTableKt.containsMark(iArr, i)) {
                                    if (isNode) {
                                        return 1;
                                    }
                                    return i12;
                                }
                                A0x = C00170Hu.A0C("Expected group ", " to record it contains a mark because ", " does", i, i4);
                            }
                        } else {
                            StringBuilder A0o2 = AnonymousClass000.A0o("Incorrect node count detected at ");
                            A0o2.append(i4);
                            A0o2.append(", expected ");
                            A0o2.append(nodeCount);
                            A0x = AnonymousClass001.A0x(", received ", A0o2, i12);
                        }
                    }
                } else {
                    str = "Slots start out of range at ";
                }
            } else {
                str = "A group extends past its parent group at ";
            }
            A0x = C00170Hu.A05(str, i4);
        } else {
            StringBuilder A0o3 = AnonymousClass000.A0o("Invalid parent index detected at ");
            A0o3.append(i4);
            A0o3.append(", expected parent index to be ");
            A0o3.append(i);
            A0x = AnonymousClass001.A0x(" found ", A0o3, i7);
        }
        throw AnonymousClass000.A0Z(A0x);
    }

    public final Anchor anchor(int i) {
        int i2;
        if (!(!this.writer)) {
            ComposerKt.composeRuntimeError("use active SlotWriter to create an anchor location instead ");
            throw null;
        }
        if (i < 0 || i >= (i2 = this.groupsSize)) {
            throw AnonymousClass000.A0X("Parameter index is out of range");
        }
        ArrayList arrayList = this.anchors;
        int search = SlotTableKt.search(arrayList, i, i2);
        if (search < 0) {
            Anchor anchor = new Anchor(i);
            arrayList.add(-(search + 1), anchor);
            return anchor;
        }
        Object obj = arrayList.get(search);
        Intrinsics.A01(obj);
        return (Anchor) obj;
    }

    public final String asString() {
        if (this.writer) {
            return super.toString();
        }
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(super.toString());
        A0z.append('\n');
        int i = this.groupsSize;
        if (i > 0) {
            int i2 = 0;
            do {
                i2 += emitGroup(A0z, i2, 0);
            } while (i2 < i);
        } else {
            A0z.append("<EMPTY>");
        }
        String obj = A0z.toString();
        Intrinsics.A01(obj);
        return obj;
    }

    public final ArrayList getAnchors$runtime_release() {
        return this.anchors;
    }

    @Override // androidx.compose.runtime.tooling.CompositionData
    public Iterable getCompositionGroups() {
        return this;
    }

    public final int[] getGroups() {
        return this.groups;
    }

    public final int getGroupsSize() {
        return this.groupsSize;
    }

    public final Object[] getSlots() {
        return this.slots;
    }

    public final int getSlotsSize() {
        return this.slotsSize;
    }

    public final int getVersion$runtime_release() {
        return this.version;
    }

    public final boolean getWriter$runtime_release() {
        return this.writer;
    }

    @Override // androidx.compose.runtime.tooling.CompositionData
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.groupsSize);
    }

    @Override // java.lang.Iterable
    public Iterator iterator() {
        return new GroupIterator(this, 0, this.groupsSize);
    }

    public final SlotReader openReader() {
        if (this.writer) {
            throw AnonymousClass000.A0Z("Cannot read while a writer is pending");
        }
        this.readers++;
        return new SlotReader(this);
    }

    public final SlotWriter openWriter() {
        String str;
        if (!(!this.writer)) {
            str = "Cannot start a writer when another writer is pending";
        } else {
            if (this.readers <= 0) {
                this.writer = true;
                this.version++;
                return new SlotWriter(this);
            }
            str = "Cannot start a writer when a reader is pending";
        }
        ComposerKt.composeRuntimeError(str);
        throw null;
    }

    public final List slotsOf$runtime_release(int i) {
        int[] iArr = this.groups;
        int i2 = i + 1;
        return ArraysKt___ArraysKt.toList(this.slots).subList(C02010zW.A00(i, iArr), i2 < this.groupsSize ? C02010zW.A00(i2, iArr) : this.slots.length);
    }

    public final void verifyWellFormed() {
        String str;
        int i;
        Ref.IntRef intRef = new Ref.IntRef();
        int i2 = this.groupsSize;
        if (i2 > 0) {
            while (true) {
                i = intRef.element;
                if (i >= i2) {
                    break;
                } else {
                    verifyWellFormed$validateGroup(intRef, this, -1, i + C02000zV.A03(i, this.groups));
                }
            }
            if (i != i2) {
                throw AnonymousClass000.A0Z(C00170Hu.A0A("Incomplete group at root ", " expected to be ", i, i2));
            }
        }
        ArrayList arrayList = this.anchors;
        int size = arrayList.size();
        int i3 = 0;
        int i4 = -1;
        while (i3 < size) {
            int anchorIndex = anchorIndex((Anchor) arrayList.get(i3));
            if (anchorIndex < 0 || anchorIndex > this.groupsSize) {
                str = "Location out of bound";
            } else if (i4 < anchorIndex) {
                i3++;
                i4 = anchorIndex;
            } else {
                str = "Anchor is out of order";
            }
            throw AnonymousClass000.A0X(str);
        }
    }

    /* renamed from: invalidateGroupsWithKey$lambda-14$scanGroup, reason: not valid java name */
    public static final void m23invalidateGroupsWithKey$lambda14$scanGroup(SlotReader slotReader, int i, List list, Ref.BooleanRef booleanRef, SlotTable slotTable, List list2) {
        if (slotReader.getGroupKey() != i) {
            slotReader.startGroup();
            while (!slotReader.isGroupEnd()) {
                m23invalidateGroupsWithKey$lambda14$scanGroup(slotReader, i, list, booleanRef, slotTable, list2);
            }
            slotReader.endGroup();
            return;
        }
        list.add(slotReader.anchor(slotReader.currentGroup));
        if (booleanRef.element) {
            RecomposeScopeImpl findEffectiveRecomposeScope = slotTable.findEffectiveRecomposeScope(slotReader.currentGroup);
            if (findEffectiveRecomposeScope != null) {
                list2.add(findEffectiveRecomposeScope);
            } else {
                booleanRef.element = false;
                list2.clear();
            }
        }
        slotReader.skipGroup();
    }

    public final List invalidateGroupsWithKey$runtime_release(int i) {
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        Ref.BooleanRef booleanRef = new Ref.BooleanRef();
        booleanRef.element = true;
        SlotReader openReader = openReader();
        try {
            m23invalidateGroupsWithKey$lambda14$scanGroup(openReader, i, A0v, booleanRef, this, A0v2);
            openReader.close();
            SlotWriter openWriter = openWriter();
            try {
                openWriter.startGroup();
                int size = A0v.size();
                for (int i2 = 0; i2 < size; i2++) {
                    Anchor anchor = (Anchor) A0v.get(i2);
                    if (openWriter.anchorIndex(anchor) >= openWriter.currentGroup) {
                        openWriter.seek(anchor);
                        openWriter.bashGroup$runtime_release();
                    }
                }
                openWriter.skipToGroupEnd();
                openWriter.endGroup();
                openWriter.close();
                if (booleanRef.element) {
                    return A0v2;
                }
                return null;
            } catch (Throwable th) {
                openWriter.close();
                throw th;
            }
        } catch (Throwable th2) {
            openReader.close();
            throw th2;
        }
    }

    public final void setVersion$runtime_release(int i) {
        this.version = i;
    }

    public final void close$runtime_release(SlotWriter slotWriter, int[] iArr, int i, Object[] objArr, int i2, ArrayList arrayList) {
        boolean A1Y = AnonymousClass000.A1Y(slotWriter, iArr);
        Intrinsics.A03(objArr, 3);
        Intrinsics.A03(arrayList, 5);
        if (slotWriter.table == this && this.writer) {
            this.writer = A1Y;
            setTo$runtime_release(iArr, i, objArr, i2, arrayList);
            return;
        }
        throw AnonymousClass000.A0X("Unexpected writer close()");
    }
}

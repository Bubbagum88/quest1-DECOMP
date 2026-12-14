package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02010zW;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public final class DataIterator implements Iterator, Iterable, KMappedMarker {
    public final int end;
    public final int group;
    public int index;
    public final int start;
    public final SlotTable table;

    public DataIterator(SlotTable slotTable, int i) {
        Intrinsics.A03(slotTable, 1);
        this.table = slotTable;
        this.group = i;
        int[] iArr = slotTable.groups;
        int A00 = C02010zW.A00(i, iArr);
        this.start = A00;
        int i2 = i + 1;
        this.end = i2 < slotTable.groupsSize ? C02010zW.A00(i2, iArr) : slotTable.slotsSize;
        this.index = A00;
    }

    public final int getEnd() {
        return this.end;
    }

    public final int getGroup() {
        return this.group;
    }

    public final int getIndex() {
        return this.index;
    }

    public final int getStart() {
        return this.start;
    }

    public final SlotTable getTable() {
        return this.table;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.end);
    }

    @Override // java.lang.Iterable
    public Iterator iterator() {
        return this;
    }

    @Override // java.util.Iterator
    public Object next() {
        Object obj;
        int i = this.index;
        if (i >= 0) {
            Object[] objArr = this.table.slots;
            if (i < objArr.length) {
                obj = objArr[i];
                this.index = i + 1;
                return obj;
            }
        }
        obj = null;
        this.index = i + 1;
        return obj;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    public final void setIndex(int i) {
        this.index = i;
    }
}

package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Iterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public final class SlotWriter$groupSlots$1 implements Iterator, KMappedMarker {
    public final /* synthetic */ int $end;
    public int current;
    public final /* synthetic */ SlotWriter this$0;

    public SlotWriter$groupSlots$1(int i, int i2, SlotWriter slotWriter) {
        this.$end = i2;
        this.this$0 = slotWriter;
        this.current = i;
    }

    public final int getCurrent() {
        return this.current;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.current, this.$end);
    }

    @Override // java.util.Iterator
    public Object next() {
        int dataIndexToDataAddress;
        if (!hasNext()) {
            return null;
        }
        SlotWriter slotWriter = this.this$0;
        Object[] objArr = slotWriter.slots;
        int i = this.current;
        this.current = i + 1;
        dataIndexToDataAddress = slotWriter.dataIndexToDataAddress(i);
        return objArr[dataIndexToDataAddress];
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    public final void setCurrent(int i) {
        this.current = i;
    }
}

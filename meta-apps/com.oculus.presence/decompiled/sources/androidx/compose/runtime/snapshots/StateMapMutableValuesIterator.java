package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import java.util.Iterator;
import java.util.Map;
import kotlin.jvm.internal.markers.KMutableIterator;

/* loaded from: classes2.dex */
public final class StateMapMutableValuesIterator extends StateMapMutableIterator implements Iterator, KMutableIterator {
    @Override // java.util.Iterator
    public Object next() {
        Map.Entry entry = this.next;
        if (entry == null) {
            throw new IllegalStateException();
        }
        advance();
        return entry.getValue();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public StateMapMutableValuesIterator(SnapshotStateMap snapshotStateMap, Iterator it) {
        super(snapshotStateMap, it);
        AnonymousClass000.A1N(snapshotStateMap, it);
    }
}

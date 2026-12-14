package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import java.util.Iterator;
import java.util.Map;
import kotlin.jvm.internal.markers.KMutableIterator;

/* loaded from: classes2.dex */
public final class StateMapMutableEntriesIterator extends StateMapMutableIterator implements Iterator, KMutableIterator {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public StateMapMutableEntriesIterator(SnapshotStateMap snapshotStateMap, Iterator it) {
        super(snapshotStateMap, it);
        AnonymousClass000.A1N(snapshotStateMap, it);
    }

    @Override // java.util.Iterator
    public Map.Entry next() {
        advance();
        if (this.current != null) {
            return new StateMapMutableEntriesIterator$next$1(this);
        }
        throw new IllegalStateException();
    }
}

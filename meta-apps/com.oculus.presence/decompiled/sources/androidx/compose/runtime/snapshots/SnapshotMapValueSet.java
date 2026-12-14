package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableSet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import androidx.compose.runtime.snapshots.SnapshotStateMap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SnapshotMapValueSet<K, V> extends SnapshotMapSet<K, V, V> {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SnapshotMapValueSet(SnapshotStateMap snapshotStateMap) {
        super(snapshotStateMap);
        Intrinsics.A03(snapshotStateMap, 1);
    }

    @Override // java.util.Set, java.util.Collection
    public boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        if (collection.isEmpty()) {
            return true;
        }
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            if (!this.map.containsValue(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Set, java.util.Collection
    public boolean removeAll(Collection collection) {
        PersistentMap persistentMap;
        int i;
        boolean z;
        Snapshot currentSnapshot;
        Intrinsics.A03(collection, 0);
        Set set = CollectionsKt___CollectionsKt.toSet(collection);
        SnapshotStateMap snapshotStateMap = this.map;
        boolean z2 = false;
        do {
            Object obj = SnapshotStateMapKt.sync;
            synchronized (obj) {
                SnapshotStateMap.StateMapStateRecord A0T = C02000zV.A0T(snapshotStateMap);
                persistentMap = A0T.map;
                i = A0T.modification;
            }
            Intrinsics.checkNotNull(persistentMap);
            PersistentMap.Builder builder = persistentMap.builder();
            Iterator it = snapshotStateMap.entrySet().iterator();
            z = true;
            while (it.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(it);
                if (set.contains(A17.getValue())) {
                    builder.remove(A17.getKey());
                    z2 = true;
                }
            }
            PersistentMap build = builder.build();
            if (Intrinsics.areEqual(build, persistentMap)) {
                break;
            }
            synchronized (obj) {
                SnapshotStateMap.StateMapStateRecord stateMapStateRecord = (SnapshotStateMap.StateMapStateRecord) snapshotStateMap.getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    SnapshotStateMap.StateMapStateRecord stateMapStateRecord2 = (SnapshotStateMap.StateMapStateRecord) SnapshotKt.writableRecord(stateMapStateRecord, snapshotStateMap, currentSnapshot);
                    if (stateMapStateRecord2.modification == i) {
                        C02000zV.A16(build, stateMapStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, snapshotStateMap);
            }
        } while (!z);
        return z2;
    }

    @Override // java.util.Set, java.util.Collection
    public boolean retainAll(Collection collection) {
        PersistentMap persistentMap;
        int i;
        boolean z;
        Snapshot currentSnapshot;
        Intrinsics.A03(collection, 0);
        Set set = CollectionsKt___CollectionsKt.toSet(collection);
        SnapshotStateMap snapshotStateMap = this.map;
        boolean z2 = false;
        do {
            Object obj = SnapshotStateMapKt.sync;
            synchronized (obj) {
                SnapshotStateMap.StateMapStateRecord A0T = C02000zV.A0T(snapshotStateMap);
                persistentMap = A0T.map;
                i = A0T.modification;
            }
            Intrinsics.checkNotNull(persistentMap);
            PersistentMap.Builder builder = persistentMap.builder();
            Iterator it = snapshotStateMap.entrySet().iterator();
            z = true;
            while (it.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(it);
                if (!set.contains(A17.getValue())) {
                    builder.remove(A17.getKey());
                    z2 = true;
                }
            }
            PersistentMap build = builder.build();
            if (Intrinsics.areEqual(build, persistentMap)) {
                break;
            }
            synchronized (obj) {
                SnapshotStateMap.StateMapStateRecord stateMapStateRecord = (SnapshotStateMap.StateMapStateRecord) snapshotStateMap.getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    SnapshotStateMap.StateMapStateRecord stateMapStateRecord2 = (SnapshotStateMap.StateMapStateRecord) SnapshotKt.writableRecord(stateMapStateRecord, snapshotStateMap, currentSnapshot);
                    if (stateMapStateRecord2.modification == i) {
                        C02000zV.A16(build, stateMapStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, snapshotStateMap);
            }
        } while (!z);
        return z2;
    }

    @Override // java.util.Set, java.util.Collection
    public boolean contains(Object obj) {
        return this.map.containsValue(obj);
    }

    @Override // java.util.Set, java.util.Collection, java.lang.Iterable
    public StateMapMutableValuesIterator iterator() {
        SnapshotStateMap snapshotStateMap = this.map;
        return new StateMapMutableValuesIterator(snapshotStateMap, ((ImmutableSet) snapshotStateMap.getReadable$runtime_release().map.entrySet()).iterator());
    }

    @Override // java.util.Set, java.util.Collection
    public boolean remove(Object obj) {
        return this.map.removeValue$runtime_release(obj);
    }

    @Override // java.util.Set, java.util.Collection
    public Void add(Object obj) {
        SnapshotStateMapKt.unsupported();
        throw null;
    }

    @Override // java.util.Set, java.util.Collection
    public Void addAll(Collection collection) {
        SnapshotStateMapKt.unsupported();
        throw null;
    }

    @Override // java.util.Set, java.util.Collection
    public /* bridge */ /* synthetic */ boolean add(Object obj) {
        SnapshotStateMapKt.unsupported();
        throw null;
    }

    @Override // java.util.Set, java.util.Collection
    public /* bridge */ /* synthetic */ boolean addAll(Collection collection) {
        SnapshotStateMapKt.unsupported();
        throw null;
    }
}

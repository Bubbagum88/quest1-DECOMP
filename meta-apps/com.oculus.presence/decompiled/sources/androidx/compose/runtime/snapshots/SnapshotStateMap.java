package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableSet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.PersistentHashMap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMutableMap;

/* loaded from: classes2.dex */
public final class SnapshotStateMap<K, V> implements Map<K, V>, StateObject, KMutableMap {
    public StateRecord firstStateRecord = new StateMapStateRecord(PersistentHashMap.EMPTY);
    public final Set entries = new SnapshotMapEntrySet(this);
    public final Set keys = new SnapshotMapKeySet(this);
    public final Collection values = new SnapshotMapValueSet(this);

    public final class StateMapStateRecord extends StateRecord {
        public PersistentMap map;
        public int modification;

        public StateMapStateRecord(PersistentMap persistentMap) {
            Intrinsics.A03(persistentMap, 1);
            this.map = persistentMap;
        }

        @Override // androidx.compose.runtime.snapshots.StateRecord
        public void assign(StateRecord stateRecord) {
            Intrinsics.A03(stateRecord, 0);
            StateMapStateRecord stateMapStateRecord = (StateMapStateRecord) stateRecord;
            synchronized (SnapshotStateMapKt.sync) {
                this.map = stateMapStateRecord.map;
                this.modification = stateMapStateRecord.modification;
            }
        }

        public final void setMap$runtime_release(PersistentMap persistentMap) {
            Intrinsics.A03(persistentMap, 0);
            this.map = persistentMap;
        }

        @Override // androidx.compose.runtime.snapshots.StateRecord
        public StateRecord create() {
            return new StateMapStateRecord(this.map);
        }

        public final PersistentMap getMap$runtime_release() {
            return this.map;
        }

        public final int getModification$runtime_release() {
            return this.modification;
        }

        public final void setModification$runtime_release(int i) {
            this.modification = i;
        }
    }

    public static /* synthetic */ void getDebuggerDisplayValue$annotations() {
    }

    public static /* synthetic */ void getReadable$runtime_release$annotations() {
    }

    public final boolean all$runtime_release(Function1 function1) {
        Intrinsics.A03(function1, 0);
        Iterator<E> it = ((ImmutableSet) getReadable$runtime_release().map.entrySet()).iterator();
        while (it.hasNext()) {
            if (!AnonymousClass000.A1b(it.next(), function1)) {
                return false;
            }
        }
        return true;
    }

    public final boolean any$runtime_release(Function1 function1) {
        Intrinsics.A03(function1, 0);
        Iterator<E> it = ((ImmutableSet) getReadable$runtime_release().map.entrySet()).iterator();
        while (it.hasNext()) {
            if (AnonymousClass000.A1b(it.next(), function1)) {
                return true;
            }
        }
        return false;
    }

    @Override // androidx.compose.runtime.snapshots.StateObject
    public void prependStateRecord(StateRecord stateRecord) {
        Intrinsics.A03(stateRecord, 0);
        this.firstStateRecord = stateRecord;
    }

    @Override // java.util.Map
    public void putAll(Map map) {
        PersistentMap persistentMap;
        int i;
        Snapshot currentSnapshot;
        boolean z;
        Intrinsics.A03(map, 0);
        do {
            Object obj = SnapshotStateMapKt.sync;
            synchronized (obj) {
                StateMapStateRecord A0T = C02000zV.A0T(this);
                persistentMap = A0T.map;
                i = A0T.modification;
            }
            Intrinsics.checkNotNull(persistentMap);
            PersistentMap.Builder builder = persistentMap.builder();
            builder.putAll(map);
            PersistentMap build = builder.build();
            if (Intrinsics.areEqual(build, persistentMap)) {
                return;
            }
            synchronized (obj) {
                StateMapStateRecord stateMapStateRecord = (StateMapStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateMapStateRecord stateMapStateRecord2 = (StateMapStateRecord) SnapshotKt.writableRecord(stateMapStateRecord, this, currentSnapshot);
                    z = true;
                    if (stateMapStateRecord2.modification == i) {
                        C02000zV.A16(build, stateMapStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
    }

    public final boolean removeIf$runtime_release(Function1 function1) {
        PersistentMap persistentMap;
        int i;
        Snapshot currentSnapshot;
        boolean z;
        Intrinsics.A03(function1, 0);
        boolean z2 = false;
        do {
            Object obj = SnapshotStateMapKt.sync;
            synchronized (obj) {
                StateMapStateRecord A0T = C02000zV.A0T(this);
                persistentMap = A0T.map;
                i = A0T.modification;
            }
            Intrinsics.checkNotNull(persistentMap);
            PersistentMap.Builder builder = persistentMap.builder();
            Iterator it = entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(it);
                if (AnonymousClass000.A1b(A17, function1)) {
                    builder.remove(A17.getKey());
                    z2 = true;
                }
            }
            PersistentMap build = builder.build();
            if (Intrinsics.areEqual(build, persistentMap)) {
                break;
            }
            synchronized (obj) {
                StateMapStateRecord stateMapStateRecord = (StateMapStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateMapStateRecord stateMapStateRecord2 = (StateMapStateRecord) SnapshotKt.writableRecord(stateMapStateRecord, this, currentSnapshot);
                    if (stateMapStateRecord2.modification == i) {
                        C02000zV.A16(build, stateMapStateRecord2);
                        z = true;
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
        return z2;
    }

    private final Object mutate(Function1 function1) {
        PersistentMap persistentMap;
        int i;
        Object invoke;
        Snapshot currentSnapshot;
        boolean z;
        do {
            Object obj = SnapshotStateMapKt.sync;
            synchronized (obj) {
                StateMapStateRecord A0T = C02000zV.A0T(this);
                persistentMap = A0T.map;
                i = A0T.modification;
            }
            Intrinsics.checkNotNull(persistentMap);
            PersistentMap.Builder builder = persistentMap.builder();
            invoke = function1.invoke(builder);
            PersistentMap build = builder.build();
            if (Intrinsics.areEqual(build, persistentMap)) {
                break;
            }
            synchronized (obj) {
                StateMapStateRecord stateMapStateRecord = (StateMapStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateMapStateRecord stateMapStateRecord2 = (StateMapStateRecord) SnapshotKt.writableRecord(stateMapStateRecord, this, currentSnapshot);
                    if (stateMapStateRecord2.modification == i) {
                        C02000zV.A16(build, stateMapStateRecord2);
                        z = true;
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
        return invoke;
    }

    @Override // java.util.Map
    public final /* bridge */ Set entrySet() {
        return this.entries;
    }

    public Set getEntries() {
        return this.entries;
    }

    @Override // androidx.compose.runtime.snapshots.StateObject
    public StateRecord getFirstStateRecord() {
        return this.firstStateRecord;
    }

    public Set getKeys() {
        return this.keys;
    }

    public Collection getValues() {
        return this.values;
    }

    @Override // java.util.Map
    public final /* bridge */ Set keySet() {
        return this.keys;
    }

    @Override // java.util.Map
    public Object put(Object obj, Object obj2) {
        PersistentMap persistentMap;
        int i;
        V put;
        Snapshot currentSnapshot;
        boolean z;
        do {
            Object obj3 = SnapshotStateMapKt.sync;
            synchronized (obj3) {
                StateMapStateRecord A0T = C02000zV.A0T(this);
                persistentMap = A0T.map;
                i = A0T.modification;
            }
            Intrinsics.checkNotNull(persistentMap);
            PersistentMap.Builder builder = persistentMap.builder();
            put = builder.put(obj, obj2);
            PersistentMap build = builder.build();
            if (Intrinsics.areEqual(build, persistentMap)) {
                break;
            }
            synchronized (obj3) {
                StateMapStateRecord stateMapStateRecord = (StateMapStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateMapStateRecord stateMapStateRecord2 = (StateMapStateRecord) SnapshotKt.writableRecord(stateMapStateRecord, this, currentSnapshot);
                    z = true;
                    if (stateMapStateRecord2.modification == i) {
                        C02000zV.A16(build, stateMapStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
        return put;
    }

    @Override // java.util.Map
    public Object remove(Object obj) {
        PersistentMap persistentMap;
        int i;
        V remove;
        Snapshot currentSnapshot;
        boolean z;
        do {
            Object obj2 = SnapshotStateMapKt.sync;
            synchronized (obj2) {
                StateMapStateRecord A0T = C02000zV.A0T(this);
                persistentMap = A0T.map;
                i = A0T.modification;
            }
            Intrinsics.checkNotNull(persistentMap);
            PersistentMap.Builder builder = persistentMap.builder();
            remove = builder.remove(obj);
            PersistentMap build = builder.build();
            if (Intrinsics.areEqual(build, persistentMap)) {
                break;
            }
            synchronized (obj2) {
                StateMapStateRecord stateMapStateRecord = (StateMapStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateMapStateRecord stateMapStateRecord2 = (StateMapStateRecord) SnapshotKt.writableRecord(stateMapStateRecord, this, currentSnapshot);
                    z = true;
                    if (stateMapStateRecord2.modification == i) {
                        C02000zV.A16(build, stateMapStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
        return remove;
    }

    @Override // java.util.Map
    public final /* bridge */ Collection values() {
        return this.values;
    }

    private final void update(Function1 function1) {
        Snapshot currentSnapshot;
        StateMapStateRecord stateMapStateRecord = (StateMapStateRecord) C02000zV.A0U(getFirstStateRecord());
        PersistentMap persistentMap = (PersistentMap) function1.invoke(stateMapStateRecord.map);
        if (persistentMap != stateMapStateRecord.map) {
            synchronized (SnapshotStateMapKt.sync) {
                StateMapStateRecord stateMapStateRecord2 = (StateMapStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    C02000zV.A16(persistentMap, (StateMapStateRecord) SnapshotKt.writableRecord(stateMapStateRecord2, this, currentSnapshot));
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        }
    }

    private final Object withCurrent(Function1 function1) {
        return function1.invoke(C02000zV.A0U(getFirstStateRecord()));
    }

    private final Object writable(Function1 function1) {
        Snapshot currentSnapshot;
        Object invoke;
        StateRecord firstStateRecord = getFirstStateRecord();
        synchronized (SnapshotKt.lock) {
            currentSnapshot = SnapshotKt.currentSnapshot();
            invoke = function1.invoke(SnapshotKt.writableRecord(firstStateRecord, this, currentSnapshot));
        }
        SnapshotKt.notifyWrite(currentSnapshot, this);
        return invoke;
    }

    @Override // java.util.Map
    public void clear() {
        Snapshot currentSnapshot;
        StateMapStateRecord stateMapStateRecord = (StateMapStateRecord) C02000zV.A0U(getFirstStateRecord());
        PersistentHashMap persistentHashMap = PersistentHashMap.EMPTY;
        if (persistentHashMap != stateMapStateRecord.map) {
            synchronized (SnapshotStateMapKt.sync) {
                StateMapStateRecord stateMapStateRecord2 = (StateMapStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    C02000zV.A16(persistentHashMap, (StateMapStateRecord) SnapshotKt.writableRecord(stateMapStateRecord2, this, currentSnapshot));
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        }
    }

    @Override // java.util.Map
    public boolean containsKey(Object obj) {
        return getReadable$runtime_release().map.containsKey(obj);
    }

    @Override // java.util.Map
    public boolean containsValue(Object obj) {
        return getReadable$runtime_release().map.containsValue(obj);
    }

    @Override // java.util.Map
    public Object get(Object obj) {
        return getReadable$runtime_release().map.get(obj);
    }

    public final Map getDebuggerDisplayValue() {
        return ((StateMapStateRecord) C02000zV.A0U(getFirstStateRecord())).map;
    }

    public final int getModification$runtime_release() {
        return getReadable$runtime_release().modification;
    }

    public final StateMapStateRecord getReadable$runtime_release() {
        return (StateMapStateRecord) SnapshotKt.readable(getFirstStateRecord(), this);
    }

    public int getSize() {
        return getReadable$runtime_release().map.size();
    }

    @Override // java.util.Map
    public boolean isEmpty() {
        return getReadable$runtime_release().map.isEmpty();
    }

    public final boolean removeValue$runtime_release(Object obj) {
        Object obj2;
        Iterator it = entrySet().iterator();
        while (true) {
            if (!it.hasNext()) {
                obj2 = null;
                break;
            }
            obj2 = it.next();
            if (Intrinsics.areEqual(((Map.Entry) obj2).getValue(), obj)) {
                break;
            }
        }
        Map.Entry entry = (Map.Entry) obj2;
        if (entry == null) {
            return false;
        }
        remove(entry.getKey());
        return true;
    }

    @Override // java.util.Map
    public final /* bridge */ int size() {
        return getSize();
    }

    @Override // androidx.compose.runtime.snapshots.StateObject
    public /* synthetic */ StateRecord mergeRecords(StateRecord stateRecord, StateRecord stateRecord2, StateRecord stateRecord3) {
        return null;
    }
}

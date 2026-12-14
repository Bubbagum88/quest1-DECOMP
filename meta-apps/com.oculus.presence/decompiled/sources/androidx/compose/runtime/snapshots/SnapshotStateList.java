package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.SmallPersistentVector;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.CollectionToArray;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMutableList;

/* loaded from: classes2.dex */
public final class SnapshotStateList<T> implements List<T>, StateObject, KMutableList {
    public StateRecord firstStateRecord = new StateListStateRecord(SmallPersistentVector.EMPTY);

    public final class StateListStateRecord extends StateRecord {
        public PersistentList list;
        public int modification;

        public StateListStateRecord(PersistentList persistentList) {
            Intrinsics.A03(persistentList, 1);
            this.list = persistentList;
        }

        @Override // androidx.compose.runtime.snapshots.StateRecord
        public void assign(StateRecord stateRecord) {
            Intrinsics.A03(stateRecord, 0);
            synchronized (SnapshotStateListKt.sync) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) stateRecord;
                this.list = stateListStateRecord.list;
                this.modification = stateListStateRecord.modification;
            }
        }

        public final void setList$runtime_release(PersistentList persistentList) {
            Intrinsics.A03(persistentList, 0);
            this.list = persistentList;
        }

        @Override // androidx.compose.runtime.snapshots.StateRecord
        public StateRecord create() {
            return new StateListStateRecord(this.list);
        }

        public final PersistentList getList$runtime_release() {
            return this.list;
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

    @Override // java.util.List, java.util.Collection
    public boolean addAll(Collection collection) {
        int i;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean A1T;
        Intrinsics.A03(collection, 0);
        do {
            Object obj = SnapshotStateListKt.sync;
            synchronized (obj) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList addAll = persistentList.addAll(collection);
            if (Intrinsics.areEqual(addAll, persistentList)) {
                return false;
            }
            synchronized (obj) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    A1T = C02000zV.A1T(addAll, currentSnapshot, this, stateListStateRecord, i);
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!A1T);
        return true;
    }

    @Override // java.util.List, java.util.Collection
    public boolean containsAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        return getReadable$runtime_release().list.containsAll(collection);
    }

    @Override // androidx.compose.runtime.snapshots.StateObject
    public void prependStateRecord(StateRecord stateRecord) {
        Intrinsics.A03(stateRecord, 0);
        stateRecord.next = getFirstStateRecord();
        this.firstStateRecord = stateRecord;
    }

    @Override // java.util.List, java.util.Collection
    public boolean removeAll(Collection collection) {
        int i;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean A1T;
        Intrinsics.A03(collection, 0);
        do {
            Object obj = SnapshotStateListKt.sync;
            synchronized (obj) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList removeAll = persistentList.removeAll(collection);
            if (Intrinsics.areEqual(removeAll, persistentList)) {
                return false;
            }
            synchronized (obj) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    A1T = C02000zV.A1T(removeAll, currentSnapshot, this, stateListStateRecord, i);
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!A1T);
        return true;
    }

    @Override // java.util.List, java.util.Collection
    public boolean retainAll(final Collection collection) {
        Intrinsics.A03(collection, 0);
        return mutateBoolean(new Function1() { // from class: androidx.compose.runtime.snapshots.SnapshotStateList$retainAll$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Boolean invoke(List list) {
                Intrinsics.A03(list, 0);
                return Boolean.valueOf(list.retainAll(collection));
            }
        });
    }

    public final int retainAllInRange$runtime_release(Collection collection, int i, int i2) {
        int i3;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean z;
        Intrinsics.A03(collection, 0);
        int size = size();
        do {
            Object obj = SnapshotStateListKt.sync;
            synchronized (obj) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i3 = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList.Builder builder = persistentList.builder();
            builder.subList(i, i2).retainAll(collection);
            PersistentList build = builder.build();
            if (Intrinsics.areEqual(build, persistentList)) {
                break;
            }
            synchronized (obj) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateListStateRecord stateListStateRecord2 = (StateListStateRecord) SnapshotKt.writableRecord(stateListStateRecord, this, currentSnapshot);
                    z = true;
                    if (stateListStateRecord2.modification == i3) {
                        C02000zV.A15(build, stateListStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
        return size - size();
    }

    @Override // java.util.List, java.util.Collection
    public Object[] toArray() {
        return CollectionToArray.toArray(this);
    }

    private final boolean conditionalUpdate(Function1 function1) {
        int i;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean A1T;
        do {
            Object obj = SnapshotStateListKt.sync;
            synchronized (obj) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList persistentList2 = (PersistentList) function1.invoke(persistentList);
            if (Intrinsics.areEqual(persistentList2, persistentList)) {
                return false;
            }
            synchronized (obj) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    A1T = C02000zV.A1T(persistentList2, currentSnapshot, this, stateListStateRecord, i);
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!A1T);
        return true;
    }

    private final Object mutate(Function1 function1) {
        int i;
        PersistentList persistentList;
        Object invoke;
        Snapshot currentSnapshot;
        boolean z;
        do {
            Object obj = SnapshotStateListKt.sync;
            synchronized (obj) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList.Builder builder = persistentList.builder();
            invoke = function1.invoke(builder);
            PersistentList build = builder.build();
            if (Intrinsics.areEqual(build, persistentList)) {
                break;
            }
            synchronized (obj) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateListStateRecord stateListStateRecord2 = (StateListStateRecord) SnapshotKt.writableRecord(stateListStateRecord, this, currentSnapshot);
                    if (stateListStateRecord2.modification == i) {
                        C02000zV.A15(build, stateListStateRecord2);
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

    private final boolean mutateBoolean(Function1 function1) {
        int i;
        PersistentList persistentList;
        Object invoke;
        Snapshot currentSnapshot;
        boolean z;
        do {
            Object obj = SnapshotStateListKt.sync;
            synchronized (obj) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList.Builder builder = persistentList.builder();
            invoke = function1.invoke(builder);
            PersistentList build = builder.build();
            if (Intrinsics.areEqual(build, persistentList)) {
                break;
            }
            synchronized (obj) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateListStateRecord stateListStateRecord2 = (StateListStateRecord) SnapshotKt.writableRecord(stateListStateRecord, this, currentSnapshot);
                    z = true;
                    if (stateListStateRecord2.modification == i) {
                        C02000zV.A15(build, stateListStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
        return AnonymousClass003.A0z(invoke);
    }

    private final void update(Function1 function1) {
        int i;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean z;
        do {
            Object obj = SnapshotStateListKt.sync;
            synchronized (obj) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList persistentList2 = (PersistentList) function1.invoke(persistentList);
            if (Intrinsics.areEqual(persistentList2, persistentList)) {
                return;
            }
            synchronized (obj) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateListStateRecord stateListStateRecord2 = (StateListStateRecord) SnapshotKt.writableRecord(stateListStateRecord, this, currentSnapshot);
                    if (stateListStateRecord2.modification == i) {
                        C02000zV.A15(persistentList2, stateListStateRecord2);
                        z = true;
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
    }

    @Override // java.util.List, java.util.Collection
    public boolean add(Object obj) {
        int i;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean A1T;
        do {
            Object obj2 = SnapshotStateListKt.sync;
            synchronized (obj2) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList add = persistentList.add(obj);
            if (Intrinsics.areEqual(add, persistentList)) {
                return false;
            }
            synchronized (obj2) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    A1T = C02000zV.A1T(add, currentSnapshot, this, stateListStateRecord, i);
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!A1T);
        return true;
    }

    @Override // java.util.List, java.util.Collection
    public void clear() {
        Snapshot currentSnapshot;
        synchronized (SnapshotStateListKt.sync) {
            StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
            synchronized (SnapshotKt.lock) {
                currentSnapshot = SnapshotKt.currentSnapshot();
                C02000zV.A15(SmallPersistentVector.EMPTY, (StateListStateRecord) SnapshotKt.writableRecord(stateListStateRecord, this, currentSnapshot));
            }
            SnapshotKt.notifyWrite(currentSnapshot, this);
        }
    }

    @Override // androidx.compose.runtime.snapshots.StateObject
    public StateRecord getFirstStateRecord() {
        return this.firstStateRecord;
    }

    @Override // java.util.List
    public ListIterator listIterator(int i) {
        return new StateListIterator(this, i);
    }

    @Override // java.util.List, java.util.Collection
    public boolean remove(Object obj) {
        int i;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean A1T;
        do {
            Object obj2 = SnapshotStateListKt.sync;
            synchronized (obj2) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList remove = persistentList.remove(obj);
            if (Intrinsics.areEqual(remove, persistentList)) {
                return false;
            }
            synchronized (obj2) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    A1T = C02000zV.A1T(remove, currentSnapshot, this, stateListStateRecord, i);
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!A1T);
        return true;
    }

    public final void removeRange(int i, int i2) {
        int i3;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean z;
        do {
            Object obj = SnapshotStateListKt.sync;
            synchronized (obj) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i3 = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList.Builder builder = persistentList.builder();
            builder.subList(i, i2).clear();
            PersistentList build = builder.build();
            if (Intrinsics.areEqual(build, persistentList)) {
                return;
            }
            synchronized (obj) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateListStateRecord stateListStateRecord2 = (StateListStateRecord) SnapshotKt.writableRecord(stateListStateRecord, this, currentSnapshot);
                    z = true;
                    if (stateListStateRecord2.modification == i3) {
                        C02000zV.A15(build, stateListStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
    }

    @Override // java.util.List
    public List subList(int i, int i2) {
        if (i < 0 || i > i2 || i2 > size()) {
            throw AnonymousClass000.A0X("Failed requirement.");
        }
        return new SubList(this, i, i2);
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

    @Override // java.util.List, java.util.Collection
    public boolean contains(Object obj) {
        return getReadable$runtime_release().list.contains(obj);
    }

    @Override // java.util.List
    public Object get(int i) {
        return getReadable$runtime_release().list.get(i);
    }

    public final List getDebuggerDisplayValue() {
        return ((StateListStateRecord) C02000zV.A0U(getFirstStateRecord())).list;
    }

    public final int getModification$runtime_release() {
        return ((StateListStateRecord) C02000zV.A0U(getFirstStateRecord())).modification;
    }

    public final StateListStateRecord getReadable$runtime_release() {
        return (StateListStateRecord) SnapshotKt.readable(getFirstStateRecord(), this);
    }

    public int getSize() {
        return getReadable$runtime_release().list.size();
    }

    @Override // java.util.List
    public int indexOf(Object obj) {
        return getReadable$runtime_release().list.indexOf(obj);
    }

    @Override // java.util.List, java.util.Collection
    public boolean isEmpty() {
        return getReadable$runtime_release().list.isEmpty();
    }

    @Override // java.util.List, java.util.Collection, java.lang.Iterable
    public Iterator iterator() {
        return listIterator();
    }

    @Override // java.util.List
    public int lastIndexOf(Object obj) {
        return getReadable$runtime_release().list.lastIndexOf(obj);
    }

    public Object removeAt(int i) {
        int i2;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean z;
        Object obj = get(i);
        do {
            Object obj2 = SnapshotStateListKt.sync;
            synchronized (obj2) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i2 = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList removeAt = persistentList.removeAt(i);
            if (Intrinsics.areEqual(removeAt, persistentList)) {
                return obj;
            }
            synchronized (obj2) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateListStateRecord stateListStateRecord2 = (StateListStateRecord) SnapshotKt.writableRecord(stateListStateRecord, this, currentSnapshot);
                    z = true;
                    if (stateListStateRecord2.modification == i2) {
                        C02000zV.A15(removeAt, stateListStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
        return obj;
    }

    @Override // java.util.List
    public Object set(int i, Object obj) {
        int i2;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean z;
        Object obj2 = get(i);
        do {
            Object obj3 = SnapshotStateListKt.sync;
            synchronized (obj3) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i2 = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList persistentList2 = persistentList.set(i, obj);
            if (Intrinsics.areEqual(persistentList2, persistentList)) {
                return obj2;
            }
            synchronized (obj3) {
                StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                synchronized (SnapshotKt.lock) {
                    currentSnapshot = SnapshotKt.currentSnapshot();
                    StateListStateRecord stateListStateRecord2 = (StateListStateRecord) SnapshotKt.writableRecord(stateListStateRecord, this, currentSnapshot);
                    z = true;
                    if (stateListStateRecord2.modification == i2) {
                        C02000zV.A15(persistentList2, stateListStateRecord2);
                    } else {
                        z = false;
                    }
                }
                SnapshotKt.notifyWrite(currentSnapshot, this);
            }
        } while (!z);
        return obj2;
    }

    @Override // java.util.List, java.util.Collection
    public final /* bridge */ int size() {
        return getSize();
    }

    @Override // java.util.List, java.util.Collection
    public Object[] toArray(Object[] objArr) {
        return AnonymousClass002.A1a(objArr, this);
    }

    @Override // androidx.compose.runtime.snapshots.StateObject
    public /* synthetic */ StateRecord mergeRecords(StateRecord stateRecord, StateRecord stateRecord2, StateRecord stateRecord3) {
        return null;
    }

    @Override // java.util.List
    public void add(int i, Object obj) {
        int i2;
        PersistentList persistentList;
        Snapshot currentSnapshot;
        boolean z;
        do {
            Object obj2 = SnapshotStateListKt.sync;
            synchronized (obj2) {
                StateListStateRecord A0S = C02000zV.A0S(this);
                i2 = A0S.modification;
                persistentList = A0S.list;
            }
            Intrinsics.checkNotNull(persistentList);
            PersistentList add = persistentList.add(i, obj);
            if (!Intrinsics.areEqual(add, persistentList)) {
                synchronized (obj2) {
                    StateListStateRecord stateListStateRecord = (StateListStateRecord) getFirstStateRecord();
                    synchronized (SnapshotKt.lock) {
                        currentSnapshot = SnapshotKt.currentSnapshot();
                        StateListStateRecord stateListStateRecord2 = (StateListStateRecord) SnapshotKt.writableRecord(stateListStateRecord, this, currentSnapshot);
                        z = true;
                        if (stateListStateRecord2.modification == i2) {
                            C02000zV.A15(add, stateListStateRecord2);
                        } else {
                            z = false;
                        }
                    }
                    SnapshotKt.notifyWrite(currentSnapshot, this);
                }
            } else {
                return;
            }
        } while (!z);
    }

    @Override // java.util.List
    public boolean addAll(final int i, final Collection collection) {
        Intrinsics.A03(collection, 1);
        return mutateBoolean(new Function1() { // from class: androidx.compose.runtime.snapshots.SnapshotStateList$addAll$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Boolean invoke(List list) {
                Intrinsics.A03(list, 0);
                return Boolean.valueOf(list.addAll(i, collection));
            }
        });
    }

    @Override // java.util.List
    public ListIterator listIterator() {
        return new StateListIterator(this, 0);
    }

    @Override // java.util.List
    public final /* bridge */ Object remove(int i) {
        return removeAt(i);
    }
}

package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C02000zV;
import androidx.compose.runtime.SnapshotThreadLocal;
import java.util.Collection;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.Unit;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.IntCompanionObject;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SnapshotKt {
    public static final int INVALID_SNAPSHOT = 0;
    public static final List applyObservers;
    public static final AtomicReference currentGlobalSnapshot;
    public static final List globalWriteObservers;
    public static int nextSnapshotId;
    public static SnapshotIdSet openSnapshots;
    public static final SnapshotDoubleIndexHeap pinningTable;
    public static final Snapshot snapshotInitializer;
    public static final Function1 emptyLambda = new Function1() { // from class: androidx.compose.runtime.snapshots.SnapshotKt$emptyLambda$1
        public final void invoke(SnapshotIdSet snapshotIdSet) {
        }

        @Override // kotlin.jvm.functions.Function1
        public /* bridge */ /* synthetic */ Object invoke(Object obj) {
            return Unit.INSTANCE;
        }
    };
    public static final SnapshotThreadLocal threadSnapshot = new SnapshotThreadLocal();
    public static final Object lock = AnonymousClass002.A0j();

    public static final SnapshotIdSet addRange(SnapshotIdSet snapshotIdSet, int i, int i2) {
        Intrinsics.A03(snapshotIdSet, 0);
        while (i < i2) {
            snapshotIdSet = snapshotIdSet.set(i);
            i++;
        }
        return snapshotIdSet;
    }

    public static /* synthetic */ void getLock$annotations() {
    }

    public static /* synthetic */ void getSnapshotInitializer$annotations() {
    }

    public static final Object sync(Function0 function0) {
        Object invoke;
        Intrinsics.A03(function0, 0);
        synchronized (lock) {
            invoke = function0.invoke();
        }
        return invoke;
    }

    public static final int trackPinning(int i, SnapshotIdSet snapshotIdSet) {
        int add;
        Intrinsics.A03(snapshotIdSet, 1);
        int lowest = snapshotIdSet.lowest(i);
        synchronized (lock) {
            add = pinningTable.add(lowest);
        }
        return add;
    }

    static {
        SnapshotIdSet snapshotIdSet = SnapshotIdSet.EMPTY;
        openSnapshots = snapshotIdSet;
        nextSnapshotId = 1;
        pinningTable = new SnapshotDoubleIndexHeap();
        applyObservers = AnonymousClass000.A0v();
        globalWriteObservers = AnonymousClass000.A0v();
        nextSnapshotId = 2;
        GlobalSnapshot globalSnapshot = new GlobalSnapshot(1, snapshotIdSet);
        openSnapshots = openSnapshots.set(globalSnapshot.getId());
        AtomicReference atomicReference = new AtomicReference(globalSnapshot);
        currentGlobalSnapshot = atomicReference;
        Object obj = atomicReference.get();
        Intrinsics.A01(obj);
        snapshotInitializer = (Snapshot) obj;
    }

    public static final Object advanceGlobalSnapshot(Function1 function1) {
        Object takeNewGlobalSnapshot;
        List mutableList;
        Snapshot snapshot = (Snapshot) currentGlobalSnapshot.get();
        Object obj = lock;
        synchronized (obj) {
            Intrinsics.A00(snapshot);
            takeNewGlobalSnapshot = takeNewGlobalSnapshot(snapshot, function1);
        }
        Set modified$runtime_release = snapshot.getModified$runtime_release();
        if (modified$runtime_release != null) {
            synchronized (obj) {
                mutableList = CollectionsKt___CollectionsKt.toMutableList((Collection) applyObservers);
            }
            int size = mutableList.size();
            for (int i = 0; i < size; i++) {
                ((Function2) mutableList.get(i)).invoke(modified$runtime_release, snapshot);
            }
        }
        return takeNewGlobalSnapshot;
    }

    public static final Snapshot createTransparentSnapshotWithNoParentReadObserver(Snapshot snapshot, Function1 function1) {
        boolean z = snapshot instanceof MutableSnapshot;
        if (z || snapshot == null) {
            return new TransparentObserverMutableSnapshot(z ? (MutableSnapshot) snapshot : null, function1, null, false);
        }
        return new TransparentObserverSnapshot(snapshot, function1, false);
    }

    public static /* synthetic */ Snapshot createTransparentSnapshotWithNoParentReadObserver$default(Snapshot snapshot, Function1 function1, int i, Object obj) {
        if ((i & 2) != 0) {
            function1 = null;
        }
        return createTransparentSnapshotWithNoParentReadObserver(snapshot, function1);
    }

    public static final Snapshot currentSnapshot() {
        Snapshot snapshot = (Snapshot) threadSnapshot.get();
        if (snapshot != null) {
            return snapshot;
        }
        Object obj = currentGlobalSnapshot.get();
        Intrinsics.A01(obj);
        return (Snapshot) obj;
    }

    public static final Object getLock() {
        return lock;
    }

    public static final Snapshot getSnapshotInitializer() {
        return snapshotInitializer;
    }

    public static final Function1 mergedReadObserver(final Function1 function1, final Function1 function12, boolean z) {
        if (!z) {
            function12 = null;
        }
        return function1 != null ? (function12 == null || function1.equals(function12)) ? function1 : new Function1() { // from class: androidx.compose.runtime.snapshots.SnapshotKt$mergedReadObserver$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            /* renamed from: invoke, reason: collision with other method in class */
            public final void m47invoke(Object obj) {
                Intrinsics.A03(obj, 0);
                Function1.this.invoke(obj);
                function12.invoke(obj);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                m47invoke(obj);
                return Unit.INSTANCE;
            }
        } : function12;
    }

    public static /* synthetic */ Function1 mergedReadObserver$default(Function1 function1, Function1 function12, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            z = true;
        }
        return mergedReadObserver(function1, function12, z);
    }

    public static final Function1 mergedWriteObserver(final Function1 function1, final Function1 function12) {
        return function1 != null ? (function12 == null || function1.equals(function12)) ? function1 : new Function1() { // from class: androidx.compose.runtime.snapshots.SnapshotKt$mergedWriteObserver$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            /* renamed from: invoke, reason: collision with other method in class */
            public final void m48invoke(Object obj) {
                Intrinsics.A03(obj, 0);
                Function1.this.invoke(obj);
                function12.invoke(obj);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                m48invoke(obj);
                return Unit.INSTANCE;
            }
        } : function12;
    }

    public static final Void readError() {
        throw AnonymousClass000.A0Z("Reading a state that was created after the snapshot was taken or in a snapshot that has not yet been applied");
    }

    public static final void releasePinningLocked(int i) {
        pinningTable.remove(i);
    }

    public static final Void reportReadonlySnapshotWrite() {
        throw AnonymousClass000.A0Z("Cannot modify a state object in a read-only snapshot");
    }

    public static final Object takeNewGlobalSnapshot(Snapshot snapshot, Function1 function1) {
        Object invoke = function1.invoke(openSnapshots.clear(snapshot.getId()));
        synchronized (lock) {
            int i = nextSnapshotId;
            nextSnapshotId = i + 1;
            SnapshotIdSet clear = openSnapshots.clear(snapshot.getId());
            openSnapshots = clear;
            currentGlobalSnapshot.set(new GlobalSnapshot(i, clear));
            snapshot.dispose();
            openSnapshots = openSnapshots.set(i);
        }
        return invoke;
    }

    public static final Snapshot takeNewSnapshot(final Function1 function1) {
        return (Snapshot) advanceGlobalSnapshot(new Function1() { // from class: androidx.compose.runtime.snapshots.SnapshotKt$takeNewSnapshot$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Snapshot invoke(SnapshotIdSet snapshotIdSet) {
                Intrinsics.A03(snapshotIdSet, 0);
                Snapshot snapshot = (Snapshot) Function1.this.invoke(snapshotIdSet);
                synchronized (SnapshotKt.lock) {
                    SnapshotKt.openSnapshots = SnapshotKt.openSnapshots.set(snapshot.getId());
                }
                return snapshot;
            }
        });
    }

    public static final boolean valid(int i, int i2, SnapshotIdSet snapshotIdSet) {
        return (i2 == 0 || i2 > i || snapshotIdSet.get(i2)) ? false : true;
    }

    public static final void validateOpen(Snapshot snapshot) {
        if (!openSnapshots.get(snapshot.getId())) {
            throw AnonymousClass000.A0Z("Snapshot is not open");
        }
    }

    public static final /* synthetic */ Void access$readError() {
        readError();
        throw null;
    }

    public static final /* synthetic */ Void access$reportReadonlySnapshotWrite() {
        reportReadonlySnapshotWrite();
        throw null;
    }

    public static final StateRecord current(StateRecord stateRecord, Snapshot snapshot) {
        AnonymousClass000.A1L(stateRecord, snapshot);
        StateRecord A0V = C02000zV.A0V(stateRecord, snapshot);
        if (A0V != null) {
            return A0V;
        }
        readError();
        throw null;
    }

    public static final StateRecord newOverwritableRecord(StateRecord stateRecord, StateObject stateObject) {
        AnonymousClass000.A1L(stateRecord, stateObject);
        StateRecord used = used(stateObject);
        if (used != null) {
            used.snapshotId = IntCompanionObject.MAX_VALUE;
            return used;
        }
        StateRecord create = stateRecord.create();
        create.snapshotId = IntCompanionObject.MAX_VALUE;
        create.next = stateObject.getFirstStateRecord();
        stateObject.prependStateRecord(create);
        return create;
    }

    public static final StateRecord newWritableRecord(StateRecord stateRecord, StateObject stateObject, Snapshot snapshot) {
        AnonymousClass000.A1L(stateRecord, stateObject);
        Intrinsics.A03(snapshot, 2);
        StateRecord newOverwritableRecord = newOverwritableRecord(stateRecord, stateObject);
        newOverwritableRecord.assign(stateRecord);
        newOverwritableRecord.snapshotId = snapshot.getId();
        return newOverwritableRecord;
    }

    public static final void notifyWrite(Snapshot snapshot, StateObject stateObject) {
        AnonymousClass000.A1L(snapshot, stateObject);
        Function1 writeObserver$runtime_release = snapshot.getWriteObserver$runtime_release();
        if (writeObserver$runtime_release != null) {
            writeObserver$runtime_release.invoke(stateObject);
        }
    }

    public static final Map optimisticMerges(MutableSnapshot mutableSnapshot, MutableSnapshot mutableSnapshot2, SnapshotIdSet snapshotIdSet) {
        StateRecord readable;
        Set<StateObject> modified$runtime_release = mutableSnapshot2.getModified$runtime_release();
        int id = mutableSnapshot.getId();
        if (modified$runtime_release != null) {
            SnapshotIdSet or = mutableSnapshot2.getInvalid$runtime_release().set(mutableSnapshot2.getId()).or(mutableSnapshot2.previousIds);
            HashMap hashMap = null;
            for (StateObject stateObject : modified$runtime_release) {
                StateRecord firstStateRecord = stateObject.getFirstStateRecord();
                StateRecord readable2 = readable(firstStateRecord, id, snapshotIdSet);
                if (readable2 != null && (readable = readable(firstStateRecord, id, or)) != null && !readable2.equals(readable)) {
                    StateRecord A0V = C02000zV.A0V(firstStateRecord, mutableSnapshot2);
                    if (A0V == null) {
                        readError();
                        throw null;
                    }
                    StateRecord mergeRecords = stateObject.mergeRecords(readable, readable2, A0V);
                    if (mergeRecords != null) {
                        if (hashMap == null) {
                            hashMap = AnonymousClass001.A11();
                        }
                        hashMap.put(readable2, mergeRecords);
                    }
                }
            }
            return hashMap;
        }
        return null;
    }

    public static final Object overwritable(StateRecord stateRecord, StateObject stateObject, StateRecord stateRecord2, Function1 function1) {
        Snapshot currentSnapshot;
        Object invoke;
        AnonymousClass000.A1L(stateRecord, stateObject);
        AnonymousClass000.A1O(stateRecord2, function1);
        synchronized (lock) {
            currentSnapshot = currentSnapshot();
            invoke = function1.invoke(overwritableRecord(stateRecord, stateObject, currentSnapshot, stateRecord2));
        }
        notifyWrite(currentSnapshot, stateObject);
        return invoke;
    }

    public static final StateRecord overwritableRecord(StateRecord stateRecord, StateObject stateObject, Snapshot snapshot, StateRecord stateRecord2) {
        AnonymousClass000.A1L(stateRecord, stateObject);
        AnonymousClass000.A1O(snapshot, stateRecord2);
        if (snapshot.getReadOnly()) {
            snapshot.mo44recordModified$runtime_release(stateObject);
        }
        int id = snapshot.getId();
        if (stateRecord2.snapshotId == id) {
            return stateRecord2;
        }
        StateRecord newOverwritableRecord = newOverwritableRecord(stateRecord, stateObject);
        newOverwritableRecord.snapshotId = id;
        snapshot.mo44recordModified$runtime_release(stateObject);
        return newOverwritableRecord;
    }

    public static final StateRecord readable(StateRecord stateRecord, StateObject stateObject) {
        AnonymousClass000.A1L(stateRecord, stateObject);
        return readable(stateRecord, stateObject, currentSnapshot());
    }

    public static final StateRecord used(StateObject stateObject) {
        int lowestOrDefault = pinningTable.lowestOrDefault(nextSnapshotId) - 1;
        SnapshotIdSet snapshotIdSet = SnapshotIdSet.EMPTY;
        StateRecord stateRecord = null;
        for (StateRecord firstStateRecord = stateObject.getFirstStateRecord(); firstStateRecord != null; firstStateRecord = firstStateRecord.next) {
            if (firstStateRecord.snapshotId != 0) {
                if (valid(lowestOrDefault, firstStateRecord.snapshotId, snapshotIdSet)) {
                    if (stateRecord == null) {
                        stateRecord = firstStateRecord;
                    } else if (firstStateRecord.snapshotId >= stateRecord.snapshotId) {
                        return stateRecord;
                    }
                }
            }
            return firstStateRecord;
        }
        return null;
    }

    public static final Object withCurrent(StateRecord stateRecord, Function1 function1) {
        AnonymousClass000.A1L(stateRecord, function1);
        return function1.invoke(C02000zV.A0U(stateRecord));
    }

    public static final Object writable(StateRecord stateRecord, StateObject stateObject, Snapshot snapshot, Function1 function1) {
        Object invoke;
        AnonymousClass000.A1L(stateRecord, stateObject);
        AnonymousClass000.A1O(snapshot, function1);
        synchronized (lock) {
            invoke = function1.invoke(writableRecord(stateRecord, stateObject, snapshot));
        }
        notifyWrite(snapshot, stateObject);
        return invoke;
    }

    public static final StateRecord writableRecord(StateRecord stateRecord, StateObject stateObject, Snapshot snapshot) {
        AnonymousClass000.A1L(stateRecord, stateObject);
        Intrinsics.A03(snapshot, 2);
        if (snapshot.getReadOnly()) {
            snapshot.mo44recordModified$runtime_release(stateObject);
        }
        StateRecord A0V = C02000zV.A0V(stateRecord, snapshot);
        if (A0V == null) {
            readError();
            throw null;
        }
        if (A0V.snapshotId == snapshot.getId()) {
            return A0V;
        }
        StateRecord newWritableRecord = newWritableRecord(A0V, stateObject, snapshot);
        snapshot.mo44recordModified$runtime_release(stateObject);
        return newWritableRecord;
    }

    public static final void advanceGlobalSnapshot() {
        advanceGlobalSnapshot(new Function1() { // from class: androidx.compose.runtime.snapshots.SnapshotKt$advanceGlobalSnapshot$2
            public final void invoke(SnapshotIdSet snapshotIdSet) {
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                return Unit.INSTANCE;
            }
        });
    }

    public static final StateRecord readable(StateRecord stateRecord, int i, SnapshotIdSet snapshotIdSet) {
        StateRecord stateRecord2 = null;
        while (stateRecord != null) {
            if (valid(i, stateRecord.snapshotId, snapshotIdSet) && (stateRecord2 == null || stateRecord2.snapshotId < stateRecord.snapshotId)) {
                stateRecord2 = stateRecord;
            }
            stateRecord = stateRecord.next;
        }
        if (stateRecord2 == null) {
            return null;
        }
        return stateRecord2;
    }

    public static final boolean valid(StateRecord stateRecord, int i, SnapshotIdSet snapshotIdSet) {
        return valid(i, stateRecord.snapshotId, snapshotIdSet);
    }

    public static final Object writable(StateRecord stateRecord, StateObject stateObject, Function1 function1) {
        Snapshot currentSnapshot;
        Object invoke;
        AnonymousClass000.A1L(stateRecord, stateObject);
        Intrinsics.A03(function1, 2);
        synchronized (lock) {
            currentSnapshot = currentSnapshot();
            invoke = function1.invoke(writableRecord(stateRecord, stateObject, currentSnapshot));
        }
        notifyWrite(currentSnapshot, stateObject);
        return invoke;
    }

    public static final StateRecord readable(StateRecord stateRecord, StateObject stateObject, Snapshot snapshot) {
        AnonymousClass000.A1L(stateRecord, stateObject);
        Intrinsics.A03(snapshot, 2);
        Function1 readObserver$runtime_release = snapshot.getReadObserver$runtime_release();
        if (readObserver$runtime_release != null) {
            readObserver$runtime_release.invoke(stateObject);
        }
        StateRecord A0V = C02000zV.A0V(stateRecord, snapshot);
        if (A0V != null) {
            return A0V;
        }
        readError();
        throw null;
    }
}

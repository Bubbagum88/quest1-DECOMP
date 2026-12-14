package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import androidx.compose.runtime.snapshots.SnapshotApplyResult;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.Pair;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.collections.EmptyList;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public class MutableSnapshot extends Snapshot {
    public static final int $stable = 8;
    public boolean applied;
    public Set modified;
    public SnapshotIdSet previousIds;
    public int[] previousPinnedSnapshots;
    public final Function1 readObserver;
    public int snapshots;
    public final Function1 writeObserver;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MutableSnapshot(int i, SnapshotIdSet snapshotIdSet, Function1 function1, Function1 function12) {
        super(i, snapshotIdSet);
        Intrinsics.A03(snapshotIdSet, 2);
        this.readObserver = function1;
        this.writeObserver = function12;
        this.previousIds = SnapshotIdSet.EMPTY;
        this.previousPinnedSnapshots = new int[0];
        this.snapshots = 1;
    }

    public final Object advance$runtime_release(Function0 function0) {
        Intrinsics.A03(function0, 0);
        recordPrevious$runtime_release(getId());
        Object invoke = function0.invoke();
        if (!this.applied && !this.disposed) {
            int id = getId();
            synchronized (SnapshotKt.lock) {
                C02000zV.A17(this);
            }
            C02000zV.A18(this, id);
        }
        return invoke;
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public boolean getReadOnly() {
        return false;
    }

    public final SnapshotApplyResult innerApplyLocked$runtime_release(int i, Map map, SnapshotIdSet snapshotIdSet) {
        StateRecord readable;
        Object mergeRecords;
        Intrinsics.A03(snapshotIdSet, 2);
        SnapshotIdSet or = getInvalid$runtime_release().set(getId()).or(this.previousIds);
        Set<StateObject> modified$runtime_release = getModified$runtime_release();
        Intrinsics.checkNotNull(modified$runtime_release);
        ArrayList arrayList = null;
        ArrayList arrayList2 = null;
        for (StateObject stateObject : modified$runtime_release) {
            StateRecord firstStateRecord = stateObject.getFirstStateRecord();
            StateRecord readable2 = SnapshotKt.readable(firstStateRecord, i, snapshotIdSet);
            if (readable2 != null && (readable = SnapshotKt.readable(firstStateRecord, getId(), or)) != null && !readable2.equals(readable)) {
                StateRecord A0V = C02000zV.A0V(firstStateRecord, this);
                if (A0V == null) {
                    SnapshotKt.readError();
                    throw null;
                }
                if ((map == null || (mergeRecords = map.get(readable2)) == null) && (mergeRecords = stateObject.mergeRecords(readable, readable2, A0V)) == null) {
                    return new SnapshotApplyResult.Failure(this);
                }
                if (!mergeRecords.equals(A0V)) {
                    if (mergeRecords.equals(readable2)) {
                        if (arrayList == null) {
                            arrayList = AnonymousClass000.A0v();
                        }
                        AnonymousClass000.A1P(stateObject, readable2.create(), arrayList);
                        if (arrayList2 == null) {
                            arrayList2 = AnonymousClass000.A0v();
                        }
                        arrayList2.add(stateObject);
                    } else {
                        if (arrayList == null) {
                            arrayList = AnonymousClass000.A0v();
                        }
                        arrayList.add(!mergeRecords.equals(readable) ? new Pair(stateObject, mergeRecords) : new Pair(stateObject, readable.create()));
                    }
                }
            }
        }
        if (arrayList != null) {
            advance$runtime_release();
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                Pair pair = (Pair) arrayList.get(i2);
                StateObject stateObject2 = (StateObject) pair.first;
                StateRecord stateRecord = (StateRecord) pair.second;
                stateRecord.snapshotId = getId();
                synchronized (SnapshotKt.lock) {
                    stateRecord.next = stateObject2.getFirstStateRecord();
                    stateObject2.prependStateRecord(stateRecord);
                }
            }
        }
        if (arrayList2 != null) {
            modified$runtime_release.removeAll(arrayList2);
        }
        return SnapshotApplyResult.Success.INSTANCE;
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    /* renamed from: recordModified$runtime_release */
    public void mo44recordModified$runtime_release(StateObject stateObject) {
        Intrinsics.A03(stateObject, 0);
        Set modified$runtime_release = getModified$runtime_release();
        if (modified$runtime_release == null) {
            modified$runtime_release = AnonymousClass002.A0w();
            setModified(modified$runtime_release);
        }
        modified$runtime_release.add(stateObject);
    }

    public final void recordPreviousList$runtime_release(SnapshotIdSet snapshotIdSet) {
        Intrinsics.A03(snapshotIdSet, 0);
        synchronized (SnapshotKt.lock) {
            this.previousIds = this.previousIds.or(snapshotIdSet);
        }
    }

    public final void recordPreviousPinnedSnapshots$runtime_release(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        if (iArr.length != 0) {
            int[] iArr2 = this.previousPinnedSnapshots;
            if (iArr2.length != 0) {
                iArr = ArraysKt___ArraysJvmKt.plus(iArr2, iArr);
            }
            this.previousPinnedSnapshots = iArr;
        }
    }

    public final void setPreviousIds$runtime_release(SnapshotIdSet snapshotIdSet) {
        Intrinsics.A03(snapshotIdSet, 0);
        this.previousIds = snapshotIdSet;
    }

    public final void setPreviousPinnedSnapshots$runtime_release(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        this.previousPinnedSnapshots = iArr;
    }

    public static /* synthetic */ MutableSnapshot takeNestedMutableSnapshot$default(MutableSnapshot mutableSnapshot, Function1 function1, Function1 function12, int i, Object obj) {
        if (obj != null) {
            throw AnonymousClass003.A0W("Super calls with default arguments not supported in this target, function: takeNestedMutableSnapshot");
        }
        if ((i & 1) != 0) {
            function1 = null;
        }
        if ((i & 2) != 0) {
            function12 = null;
        }
        return mutableSnapshot.takeNestedMutableSnapshot(function1, function12);
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public void closeLocked$runtime_release() {
        SnapshotKt.openSnapshots = SnapshotKt.openSnapshots.clear(getId()).andNot(this.previousIds);
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public void dispose() {
        if (this.disposed) {
            return;
        }
        super.dispose();
        mo42nestedDeactivated$runtime_release(this);
    }

    public final boolean getApplied$runtime_release() {
        return this.applied;
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public Set getModified$runtime_release() {
        return this.modified;
    }

    public final SnapshotIdSet getPreviousIds$runtime_release() {
        return this.previousIds;
    }

    public final int[] getPreviousPinnedSnapshots$runtime_release() {
        return this.previousPinnedSnapshots;
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public Function1 getReadObserver$runtime_release() {
        return this.readObserver;
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public Snapshot getRoot() {
        return this;
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public Function1 getWriteObserver$runtime_release() {
        return this.writeObserver;
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    /* renamed from: nestedActivated$runtime_release */
    public void mo41nestedActivated$runtime_release(Snapshot snapshot) {
        this.snapshots++;
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    /* renamed from: nestedDeactivated$runtime_release */
    public void mo42nestedDeactivated$runtime_release(Snapshot snapshot) {
        int i = this.snapshots;
        if (i <= 0) {
            throw AnonymousClass000.A0X("Failed requirement.");
        }
        int i2 = i - 1;
        this.snapshots = i2;
        if (i2 != 0 || this.applied) {
            return;
        }
        abandon();
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public void notifyObjectsInitialized$runtime_release() {
        if (this.applied || this.disposed) {
            return;
        }
        advance$runtime_release();
    }

    public final void recordPrevious$runtime_release(int i) {
        synchronized (SnapshotKt.lock) {
            this.previousIds = this.previousIds.set(i);
        }
    }

    public final void recordPreviousPinnedSnapshot$runtime_release(int i) {
        if (i >= 0) {
            this.previousPinnedSnapshots = ArraysKt___ArraysJvmKt.plus(this.previousPinnedSnapshots, i);
        }
    }

    public final void releasePreviouslyPinnedSnapshotsLocked$runtime_release() {
        for (int i : this.previousPinnedSnapshots) {
            SnapshotKt.releasePinningLocked(i);
        }
    }

    public final void validateNotApplied$runtime_release() {
        if (!(!this.applied)) {
            throw AnonymousClass000.A0Z("Unsupported operation on a snapshot that has been applied");
        }
    }

    public final void validateNotAppliedOrPinned$runtime_release() {
        if (this.applied && this.pinningTrackingHandle < 0) {
            throw AnonymousClass000.A0Z("Unsupported operation on a disposed or applied snapshot");
        }
    }

    private final void abandon() {
        Set modified$runtime_release = getModified$runtime_release();
        if (modified$runtime_release != null) {
            validateNotApplied$runtime_release();
            setModified(null);
            int id = getId();
            Iterator it = modified$runtime_release.iterator();
            while (it.hasNext()) {
                for (StateRecord firstStateRecord = ((StateObject) it.next()).getFirstStateRecord(); firstStateRecord != null; firstStateRecord = firstStateRecord.next) {
                    if (firstStateRecord.snapshotId == id || CollectionsKt___CollectionsKt.contains(this.previousIds, Integer.valueOf(firstStateRecord.snapshotId))) {
                        firstStateRecord.snapshotId = 0;
                    }
                }
            }
        }
        closeAndReleasePinning$runtime_release();
    }

    public SnapshotApplyResult apply() {
        Map map;
        Pair pair;
        Set modified$runtime_release = getModified$runtime_release();
        if (modified$runtime_release != null) {
            AtomicReference atomicReference = SnapshotKt.currentGlobalSnapshot;
            Object obj = atomicReference.get();
            Intrinsics.A01(obj);
            map = SnapshotKt.optimisticMerges((MutableSnapshot) obj, this, SnapshotKt.openSnapshots.clear(((Snapshot) atomicReference.get()).getId()));
        } else {
            map = null;
        }
        Object obj2 = SnapshotKt.lock;
        synchronized (obj2) {
            SnapshotKt.validateOpen(this);
            if (modified$runtime_release == null || modified$runtime_release.size() == 0) {
                closeLocked$runtime_release();
                GlobalSnapshot globalSnapshot = (GlobalSnapshot) SnapshotKt.currentGlobalSnapshot.get();
                Intrinsics.A00(globalSnapshot);
                SnapshotKt.takeNewGlobalSnapshot(globalSnapshot, SnapshotKt.emptyLambda);
                Set modified$runtime_release2 = globalSnapshot.getModified$runtime_release();
                pair = (modified$runtime_release2 == null || !C02000zV.A1Y(modified$runtime_release2)) ? new Pair(EmptyList.INSTANCE, null) : new Pair(CollectionsKt___CollectionsKt.toMutableList((Collection) SnapshotKt.applyObservers), modified$runtime_release2);
            } else {
                GlobalSnapshot globalSnapshot2 = (GlobalSnapshot) SnapshotKt.currentGlobalSnapshot.get();
                SnapshotApplyResult innerApplyLocked$runtime_release = innerApplyLocked$runtime_release(SnapshotKt.nextSnapshotId, map, SnapshotKt.openSnapshots.clear(globalSnapshot2.getId()));
                if (!Intrinsics.areEqual(innerApplyLocked$runtime_release, SnapshotApplyResult.Success.INSTANCE)) {
                    return innerApplyLocked$runtime_release;
                }
                closeLocked$runtime_release();
                SnapshotKt.takeNewGlobalSnapshot(globalSnapshot2, SnapshotKt.emptyLambda);
                Set modified$runtime_release3 = globalSnapshot2.getModified$runtime_release();
                setModified(null);
                globalSnapshot2.setModified(null);
                pair = new Pair(CollectionsKt___CollectionsKt.toMutableList((Collection) SnapshotKt.applyObservers), modified$runtime_release3);
            }
            List list = (List) pair.first;
            Collection collection = (Collection) pair.second;
            this.applied = true;
            if (collection != null && C02000zV.A1Y(collection)) {
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    ((Function2) list.get(i)).invoke(collection, this);
                }
            }
            if (modified$runtime_release != null && C02000zV.A1Y(modified$runtime_release)) {
                int size2 = list.size();
                for (int i2 = 0; i2 < size2; i2++) {
                    ((Function2) list.get(i2)).invoke(modified$runtime_release, this);
                }
            }
            synchronized (obj2) {
                releasePinnedSnapshotsForCloseLocked$runtime_release();
            }
            return SnapshotApplyResult.Success.INSTANCE;
        }
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public boolean hasPendingChanges() {
        Set modified$runtime_release = getModified$runtime_release();
        return modified$runtime_release != null && C02000zV.A1Y(modified$runtime_release);
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public void releasePinnedSnapshotsForCloseLocked$runtime_release() {
        releasePreviouslyPinnedSnapshotsLocked$runtime_release();
        releasePinnedSnapshotLocked$runtime_release();
    }

    public MutableSnapshot takeNestedMutableSnapshot(Function1 function1, Function1 function12) {
        NestedMutableSnapshot nestedMutableSnapshot;
        validateNotDisposed$runtime_release();
        validateNotAppliedOrPinned$runtime_release();
        recordPrevious$runtime_release(getId());
        Object obj = SnapshotKt.lock;
        synchronized (obj) {
            int i = SnapshotKt.nextSnapshotId;
            SnapshotKt.nextSnapshotId = i + 1;
            SnapshotKt.openSnapshots = SnapshotKt.openSnapshots.set(i);
            SnapshotIdSet invalid$runtime_release = getInvalid$runtime_release();
            setInvalid$runtime_release(invalid$runtime_release.set(i));
            nestedMutableSnapshot = new NestedMutableSnapshot(i, SnapshotKt.addRange(invalid$runtime_release, getId() + 1, i), SnapshotKt.mergedReadObserver(function1, this.readObserver, true), SnapshotKt.mergedWriteObserver(function12, this.writeObserver), this);
        }
        if (!this.applied && !this.disposed) {
            int id = getId();
            synchronized (obj) {
                C02000zV.A17(this);
            }
            C02000zV.A18(this, id);
        }
        return nestedMutableSnapshot;
    }

    @Override // androidx.compose.runtime.snapshots.Snapshot
    public Snapshot takeNestedSnapshot(Function1 function1) {
        NestedReadonlySnapshot nestedReadonlySnapshot;
        validateNotDisposed$runtime_release();
        validateNotAppliedOrPinned$runtime_release();
        int id = getId();
        recordPrevious$runtime_release(getId());
        Object obj = SnapshotKt.lock;
        synchronized (obj) {
            int i = SnapshotKt.nextSnapshotId;
            SnapshotKt.nextSnapshotId = i + 1;
            SnapshotKt.openSnapshots = SnapshotKt.openSnapshots.set(i);
            nestedReadonlySnapshot = new NestedReadonlySnapshot(i, SnapshotKt.addRange(getInvalid$runtime_release(), id + 1, i), function1, this);
        }
        if (!this.applied && !this.disposed) {
            int id2 = getId();
            synchronized (obj) {
                C02000zV.A17(this);
            }
            C02000zV.A18(this, id2);
        }
        return nestedReadonlySnapshot;
    }

    public final void setApplied$runtime_release(boolean z) {
        this.applied = z;
    }

    public void setModified(Set set) {
        this.modified = set;
    }

    public final void advance$runtime_release() {
        recordPrevious$runtime_release(getId());
        if (!this.applied && !this.disposed) {
            int id = getId();
            synchronized (SnapshotKt.lock) {
                C02000zV.A17(this);
            }
            C02000zV.A18(this, id);
        }
    }
}

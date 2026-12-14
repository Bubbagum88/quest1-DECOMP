package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import X.C02010zW;
import androidx.compose.runtime.SnapshotThreadLocal;
import java.util.Set;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public abstract class Snapshot {
    public static final int $stable = 8;
    public static final Companion Companion = new Companion();
    public boolean disposed;
    public int id;
    public SnapshotIdSet invalid;
    public int pinningTrackingHandle;

    public final class Companion {
        public final Object global(Function0 function0) {
            Intrinsics.A03(function0, 0);
            Snapshot removeCurrent = removeCurrent();
            Object invoke = function0.invoke();
            if (removeCurrent != null) {
                C02010zW.A0D(removeCurrent);
            }
            return invoke;
        }

        public final Object observe(Function1 function1, Function1 function12, Function0 function0) {
            Snapshot transparentObserverMutableSnapshot;
            Intrinsics.A03(function0, 2);
            if (function1 != null || function12 != null) {
                SnapshotThreadLocal snapshotThreadLocal = SnapshotKt.threadSnapshot;
                Snapshot snapshot = (Snapshot) snapshotThreadLocal.get();
                if (snapshot == null || (snapshot instanceof MutableSnapshot)) {
                    transparentObserverMutableSnapshot = new TransparentObserverMutableSnapshot(snapshot instanceof MutableSnapshot ? (MutableSnapshot) snapshot : null, function1, function12, true);
                } else if (function1 != null) {
                    transparentObserverMutableSnapshot = snapshot.takeNestedSnapshot(function1);
                }
                try {
                    Snapshot makeCurrent = transparentObserverMutableSnapshot.makeCurrent();
                    try {
                        return function0.invoke();
                    } finally {
                        snapshotThreadLocal.set(makeCurrent);
                    }
                } finally {
                    transparentObserverMutableSnapshot.dispose();
                }
            }
            return function0.invoke();
        }

        public final ObserverHandle registerApplyObserver(final Function2 function2) {
            Intrinsics.A03(function2, 0);
            SnapshotKt.advanceGlobalSnapshot(SnapshotKt.emptyLambda);
            synchronized (SnapshotKt.lock) {
                SnapshotKt.applyObservers.add(function2);
            }
            return new ObserverHandle() { // from class: androidx.compose.runtime.snapshots.Snapshot$Companion$registerApplyObserver$2
                @Override // androidx.compose.runtime.snapshots.ObserverHandle
                public final void dispose() {
                    Function2 function22 = Function2.this;
                    synchronized (SnapshotKt.lock) {
                        SnapshotKt.applyObservers.remove(function22);
                    }
                }
            };
        }

        public final ObserverHandle registerGlobalWriteObserver(final Function1 function1) {
            Intrinsics.A03(function1, 0);
            synchronized (SnapshotKt.lock) {
                SnapshotKt.globalWriteObservers.add(function1);
            }
            SnapshotKt.advanceGlobalSnapshot();
            return new ObserverHandle() { // from class: androidx.compose.runtime.snapshots.Snapshot$Companion$registerGlobalWriteObserver$2
                @Override // androidx.compose.runtime.snapshots.ObserverHandle
                public final void dispose() {
                    Function1 function12 = Function1.this;
                    synchronized (SnapshotKt.lock) {
                        SnapshotKt.globalWriteObservers.remove(function12);
                    }
                    SnapshotKt.advanceGlobalSnapshot();
                }
            };
        }

        public final Object withMutableSnapshot(Function0 function0) {
            Intrinsics.A03(function0, 0);
            MutableSnapshot takeMutableSnapshot = takeMutableSnapshot(null, null);
            try {
                Snapshot makeCurrent = takeMutableSnapshot.makeCurrent();
                try {
                    Object invoke = function0.invoke();
                    C02010zW.A0D(makeCurrent);
                    takeMutableSnapshot.apply().check();
                    return invoke;
                } catch (Throwable th) {
                    C02010zW.A0D(makeCurrent);
                    throw th;
                }
            } finally {
                takeMutableSnapshot.dispose();
            }
        }

        public final Object withoutReadObservation(Function0 function0) {
            Intrinsics.A03(function0, 0);
            Snapshot createNonObservableSnapshot = createNonObservableSnapshot();
            try {
                Snapshot makeCurrent = createNonObservableSnapshot.makeCurrent();
                try {
                    return function0.invoke();
                } finally {
                    C02010zW.A0D(makeCurrent);
                }
            } finally {
                createNonObservableSnapshot.dispose();
            }
        }

        public static /* synthetic */ Object observe$default(Companion companion, Function1 function1, Function1 function12, Function0 function0, int i, Object obj) {
            if ((i & 1) != 0) {
                function1 = null;
            }
            if ((i & 2) != 0) {
                function12 = null;
            }
            return companion.observe(function1, function12, function0);
        }

        public static /* synthetic */ MutableSnapshot takeMutableSnapshot$default(Companion companion, Function1 function1, Function1 function12, int i, Object obj) {
            if ((i & 1) != 0) {
                function1 = null;
            }
            if ((i & 2) != 0) {
                function12 = null;
            }
            return companion.takeMutableSnapshot(function1, function12);
        }

        public static /* synthetic */ Snapshot takeSnapshot$default(Companion companion, Function1 function1, int i, Object obj) {
            if ((i & 1) != 0) {
                function1 = null;
            }
            return SnapshotKt.currentSnapshot().takeNestedSnapshot(function1);
        }

        public final Snapshot createNonObservableSnapshot() {
            return SnapshotKt.createTransparentSnapshotWithNoParentReadObserver((Snapshot) SnapshotKt.threadSnapshot.get(), null);
        }

        public final int openSnapshotCount() {
            return CollectionsKt___CollectionsKt.toList(SnapshotKt.openSnapshots).size();
        }

        public final Snapshot removeCurrent() {
            SnapshotThreadLocal snapshotThreadLocal = SnapshotKt.threadSnapshot;
            Snapshot snapshot = (Snapshot) snapshotThreadLocal.get();
            if (snapshot != null) {
                snapshotThreadLocal.set(null);
            }
            return snapshot;
        }

        public final void restoreCurrent(Snapshot snapshot) {
            if (snapshot != null) {
                C02010zW.A0D(snapshot);
            }
        }

        public final void sendApplyNotifications() {
            boolean z;
            synchronized (SnapshotKt.lock) {
                Set modified$runtime_release = ((GlobalSnapshot) SnapshotKt.currentGlobalSnapshot.get()).getModified$runtime_release();
                z = false;
                if (modified$runtime_release != null) {
                    if (C02000zV.A1Y(modified$runtime_release)) {
                        z = true;
                    }
                }
            }
            if (z) {
                SnapshotKt.advanceGlobalSnapshot();
            }
        }

        public final Snapshot getCurrent() {
            return SnapshotKt.currentSnapshot();
        }

        public final void notifyObjectsInitialized() {
            SnapshotKt.currentSnapshot().notifyObjectsInitialized$runtime_release();
        }

        public final MutableSnapshot takeMutableSnapshot(Function1 function1, Function1 function12) {
            MutableSnapshot mutableSnapshot;
            MutableSnapshot takeNestedMutableSnapshot;
            Snapshot currentSnapshot = SnapshotKt.currentSnapshot();
            if (!(currentSnapshot instanceof MutableSnapshot) || (mutableSnapshot = (MutableSnapshot) currentSnapshot) == null || (takeNestedMutableSnapshot = mutableSnapshot.takeNestedMutableSnapshot(function1, function12)) == null) {
                throw AnonymousClass000.A0Z("Cannot create a mutable snapshot of an read-only snapshot");
            }
            return takeNestedMutableSnapshot;
        }

        public final Snapshot takeSnapshot(Function1 function1) {
            return SnapshotKt.currentSnapshot().takeNestedSnapshot(function1);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public /* synthetic */ Snapshot(int i, SnapshotIdSet snapshotIdSet, DefaultConstructorMarker defaultConstructorMarker) {
        this(i, snapshotIdSet);
    }

    public void dispose() {
        this.disposed = true;
        synchronized (SnapshotKt.lock) {
            releasePinnedSnapshotLocked$runtime_release();
        }
    }

    public final Object enter(Function0 function0) {
        Intrinsics.A03(function0, 0);
        Snapshot makeCurrent = makeCurrent();
        try {
            return function0.invoke();
        } finally {
            C02010zW.A0D(makeCurrent);
        }
    }

    public abstract Set getModified$runtime_release();

    public abstract Function1 getReadObserver$runtime_release();

    public abstract boolean getReadOnly();

    public abstract Snapshot getRoot();

    public abstract Function1 getWriteObserver$runtime_release();

    public abstract boolean hasPendingChanges();

    /* renamed from: nestedActivated$runtime_release */
    public abstract void mo41nestedActivated$runtime_release(Snapshot snapshot);

    /* renamed from: nestedDeactivated$runtime_release */
    public abstract void mo42nestedDeactivated$runtime_release(Snapshot snapshot);

    public abstract void notifyObjectsInitialized$runtime_release();

    /* renamed from: recordModified$runtime_release */
    public abstract void mo44recordModified$runtime_release(StateObject stateObject);

    public void setInvalid$runtime_release(SnapshotIdSet snapshotIdSet) {
        Intrinsics.A03(snapshotIdSet, 0);
        this.invalid = snapshotIdSet;
    }

    public abstract Snapshot takeNestedSnapshot(Function1 function1);

    public static /* synthetic */ Snapshot takeNestedSnapshot$default(Snapshot snapshot, Function1 function1, int i, Object obj) {
        if (obj != null) {
            throw AnonymousClass003.A0W("Super calls with default arguments not supported in this target, function: takeNestedSnapshot");
        }
        if ((i & 1) != 0) {
            function1 = null;
        }
        return snapshot.takeNestedSnapshot(function1);
    }

    public final void closeAndReleasePinning$runtime_release() {
        synchronized (SnapshotKt.lock) {
            closeLocked$runtime_release();
            releasePinnedSnapshotsForCloseLocked$runtime_release();
        }
    }

    public void closeLocked$runtime_release() {
        SnapshotKt.openSnapshots = SnapshotKt.openSnapshots.clear(getId());
    }

    public final boolean getDisposed$runtime_release() {
        return this.disposed;
    }

    public int getId() {
        return this.id;
    }

    public SnapshotIdSet getInvalid$runtime_release() {
        return this.invalid;
    }

    public final boolean isPinned$runtime_release() {
        return AnonymousClass001.A1T(this.pinningTrackingHandle);
    }

    public Snapshot makeCurrent() {
        SnapshotThreadLocal snapshotThreadLocal = SnapshotKt.threadSnapshot;
        Snapshot snapshot = (Snapshot) snapshotThreadLocal.get();
        snapshotThreadLocal.set(this);
        return snapshot;
    }

    public final void releasePinnedSnapshotLocked$runtime_release() {
        int i = this.pinningTrackingHandle;
        if (i >= 0) {
            SnapshotKt.releasePinningLocked(i);
            this.pinningTrackingHandle = -1;
        }
    }

    public final int takeoverPinnedSnapshot$runtime_release() {
        int i = this.pinningTrackingHandle;
        this.pinningTrackingHandle = -1;
        return i;
    }

    public final void unsafeLeave(Snapshot snapshot) {
        SnapshotThreadLocal snapshotThreadLocal = SnapshotKt.threadSnapshot;
        if (snapshotThreadLocal.get() != this) {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0k(" is not the current snapshot", AnonymousClass000.A0m(this, "Cannot leave snapshot; ")));
        }
        snapshotThreadLocal.set(snapshot);
    }

    public final void validateNotDisposed$runtime_release() {
        if (!(!this.disposed)) {
            throw AnonymousClass000.A0X("Cannot use a disposed snapshot");
        }
    }

    public Snapshot(int i, SnapshotIdSet snapshotIdSet) {
        this.invalid = snapshotIdSet;
        this.id = i;
        this.pinningTrackingHandle = i != 0 ? SnapshotKt.trackPinning(i, getInvalid$runtime_release()) : -1;
    }

    public final Snapshot unsafeEnter() {
        return makeCurrent();
    }

    public void releasePinnedSnapshotsForCloseLocked$runtime_release() {
        releasePinnedSnapshotLocked$runtime_release();
    }

    public void restoreCurrent(Snapshot snapshot) {
        C02010zW.A0D(snapshot);
    }

    public final void setDisposed$runtime_release(boolean z) {
        this.disposed = z;
    }

    public void setId$runtime_release(int i) {
        this.id = i;
    }
}

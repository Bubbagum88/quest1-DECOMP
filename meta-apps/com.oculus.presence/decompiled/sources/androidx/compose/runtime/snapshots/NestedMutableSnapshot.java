package androidx.compose.runtime.snapshots;

import X.AnonymousClass002;
import androidx.compose.runtime.snapshots.SnapshotApplyResult;
import java.util.Map;
import java.util.Set;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class NestedMutableSnapshot extends MutableSnapshot {
    public boolean deactivated;
    public final MutableSnapshot parent;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NestedMutableSnapshot(int i, SnapshotIdSet snapshotIdSet, Function1 function1, Function1 function12, MutableSnapshot mutableSnapshot) {
        super(i, snapshotIdSet, function1, function12);
        Intrinsics.A03(snapshotIdSet, 2);
        Intrinsics.A03(mutableSnapshot, 5);
        this.parent = mutableSnapshot;
        mutableSnapshot.mo41nestedActivated$runtime_release(this);
    }

    private final void deactivate() {
        if (this.deactivated) {
            return;
        }
        this.deactivated = true;
        this.parent.mo42nestedDeactivated$runtime_release(this);
    }

    @Override // androidx.compose.runtime.snapshots.MutableSnapshot
    public SnapshotApplyResult apply() {
        Map map;
        MutableSnapshot mutableSnapshot = this.parent;
        if (mutableSnapshot.applied || mutableSnapshot.disposed) {
            return new SnapshotApplyResult.Failure(this);
        }
        Set modified$runtime_release = getModified$runtime_release();
        int id = getId();
        if (modified$runtime_release != null) {
            MutableSnapshot mutableSnapshot2 = this.parent;
            map = SnapshotKt.optimisticMerges(mutableSnapshot2, this, mutableSnapshot2.getInvalid$runtime_release());
        } else {
            map = null;
        }
        synchronized (SnapshotKt.lock) {
            SnapshotKt.validateOpen(this);
            if (modified$runtime_release == null || modified$runtime_release.size() == 0) {
                closeAndReleasePinning$runtime_release();
            } else {
                SnapshotApplyResult innerApplyLocked$runtime_release = innerApplyLocked$runtime_release(this.parent.getId(), map, this.parent.getInvalid$runtime_release());
                if (!Intrinsics.areEqual(innerApplyLocked$runtime_release, SnapshotApplyResult.Success.INSTANCE)) {
                    return innerApplyLocked$runtime_release;
                }
                Set modified$runtime_release2 = this.parent.getModified$runtime_release();
                if (modified$runtime_release2 == null) {
                    modified$runtime_release2 = AnonymousClass002.A0w();
                    this.parent.setModified(modified$runtime_release2);
                }
                modified$runtime_release2.addAll(modified$runtime_release);
            }
            if (this.parent.getId() < id) {
                this.parent.advance$runtime_release();
            }
            MutableSnapshot mutableSnapshot3 = this.parent;
            mutableSnapshot3.setInvalid$runtime_release(mutableSnapshot3.getInvalid$runtime_release().clear(id).andNot(this.previousIds));
            this.parent.recordPrevious$runtime_release(id);
            MutableSnapshot mutableSnapshot4 = this.parent;
            int i = this.pinningTrackingHandle;
            this.pinningTrackingHandle = -1;
            mutableSnapshot4.recordPreviousPinnedSnapshot$runtime_release(i);
            this.parent.recordPreviousList$runtime_release(this.previousIds);
            this.parent.recordPreviousPinnedSnapshots$runtime_release(this.previousPinnedSnapshots);
            this.applied = true;
            deactivate();
            return SnapshotApplyResult.Success.INSTANCE;
        }
    }

    @Override // androidx.compose.runtime.snapshots.MutableSnapshot, androidx.compose.runtime.snapshots.Snapshot
    public void dispose() {
        if (this.disposed) {
            return;
        }
        super.dispose();
        deactivate();
    }

    public final MutableSnapshot getParent() {
        return this.parent;
    }

    @Override // androidx.compose.runtime.snapshots.MutableSnapshot, androidx.compose.runtime.snapshots.Snapshot
    public Snapshot getRoot() {
        return this.parent.getRoot();
    }
}

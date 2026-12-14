package androidx.compose.runtime.snapshots;

import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SnapshotApplyConflictException extends Exception {
    public static final int $stable = 8;
    public final Snapshot snapshot;

    public SnapshotApplyConflictException(Snapshot snapshot) {
        Intrinsics.A03(snapshot, 1);
        this.snapshot = snapshot;
    }

    public final Snapshot getSnapshot() {
        return this.snapshot;
    }
}

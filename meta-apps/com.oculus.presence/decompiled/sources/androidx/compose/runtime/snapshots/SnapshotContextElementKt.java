package androidx.compose.runtime.snapshots;

import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SnapshotContextElementKt {
    public static final SnapshotContextElement asContextElement(Snapshot snapshot) {
        Intrinsics.A03(snapshot, 0);
        return new SnapshotContextElementImpl(snapshot);
    }
}

package androidx.compose.runtime.snapshots;

import X.C02000zV;
import X.C1AK;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SnapshotContextElementImpl implements C1AK, SnapshotContextElement {
    public final Snapshot snapshot;

    public SnapshotContextElementImpl(Snapshot snapshot) {
        Intrinsics.A03(snapshot, 1);
        this.snapshot = snapshot;
    }

    @Override // kotlin.coroutines.CoroutineContext.Element
    public CoroutineContext.Key getKey() {
        return SnapshotContextElement.Key;
    }

    @Override // X.C1AK
    public /* bridge */ /* synthetic */ void restoreThreadContext(CoroutineContext coroutineContext, Object obj) {
        this.snapshot.unsafeLeave((Snapshot) obj);
    }

    public Snapshot updateThreadContext(CoroutineContext coroutineContext) {
        return this.snapshot.makeCurrent();
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public Object fold(Object obj, Function2 function2) {
        return C02000zV.A0m(obj, this, function2);
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public CoroutineContext.Element get(CoroutineContext.Key key) {
        return C02000zV.A0x(this, key);
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    public CoroutineContext minusKey(CoroutineContext.Key key) {
        return C02000zV.A0y(this, key);
    }

    @Override // kotlin.coroutines.CoroutineContext
    public CoroutineContext plus(CoroutineContext coroutineContext) {
        return C02000zV.A0z(coroutineContext, this);
    }

    public void restoreThreadContext(CoroutineContext coroutineContext, Snapshot snapshot) {
        this.snapshot.unsafeLeave(snapshot);
    }

    /* renamed from: updateThreadContext, reason: collision with other method in class */
    public /* bridge */ /* synthetic */ Object m46updateThreadContext(CoroutineContext coroutineContext) {
        return this.snapshot.makeCurrent();
    }
}

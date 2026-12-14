package androidx.compose.runtime;

import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class LazyValueHolder implements State {
    public final Lazy current$delegate;

    public LazyValueHolder(Function0 function0) {
        Intrinsics.A03(function0, 1);
        this.current$delegate = LazyKt__LazyJVMKt.lazy(function0);
    }

    private final Object getCurrent() {
        return this.current$delegate.getValue();
    }

    @Override // androidx.compose.runtime.State
    public Object getValue() {
        return this.current$delegate.getValue();
    }
}

package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass144;
import X.C17C;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class CompositionScopedCoroutineScopeCanceller implements RememberObserver {
    public final AnonymousClass144 coroutineScope;

    public CompositionScopedCoroutineScopeCanceller(AnonymousClass144 anonymousClass144) {
        Intrinsics.A03(anonymousClass144, 1);
        this.coroutineScope = anonymousClass144;
    }

    @Override // androidx.compose.runtime.RememberObserver
    public void onRemembered() {
    }

    public final AnonymousClass144 getCoroutineScope() {
        return this.coroutineScope;
    }

    @Override // androidx.compose.runtime.RememberObserver
    public void onAbandoned() {
        AnonymousClass144 anonymousClass144 = this.coroutineScope;
        C17C A00 = C17C.A00(anonymousClass144.getCoroutineContext());
        if (A00 == null) {
            throw AnonymousClass000.A0Z(Intrinsics.stringPlus("Scope cannot be cancelled because it does not have a job: ", anonymousClass144));
        }
        A00.A1P(null);
    }

    @Override // androidx.compose.runtime.RememberObserver
    public void onForgotten() {
        AnonymousClass144 anonymousClass144 = this.coroutineScope;
        C17C A00 = C17C.A00(anonymousClass144.getCoroutineContext());
        if (A00 == null) {
            throw AnonymousClass000.A0Z(Intrinsics.stringPlus("Scope cannot be cancelled because it does not have a job: ", anonymousClass144));
        }
        A00.A1P(null);
    }
}

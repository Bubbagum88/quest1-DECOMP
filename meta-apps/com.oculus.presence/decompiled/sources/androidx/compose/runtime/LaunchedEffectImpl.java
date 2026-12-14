package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass141;
import X.AnonymousClass144;
import X.AnonymousClass185;
import X.AnonymousClass188;
import X.C17C;
import X.C18K;
import java.util.concurrent.CancellationException;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.jvm.functions.Function2;

/* loaded from: classes2.dex */
public final class LaunchedEffectImpl implements RememberObserver {
    public C17C job;
    public final AnonymousClass144 scope;
    public final Function2 task;

    @Override // androidx.compose.runtime.RememberObserver
    public void onAbandoned() {
        C17C c17c = this.job;
        if (c17c != null) {
            c17c.A1P(null);
        }
        this.job = null;
    }

    @Override // androidx.compose.runtime.RememberObserver
    public void onForgotten() {
        C17C c17c = this.job;
        if (c17c != null) {
            c17c.A1P(null);
        }
        this.job = null;
    }

    @Override // androidx.compose.runtime.RememberObserver
    public void onRemembered() {
        C17C c17c = this.job;
        if (c17c != null) {
            CancellationException cancellationException = new CancellationException("Old job was still running!");
            cancellationException.initCause(null);
            C18K.A0A(cancellationException, (C18K) c17c);
        }
        AnonymousClass144 anonymousClass144 = this.scope;
        Function2 function2 = this.task;
        AnonymousClass185 anonymousClass185 = new AnonymousClass185(AnonymousClass188.A01(EmptyCoroutineContext.INSTANCE, anonymousClass144));
        anonymousClass185.A0H(anonymousClass185, function2);
        this.job = anonymousClass185;
    }

    public LaunchedEffectImpl(CoroutineContext coroutineContext, Function2 function2) {
        AnonymousClass000.A1N(coroutineContext, function2);
        this.task = function2;
        this.scope = AnonymousClass141.A00(coroutineContext);
    }
}

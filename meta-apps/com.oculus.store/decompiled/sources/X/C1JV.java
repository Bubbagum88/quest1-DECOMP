package X;

import com.facebook.react.bridge.Promise;
import kotlinx.coroutines.CoroutineExceptionHandler;

/* renamed from: X.1JV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1JV extends AbstractC31751fg implements CoroutineExceptionHandler {
    public final int $t;
    public final Object A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1JV(Promise promise, C17030pw c17030pw, int i) {
        super(c17030pw);
        this.$t = i;
        this.A00 = promise;
    }

    @Override // kotlinx.coroutines.CoroutineExceptionHandler
    public final void AAg(Throwable th) {
        ((Promise) this.A00).reject(th);
    }
}

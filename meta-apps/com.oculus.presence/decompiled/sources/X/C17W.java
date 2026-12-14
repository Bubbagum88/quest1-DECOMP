package X;

import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function2;

/* renamed from: X.17W, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17W implements CoroutineContext {
    public final Throwable A00;
    public final /* synthetic */ CoroutineContext A01;

    @Override // kotlin.coroutines.CoroutineContext
    public final Object fold(Object obj, Function2 function2) {
        return this.A01.fold(obj, function2);
    }

    @Override // kotlin.coroutines.CoroutineContext
    public final CoroutineContext.Element get(CoroutineContext.Key key) {
        return this.A01.get(key);
    }

    @Override // kotlin.coroutines.CoroutineContext
    public final CoroutineContext minusKey(CoroutineContext.Key key) {
        return this.A01.minusKey(key);
    }

    @Override // kotlin.coroutines.CoroutineContext
    public final CoroutineContext plus(CoroutineContext coroutineContext) {
        return this.A01.plus(coroutineContext);
    }

    public C17W(Throwable th, CoroutineContext coroutineContext) {
        this.A00 = th;
        this.A01 = coroutineContext;
    }
}

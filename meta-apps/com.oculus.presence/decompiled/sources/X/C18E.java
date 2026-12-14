package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;

/* renamed from: X.18E, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18E extends AnonymousClass184 {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A00 = AtomicIntegerFieldUpdater.newUpdater(C18E.class, "_decision");
    public volatile /* synthetic */ int _decision;

    public C18E(Continuation continuation, CoroutineContext coroutineContext) {
        super(continuation, coroutineContext);
        this._decision = 0;
    }
}

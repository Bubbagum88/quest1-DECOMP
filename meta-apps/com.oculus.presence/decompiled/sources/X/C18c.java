package X;

import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import kotlin.coroutines.Continuation;

/* renamed from: X.18c, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18c extends C021918e {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A00 = AtomicIntegerFieldUpdater.newUpdater(C18c.class, "_resumed");
    public volatile /* synthetic */ int _resumed;

    public C18c(Throwable th, Continuation continuation, boolean z) {
        super(z, th == null ? new CancellationException(AnonymousClass000.A0k(" was cancelled normally", AnonymousClass000.A0m(continuation, "Continuation "))) : th);
        this._resumed = 0;
    }
}

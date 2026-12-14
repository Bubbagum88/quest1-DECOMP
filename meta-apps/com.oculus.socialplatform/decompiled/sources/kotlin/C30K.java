package kotlin;

import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0018\u0002\b\u0000\u0018\u00002\u00020\fB%\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0001\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0005¢\u0006\u0004\b\u0007\u0010\bJ\r\u0010\t\u001a\u00020\u0005¢\u0006\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lkotlinx/coroutines/CancelledContinuation;", "Lkotlin/coroutines/Continuation;", "continuation", "", "cause", "", "handled", "<init>", "(Lkotlin/coroutines/Continuation;Ljava/lang/Throwable;Z)V", "makeResumed", "()Z", "kotlinx-coroutines-core", "Lkotlinx/coroutines/CompletedExceptionally;"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.30K, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C30K extends C156730a {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A00 = AtomicIntegerFieldUpdater.newUpdater(C30K.class, "_resumed");

    @NotNull
    public volatile /* synthetic */ int _resumed;

    /* JADX WARN: Incorrect types in method signature: (LX/2xk<*>;Ljava/lang/Throwable;Z)V */
    public C30K(@NotNull Throwable th, @Nullable InterfaceC14442xk interfaceC14442xk, boolean z) {
        super(z, th == null ? new CancellationException(AnonymousClass001.A0Z(" was cancelled normally", AnonymousClass001.A0h(interfaceC14442xk, "Continuation "))) : th);
        this._resumed = 0;
    }
}

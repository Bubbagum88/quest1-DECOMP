package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0018\u0002\b\u0000\u0018\u00002\u00020\fB%\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0001\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0005¢\u0006\u0004\b\u0007\u0010\bJ\r\u0010\t\u001a\u00020\u0005¢\u0006\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lkotlinx/coroutines/CancelledContinuation;", "Lkotlin/coroutines/Continuation;", "continuation", "", "cause", "", "handled", "<init>", "(Lkotlin/coroutines/Continuation;Ljava/lang/Throwable;Z)V", "makeResumed", "()Z", "kotlinx-coroutines-core", "Lkotlinx/coroutines/CompletedExceptionally;"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.273, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass273 extends C27A {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A00 = AtomicIntegerFieldUpdater.newUpdater(AnonymousClass273.class, "_resumed");

    @NotNull
    public volatile /* synthetic */ int _resumed;

    /* JADX WARN: Incorrect types in method signature: (LX/0bb<*>;Ljava/lang/Throwable;Z)V */
    public AnonymousClass273(@NotNull Throwable th, @Nullable InterfaceC03290bb interfaceC03290bb, boolean z) {
        super(th == null ? new CancellationException(AnonymousClass000.A0U(" was cancelled normally", AnonymousClass000.A0d(interfaceC03290bb, "Continuation "))) : th, z);
        this._resumed = 0;
    }
}

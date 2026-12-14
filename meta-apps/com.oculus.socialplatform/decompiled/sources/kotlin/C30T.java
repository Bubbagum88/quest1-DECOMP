package kotlin;

import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlinx.coroutines.channels.ChannelCoroutine;
import kotlinx.coroutines.channels.ProducerScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0002\b\u0005\b\u0002\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u00022\b\u0012\u0004\u0012\u0002H\u00010\u0003B\u001b\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00028\u00000\u0007¢\u0006\u0002\u0010\bJ\u0018\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\nH\u0014J\u0015\u0010\u0011\u001a\u00020\r2\u0006\u0010\u0012\u001a\u00020\rH\u0014¢\u0006\u0002\u0010\u0013R\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\u000b¨\u0006\u0014"}, d2 = {"Lkotlinx/coroutines/channels/ProducerCoroutine;", "E", "Lkotlinx/coroutines/channels/ChannelCoroutine;", "Lkotlinx/coroutines/channels/ProducerScope;", "parentContext", "Lkotlin/coroutines/CoroutineContext;", "channel", "Lkotlinx/coroutines/channels/Channel;", "(Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/channels/Channel;)V", "isActive", "", "()Z", "onCancelled", "", "cause", "", "handled", "onCompleted", "value", "(Lkotlin/Unit;)V", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.30T, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C30T<E> extends ChannelCoroutine<E> implements ProducerScope<E>, C32B, InterfaceC161131t {

    @NotNull
    public final InterfaceC161131t<E> A00;

    public C30T(@NotNull InterfaceC14752yT interfaceC14752yT, @NotNull InterfaceC161131t<E> interfaceC161131t) {
        super(interfaceC14752yT, true);
        this.A00 = interfaceC161131t;
    }

    @Override // kotlin.InterfaceC159831g
    public final boolean A1v(@Nullable Throwable th) {
        return this.A00.A1v(th);
    }

    @Override // kotlin.InterfaceC157830m
    @Nullable
    public final Object A7i(@NotNull InterfaceC14442xk<? super C14962yp<? extends E>> interfaceC14442xk) {
        return this.A00.A7i(interfaceC14442xk);
    }

    @Override // kotlin.InterfaceC159831g
    @Nullable
    public final Object A8N(E e, @NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return this.A00.A8N(e, interfaceC14442xk);
    }

    @Override // kotlin.InterfaceC157830m
    @NotNull
    public final Object A9d() {
        return this.A00.A9d();
    }

    @Override // kotlin.InterfaceC157830m
    public final void A1h(@Nullable CancellationException cancellationException) {
        Object A0A = A0A();
        if (A0A instanceof C156730a) {
            return;
        }
        if (!(A0A instanceof C30P) || ((C30P) A0A)._rootCause == null) {
            if (cancellationException == null) {
                cancellationException = new C30U(A0D(), null, this);
            }
            A0G(cancellationException);
        }
    }
}

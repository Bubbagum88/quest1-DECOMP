package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\b\u0002\u0018\u00002\u00020\u0001B1\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t¢\u0006\u0002\u0010\u000bJ\b\u0010\f\u001a\u00020\nH\u0016R\u0016\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0004\u001a\u00020\u00058\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000R\u0012\u0010\u0006\u001a\u0004\u0018\u00010\u00078\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lkotlinx/coroutines/flow/SharedFlowImpl$Emitter;", "Lkotlinx/coroutines/DisposableHandle;", "flow", "Lkotlinx/coroutines/flow/SharedFlowImpl;", "index", "", "value", "", "cont", "Lkotlin/coroutines/Continuation;", "", "(Lkotlinx/coroutines/flow/SharedFlowImpl;JLjava/lang/Object;Lkotlin/coroutines/Continuation;)V", "dispose", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.32s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C162932s implements InterfaceC15642zx {

    @JvmField
    public long A00;

    @JvmField
    @Nullable
    public final Object A01;

    @JvmField
    @NotNull
    public final InterfaceC14442xk<C2TX> A02;

    @JvmField
    @NotNull
    public final C32m<?> A03;

    @Override // kotlin.InterfaceC15642zx
    public final void dispose() {
        C32m<?> c32m = this.A03;
        synchronized (c32m) {
            long j = this.A00;
            if (j >= Math.min(c32m.A02, c32m.A03)) {
                Object[] objArr = c32m.A04;
                C2PO.A0J(objArr);
                int length = (objArr.length - 1) & ((int) j);
                if (objArr[length] == this) {
                    objArr[length] = C32j.A00;
                    C32m.A05(c32m);
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/32m<*>;JLjava/lang/Object;LX/2xk<-LX/2TX;>;)V */
    public C162932s(@NotNull Object obj, InterfaceC14442xk interfaceC14442xk, @Nullable C32m c32m, @NotNull long j) {
        this.A03 = c32m;
        this.A00 = j;
        this.A01 = obj;
        this.A02 = interfaceC14442xk;
    }
}

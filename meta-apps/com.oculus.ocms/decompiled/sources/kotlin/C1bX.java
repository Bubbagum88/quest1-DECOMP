package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\b\u0002\u0018\u00002\u00020\u0001B1\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t¢\u0006\u0002\u0010\u000bJ\b\u0010\f\u001a\u00020\nH\u0016R\u0016\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0004\u001a\u00020\u00058\u0006@\u0006X\u0087\u000e¢\u0006\u0002\n\u0000R\u0012\u0010\u0006\u001a\u0004\u0018\u00010\u00078\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lkotlinx/coroutines/flow/SharedFlowImpl$Emitter;", "Lkotlinx/coroutines/DisposableHandle;", "flow", "Lkotlinx/coroutines/flow/SharedFlowImpl;", "index", "", "value", "", "cont", "Lkotlin/coroutines/Continuation;", "", "(Lkotlinx/coroutines/flow/SharedFlowImpl;JLjava/lang/Object;Lkotlin/coroutines/Continuation;)V", "dispose", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1bX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1bX implements C1lX {

    @JvmField
    public long A00;

    @JvmField
    @Nullable
    public final Object A01;

    @JvmField
    @NotNull
    public final InterfaceC03180aC<C03310ae> A02;

    @JvmField
    @NotNull
    public final C1bU<?> A03;

    @Override // kotlin.C1lX
    public final void A20() {
        C1bU<?> c1bU = this.A03;
        synchronized (c1bU) {
            long j = this.A00;
            if (j >= C1bU.A00(c1bU)) {
                Object[] objArr = c1bU.A04;
                C0Z0.A05(objArr);
                int length = (objArr.length - 1) & ((int) j);
                if (objArr[length] == this) {
                    objArr[length] = C06121ce.A00;
                    C1bU.A04(c1bU);
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1bU<*>;JLjava/lang/Object;LX/0aC<-LX/0ae;>;)V */
    public C1bX(@NotNull Object obj, InterfaceC03180aC interfaceC03180aC, @Nullable C1bU c1bU, @NotNull long j) {
        this.A03 = c1bU;
        this.A00 = j;
        this.A01 = obj;
        this.A02 = interfaceC03180aC;
    }
}

package kotlin;

import java.util.concurrent.atomic.AtomicInteger;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u0003*\u00020\u0004H\u008a@"}, d2 = {"<anonymous>", "", "R", "T", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.internal.CombineKt$combineInternal$2$1", f = "Combine.kt", i = {}, l = {34}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.31W, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C31W extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ InterfaceC160931r<T>[] $flows;
    public final /* synthetic */ int $i;
    public final /* synthetic */ AtomicInteger $nonClosed;
    public final /* synthetic */ InterfaceC161131t<C2RC<Object>> $resultChannel;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: ([LX/31r<+TT;>;ILjava/util/concurrent/atomic/AtomicInteger;LX/31t<LX/2RC<Ljava/lang/Object;>;>;LX/2xk<-LX/31W;>;)V */
    public C31W(AtomicInteger atomicInteger, InterfaceC14442xk interfaceC14442xk, InterfaceC161131t interfaceC161131t, InterfaceC160931r[] interfaceC160931rArr, int i) {
        super(2, interfaceC14442xk);
        this.$flows = interfaceC160931rArr;
        this.$i = i;
        this.$nonClosed = atomicInteger;
        this.$resultChannel = interfaceC161131t;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new C31W(this.$nonClosed, interfaceC14442xk, this.$resultChannel, this.$flows, this.$i);
    }

    /* JADX WARN: Finally extract failed */
    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        try {
            if (i == 0) {
                C2g5.A00(obj);
                InterfaceC160931r[] interfaceC160931rArr = this.$flows;
                int i2 = this.$i;
                InterfaceC160931r interfaceC160931r = interfaceC160931rArr[i2];
                C159531d c159531d = new C159531d(this.$resultChannel, i2);
                this.label = 1;
                if (interfaceC160931r.collect(c159531d, this) == c2x1) {
                    return c2x1;
                }
            } else {
                if (i != 1) {
                    throw C1Gc.A0k();
                }
                C2g5.A00(obj);
            }
            if (this.$nonClosed.decrementAndGet() == 0) {
                this.$resultChannel.A1v(null);
            }
            return C2TX.A00;
        } catch (Throwable th) {
            if (this.$nonClosed.decrementAndGet() != 0) {
                throw th;
            }
            this.$resultChannel.A1v(null);
            throw th;
        }
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((C31W) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}

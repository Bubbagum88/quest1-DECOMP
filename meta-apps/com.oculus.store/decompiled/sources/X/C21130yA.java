package X;

import java.util.concurrent.atomic.AtomicInteger;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.flow.internal.CombineKt$combineInternal$2$1", f = "Combine.kt", l = {28}, m = "invokeSuspend", v = 1)
/* renamed from: X.0yA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21130yA extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ InterfaceC21110y8<T>[] $flows;
    public final /* synthetic */ int $i;
    public final /* synthetic */ AtomicInteger $nonClosed;
    public final /* synthetic */ C1eL<C05410Mq<Object>> $resultChannel;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: ([LX/0y8<+TT;>;ILjava/util/concurrent/atomic/AtomicInteger;LX/1eL<LX/0Mq<Ljava/lang/Object;>;>;LX/0qF<-LX/0yA;>;)V */
    public C21130yA(AtomicInteger atomicInteger, InterfaceC17170qF interfaceC17170qF, C1eL c1eL, InterfaceC21110y8[] interfaceC21110y8Arr, int i) {
        super(interfaceC17170qF, 2);
        this.$flows = interfaceC21110y8Arr;
        this.$i = i;
        this.$nonClosed = atomicInteger;
        this.$resultChannel = c1eL;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Throwable {
        AtomicInteger atomicInteger;
        EnumC11810fP enumC11810fP = EnumC11810fP.A02;
        int i = this.label;
        try {
            if (i == 0) {
                AbstractC15950nj.A00(obj);
                InterfaceC21110y8[] interfaceC21110y8Arr = this.$flows;
                int i2 = this.$i;
                InterfaceC21110y8 interfaceC21110y8 = interfaceC21110y8Arr[i2];
                C1g9 c1g9 = new C1g9(this.$resultChannel, i2);
                this.label = 1;
                if (interfaceC21110y8.A2g(this, c1g9) == enumC11810fP) {
                    return enumC11810fP;
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                AbstractC15950nj.A00(obj);
            }
            if (atomicInteger.decrementAndGet() == 0) {
                this.$resultChannel.A2d(null);
            }
            return C2RN.A00;
        } finally {
            if (this.$nonClosed.decrementAndGet() == 0) {
                this.$resultChannel.A2d(null);
            }
        }
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new C21130yA(this.$nonClosed, interfaceC17170qF, this.$resultChannel, this.$flows, this.$i);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return ((C21130yA) A03(interfaceC11790fN, interfaceC17170qF)).A02(C2RN.A00);
    }
}

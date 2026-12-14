package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12702tH implements InterfaceC13192uW<C12342sa> {
    public final C2sI A00;
    public final Executor A01;
    public final InterfaceC13192uW<C12342sa> A02;
    public final C2vQ A03;
    public final boolean A04;

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<C12342sa> consumer, ProducerContext producerContext) {
        this.A02.A7W(new C2tO(consumer, producerContext, this, this.A03, this.A04), producerContext);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Executor;Lcom/facebook/common/memory/PooledByteBufferFactory;LX/2uW<LX/2sa;>;ZLX/2vQ;)V */
    public C12702tH(C2sI c2sI, InterfaceC13192uW interfaceC13192uW, C2vQ c2vQ, Executor executor, boolean z) {
        this.A01 = executor;
        this.A00 = c2sI;
        this.A02 = interfaceC13192uW;
        this.A03 = c2vQ;
        this.A04 = z;
    }
}

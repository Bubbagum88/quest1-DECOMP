package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.imagepipeline.producers.ThreadHandoffProducerQueue;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u0011*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002:\u0001\u0011B\u001b\u0012\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u001e\u0010\u000b\u001a\u00020\f2\f\u0010\r\u001a\b\u0012\u0004\u0012\u00028\u00000\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016R\u0017\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0012"}, d2 = {"Lcom/facebook/imagepipeline/producers/ThreadHandoffProducer;", "T", "Lcom/facebook/imagepipeline/producers/Producer;", "inputProducer", "threadHandoffProducerQueue", "Lcom/facebook/imagepipeline/producers/ThreadHandoffProducerQueue;", "(Lcom/facebook/imagepipeline/producers/Producer;Lcom/facebook/imagepipeline/producers/ThreadHandoffProducerQueue;)V", "getInputProducer", "()Lcom/facebook/imagepipeline/producers/Producer;", "getThreadHandoffProducerQueue", "()Lcom/facebook/imagepipeline/producers/ThreadHandoffProducerQueue;", "produceResults", "", "consumer", "Lcom/facebook/imagepipeline/producers/Consumer;", "context", "Lcom/facebook/imagepipeline/producers/ProducerContext;", "Companion", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2td, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12802td<T> implements InterfaceC13192uW<T> {

    @NotNull
    public final InterfaceC13192uW<T> A00;

    @NotNull
    public final C2j5 A01;

    public C12802td(@NotNull InterfaceC13192uW<T> interfaceC13192uW, @NotNull ThreadHandoffProducerQueue threadHandoffProducerQueue) {
        C2PO.A0K(interfaceC13192uW, 1);
        this.A00 = interfaceC13192uW;
        this.A01 = threadHandoffProducerQueue;
    }

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(@NotNull final Consumer<T> consumer, @NotNull final ProducerContext producerContext) {
        C2PO.A0N(consumer, producerContext);
        C47B.A00();
        final InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
        C2PO.A0E(interfaceC12282sQ);
        AbstractC12622t9<T> abstractC12622t9 = new AbstractC12622t9<T>(consumer, producerContext, interfaceC12282sQ, this) { // from class: X.2tv
            public static final String __redex_internal_original_name = "ThreadHandoffProducer$produceResults$1$statefulRunnable$1";
            public final /* synthetic */ Consumer<T> A00;
            public final /* synthetic */ C13092uL A01;
            public final /* synthetic */ InterfaceC12282sQ A02;
            public final /* synthetic */ C12802td<T> A03;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Incorrect types in method signature: (Lcom/facebook/imagepipeline/producers/Consumer<TT;>;LX/2sQ;Lcom/facebook/imagepipeline/producers/ProducerContext;LX/2td<TT;>;)V */
            {
                super(consumer, producerContext, interfaceC12282sQ, "BackgroundThreadHandoffProducer");
                this.A00 = consumer;
                this.A02 = interfaceC12282sQ;
                this.A01 = producerContext;
                this.A03 = this;
            }

            @Override // kotlin.AbstractC12622t9, kotlin.C1RR
            public final void A06(@Nullable T t) {
                InterfaceC12282sQ interfaceC12282sQ2 = this.A02;
                C13092uL c13092uL = this.A01;
                interfaceC12282sQ2.A6h(c13092uL, "BackgroundThreadHandoffProducer", null);
                this.A03.A00.A7W(this.A00, c13092uL);
            }
        };
        producerContext.A04(new C13072uJ(abstractC12622t9, this));
        C2j5 c2j5 = this.A01;
        synchronized (c2j5) {
            c2j5.A01.execute(abstractC12622t9);
        }
    }
}

package kotlin;

import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\u00020\u0001:\u0001\rB\u0015\u0012\u000e\u0010\u0004\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u0001¢\u0006\u0002\u0010\u0006J$\u0010\u0007\u001a\u00020\b2\u0012\u0010\t\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH\u0016R\u0016\u0010\u0004\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcom/facebook/imagepipeline/producers/RemoveImageTransformMetaDataProducer;", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/common/memory/PooledByteBuffer;", "inputProducer", "Lcom/facebook/imagepipeline/image/EncodedImage;", "(Lcom/facebook/imagepipeline/producers/Producer;)V", "produceResults", "", "consumer", "Lcom/facebook/imagepipeline/producers/Consumer;", "context", "Lcom/facebook/imagepipeline/producers/ProducerContext;", "RemoveImageTransformMetaDataConsumer", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2uB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13022uB implements InterfaceC13192uW<C2h2<PooledByteBuffer>> {

    @NotNull
    public final InterfaceC13192uW<C12342sa> A00;

    public C13022uB(@NotNull InterfaceC13192uW<C12342sa> interfaceC13192uW) {
        C2PO.A0K(interfaceC13192uW, 1);
        this.A00 = interfaceC13192uW;
    }

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(@NotNull Consumer<C2h2<PooledByteBuffer>> consumer, @NotNull ProducerContext producerContext) {
        C2PO.A0N(consumer, producerContext);
        this.A00.A7W(new AbstractC12982tw<C12342sa, C2h2<PooledByteBuffer>>(consumer) { // from class: X.2u4
        }, producerContext);
    }
}

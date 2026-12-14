package kotlin;

import com.facebook.imagepipeline.datasource.AbstractProducerToDataSourceAdapter;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000d\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0002\b'\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u00022\u00020\u0003B%\b\u0004\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00000\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\b\u0010\u0013\u001a\u00020\u0014H\u0016J\u000e\u0010\u0015\u001a\b\u0012\u0004\u0012\u00028\u00000\u0016H\u0002J\u001c\u0010\u0017\u001a\u000e\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020\u001a0\u00182\u0006\u0010\u001b\u001a\u00020\u001cH\u0004J\b\u0010\u001d\u001a\u00020\u001eH\u0002J\u0010\u0010\u001f\u001a\u00020\u001e2\u0006\u0010 \u001a\u00020!H\u0002J'\u0010\"\u001a\u00020\u001e2\b\u0010#\u001a\u0004\u0018\u00018\u00002\u0006\u0010$\u001a\u00020%2\u0006\u0010\u001b\u001a\u00020\u001cH\u0014¢\u0006\u0002\u0010&R\u0016\u0010\u000b\u001a\u0004\u0018\u00010\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\b\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012¨\u0006'"}, d2 = {"Lcom/facebook/imagepipeline/datasource/AbstractProducerToDataSourceAdapter;", "T", "Lcom/facebook/datasource/AbstractDataSource;", "Lcom/facebook/imagepipeline/request/HasImageRequest;", "producer", "Lcom/facebook/imagepipeline/producers/Producer;", "settableProducerContext", "Lcom/facebook/imagepipeline/producers/SettableProducerContext;", "requestListener", "Lcom/facebook/imagepipeline/listener/RequestListener2;", "(Lcom/facebook/imagepipeline/producers/Producer;Lcom/facebook/imagepipeline/producers/SettableProducerContext;Lcom/facebook/imagepipeline/listener/RequestListener2;)V", "imageRequest", "Lcom/facebook/imagepipeline/request/ImageRequest;", "getImageRequest", "()Lcom/facebook/imagepipeline/request/ImageRequest;", "getRequestListener", "()Lcom/facebook/imagepipeline/listener/RequestListener2;", "getSettableProducerContext", "()Lcom/facebook/imagepipeline/producers/SettableProducerContext;", "close", "", "createConsumer", "Lcom/facebook/imagepipeline/producers/Consumer;", "getExtras", "", "", "", "producerContext", "Lcom/facebook/imagepipeline/producers/ProducerContext;", "onCancellationImpl", "", "onFailureImpl", "throwable", "", "onNewResultImpl", "result", "status", "", "(Ljava/lang/Object;ILcom/facebook/imagepipeline/producers/ProducerContext;)V", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@ThreadSafe
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2u6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2u6<T> extends AbstractProducerToDataSourceAdapter<C2h2<T>> {

    @NotNull
    public final InterfaceC13452vD A00;

    @NotNull
    public final C2v4 A01;

    /* JADX WARN: Incorrect types in method signature: (LX/2uW<LX/2h2<TT;>;>;LX/2v4;LX/2vD;)V */
    public C2u6(InterfaceC13452vD interfaceC13452vD, InterfaceC13192uW interfaceC13192uW, C2v4 c2v4) {
        C2PO.A0K(interfaceC13192uW, 1);
        this.A01 = c2v4;
        this.A00 = interfaceC13452vD;
        C47B.A00();
        this.A04 = c2v4.A0C;
        C47B.A00();
        interfaceC13452vD.A6y(c2v4);
        C47B.A00();
        interfaceC13192uW.A7W(new C2u5(this), c2v4);
    }

    public final /* bridge */ /* synthetic */ void A04(C13092uL c13092uL, Object obj, int i) {
        C2h2 A00 = C2h2.A00((C2h2) obj);
        boolean A1U = C1Ge.A1U(i);
        if (super.A02(A00, c13092uL.A0C, A1U) && A1U) {
            this.A00.A71(this.A01);
        }
    }

    public final boolean A1u() {
        if (!super.A1u()) {
            return false;
        }
        if (A5I()) {
            return true;
        }
        InterfaceC13452vD interfaceC13452vD = this.A00;
        C2v4 c2v4 = this.A01;
        interfaceC13452vD.A6t(c2v4);
        c2v4.A03();
        return true;
    }

    @Nullable
    public final /* bridge */ /* synthetic */ Object A4D() {
        return C2h2.A00((C2h2) super.A4D());
    }
}

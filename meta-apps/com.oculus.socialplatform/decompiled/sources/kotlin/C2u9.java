package kotlin;

import com.facebook.imagepipeline.producers.ProducerContext;
import java.util.Map;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\u0003\u0018\u00002\u00020\u00012\u00020\u0002B\u0019\u0012\b\u0010\u0003\u001a\u0004\u0018\u00010\u0004\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0002¢\u0006\u0002\u0010\u0006J\u0010\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016J\u001a\u0010\u000b\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\b\u0010\f\u001a\u0004\u0018\u00010\rH\u0016J\u0010\u0010\u000e\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016J\u0010\u0010\u000f\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0002X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/facebook/imagepipeline/producers/InternalRequestListener;", "Lcom/facebook/imagepipeline/producers/InternalProducerListener;", "Lcom/facebook/imagepipeline/listener/RequestListener2;", "requestListener", "Lcom/facebook/imagepipeline/listener/RequestListener;", "requestListener2", "(Lcom/facebook/imagepipeline/listener/RequestListener;Lcom/facebook/imagepipeline/listener/RequestListener2;)V", "onRequestCancellation", "", "producerContext", "Lcom/facebook/imagepipeline/producers/ProducerContext;", "onRequestFailure", "throwable", "", "onRequestStart", "onRequestSuccess", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2u9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2u9 implements InterfaceC12282sQ, InterfaceC13452vD {

    @Nullable
    public final InterfaceC12282sQ A00;

    @Nullable
    public final InterfaceC13402uv A01;

    @Nullable
    public final InterfaceC13452vD A02;

    @Nullable
    public final C2vE A03;

    @Override // kotlin.InterfaceC12282sQ
    public final void A6b(@NotNull C13092uL c13092uL, @Nullable String str, @Nullable String str2) {
        C2PO.A0K(c13092uL, 0);
        this.A01.A6c(c13092uL.A09, str, str2);
        this.A00.A6b(c13092uL, str, str2);
    }

    @Override // kotlin.InterfaceC12282sQ
    public final void A6d(@NotNull ProducerContext producerContext, @Nullable String str, @Nullable Map<String, String> map) {
        C2PO.A0K(producerContext, 0);
        this.A01.A6e(producerContext.A09, str, map);
        this.A00.A6d(producerContext, str, map);
    }

    @Override // kotlin.InterfaceC12282sQ
    public final void A6f(@NotNull ProducerContext producerContext, @Nullable String str, @Nullable Throwable th, @Nullable Map<String, String> map) {
        C2PO.A0K(producerContext, 0);
        this.A01.A6g(producerContext.A09, str, th, map);
        this.A00.A6f(producerContext, str, th, map);
    }

    @Override // kotlin.InterfaceC12282sQ
    public final void A6h(@NotNull ProducerContext producerContext, @Nullable String str, @Nullable Map<String, String> map) {
        C2PO.A0K(producerContext, 0);
        this.A01.A6i(producerContext.A09, str, map);
        this.A00.A6h(producerContext, str, map);
    }

    @Override // kotlin.InterfaceC12282sQ
    public final void A6j(@NotNull C13092uL c13092uL, @Nullable String str) {
        C2PO.A0K(c13092uL, 0);
        this.A01.A6k(c13092uL.A09, str);
        this.A00.A6j(c13092uL, str);
    }

    @Override // kotlin.InterfaceC13452vD
    public final void A6t(@NotNull C13092uL c13092uL) {
        C2PO.A0K(c13092uL, 0);
        this.A03.A6u(c13092uL.A09);
        this.A02.A6t(c13092uL);
    }

    @Override // kotlin.InterfaceC13452vD
    public final void A6w(@NotNull C13092uL c13092uL, @Nullable Throwable th) {
        C2PO.A0K(c13092uL, 0);
        this.A03.A6x(c13092uL.A07, c13092uL.A09, th, c13092uL.A09());
        this.A02.A6w(c13092uL, th);
    }

    @Override // kotlin.InterfaceC13452vD
    public final void A6y(@NotNull C13092uL c13092uL) {
        C2PO.A0K(c13092uL, 0);
        this.A03.A6z(c13092uL.A07, c13092uL.A08, c13092uL.A09, c13092uL.A09());
        this.A02.A6y(c13092uL);
    }

    @Override // kotlin.InterfaceC13452vD
    public final void A71(@NotNull C13092uL c13092uL) {
        C2PO.A0K(c13092uL, 0);
        this.A03.A72(c13092uL.A07, c13092uL.A09, c13092uL.A09());
        this.A02.A71(c13092uL);
    }

    @Override // kotlin.InterfaceC12282sQ
    public final void A7C(@NotNull C13092uL c13092uL, @Nullable String str, boolean z) {
        C2PO.A0K(c13092uL, 0);
        this.A01.A7D(c13092uL.A09, str, z);
        this.A00.A7C(c13092uL, str, z);
    }

    @Override // kotlin.InterfaceC12282sQ
    public final boolean A83(@NotNull C13092uL c13092uL, @Nullable String str) {
        C2PO.A0K(c13092uL, 0);
        Boolean valueOf = Boolean.valueOf(this.A01.A84(c13092uL.A09));
        if (!C2PO.A0Y(valueOf, C1Gc.A0i())) {
            valueOf = Boolean.valueOf(this.A00.A83(c13092uL, str));
        }
        if (valueOf != null) {
            return valueOf.booleanValue();
        }
        return false;
    }

    public C2u9(@Nullable InterfaceC13452vD interfaceC13452vD, @Nullable C2vE c2vE) {
        this.A01 = c2vE;
        this.A00 = interfaceC13452vD;
        this.A03 = c2vE;
        this.A02 = interfaceC13452vD;
    }
}

package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2us, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13372us implements InterfaceC13192uW<C12342sa> {
    public final InterfaceC13192uW<C12342sa> A00;

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<C12342sa> consumer, ProducerContext producerContext) {
        this.A00.A7W(new AbstractC12982tw<C12342sa, C12342sa>(consumer) { // from class: X.2ur
        }, producerContext);
    }

    public C13372us(InterfaceC13192uW<C12342sa> interfaceC13192uW) {
        this.A00 = interfaceC13192uW;
    }
}

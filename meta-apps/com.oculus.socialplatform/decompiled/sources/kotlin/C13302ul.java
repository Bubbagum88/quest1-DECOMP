package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2ul, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13302ul implements InterfaceC13192uW<C12342sa> {
    public final InterfaceC13192uW<C12342sa> A00;
    public final InterfaceC13192uW<C12342sa> A01;

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<C12342sa> consumer, ProducerContext producerContext) {
        this.A01.A7W(new C13182uV(consumer, producerContext, this), producerContext);
    }

    public C13302ul(InterfaceC13192uW<C12342sa> interfaceC13192uW, InterfaceC13192uW<C12342sa> interfaceC13192uW2) {
        this.A01 = interfaceC13192uW;
        this.A00 = interfaceC13192uW2;
    }
}

package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2um, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13312um<T> implements InterfaceC13192uW<Void> {
    public final InterfaceC13192uW<T> A00;

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<Void> consumer, ProducerContext producerContext) {
        this.A00.A7W(new AbstractC12982tw<T, Void>(consumer) { // from class: X.2un
        }, producerContext);
    }

    public C13312um(InterfaceC13192uW<T> interfaceC13192uW) {
        this.A00 = interfaceC13192uW;
    }
}

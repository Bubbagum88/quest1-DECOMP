package kotlin;

import android.content.ContentResolver;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12672tE implements InterfaceC13192uW<C2h2<C2vF>> {
    public final ContentResolver A00;
    public final Executor A01;

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<C2h2<C2vF>> consumer, ProducerContext producerContext) {
        InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
        C12842th c12842th = producerContext.A07;
        producerContext.A06("local", "video");
        C12632tA c12632tA = new C12632tA(consumer, producerContext, producerContext, this, interfaceC12282sQ, interfaceC12282sQ, c12842th);
        producerContext.A04(new C13432uy(this, c12632tA));
        this.A01.execute(c12632tA);
    }

    public C12672tE(ContentResolver contentResolver, Executor executor) {
        this.A01 = executor;
        this.A00 = contentResolver;
    }
}

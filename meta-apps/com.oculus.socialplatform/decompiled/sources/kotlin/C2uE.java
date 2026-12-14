package kotlin;

import android.util.Pair;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2uE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2uE<T> implements InterfaceC13192uW<T> {
    public final InterfaceC13192uW<T> A01;
    public final Executor A03;

    @GuardedBy("this")
    public final ConcurrentLinkedQueue<Pair<Consumer<T>, ProducerContext>> A02 = new ConcurrentLinkedQueue<>();

    @GuardedBy("this")
    public int A00 = 0;

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<T> consumer, ProducerContext producerContext) {
        boolean z;
        InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
        interfaceC12282sQ.A6j(producerContext, "ThrottlingProducer");
        synchronized (this) {
            int i = this.A00;
            z = true;
            if (i >= 5) {
                this.A02.add(Pair.create(consumer, producerContext));
            } else {
                this.A00 = i + 1;
                z = false;
            }
        }
        if (z) {
            return;
        }
        interfaceC12282sQ.A6h(producerContext, "ThrottlingProducer", null);
        this.A01.A7W(new C2uY(consumer, this), producerContext);
    }

    public C2uE(InterfaceC13192uW interfaceC13192uW, Executor executor) {
        this.A03 = executor;
        this.A01 = interfaceC13192uW;
    }
}

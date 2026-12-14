package kotlin;

import android.util.Pair;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.2uY, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2uY<T> extends AbstractC12982tw<T, T> {
    public final /* synthetic */ C2uE A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2uY(AbstractC12272sP abstractC12272sP, Consumer<T> consumer) {
        super(abstractC12272sP);
        this.A00 = consumer;
    }

    public static void A00(final C2uY c2uY) {
        final Pair<Consumer<T>, ProducerContext> poll;
        C2uE c2uE = c2uY.A00;
        synchronized (c2uE) {
            poll = c2uE.A02.poll();
            if (poll == null) {
                c2uE.A00--;
            }
        }
        if (poll != null) {
            c2uE.A03.execute(new Runnable() { // from class: X.2uu
                public static final String __redex_internal_original_name = "ThrottlingProducer$ThrottlerConsumer$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C2uE c2uE2 = c2uY.A00;
                    Pair pair = poll;
                    AbstractC12272sP abstractC12272sP = (AbstractC12272sP) pair.first;
                    ProducerContext producerContext = (C13092uL) pair.second;
                    producerContext.A05.A6h(producerContext, "ThrottlingProducer", null);
                    c2uE2.A01.A7W(new C2uY(abstractC12272sP, c2uE2), producerContext);
                }
            });
        }
    }
}

package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import javax.annotation.Nullable;

/* renamed from: X.2uN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C13112uN extends AbstractC12982tw<C12342sa, C12342sa> {
    public final int A00;

    @Nullable
    public final C13212ub A01;
    public final C13092uL A02;
    public final /* synthetic */ C13062uI A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C13112uN(AbstractC12272sP abstractC12272sP, Consumer<C12342sa> consumer, ProducerContext producerContext, int i) {
        super(abstractC12272sP);
        this.A03 = producerContext;
        this.A02 = consumer;
        this.A00 = i;
        this.A01 = consumer.A07.A06;
    }
}

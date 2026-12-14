package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2QP, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2QP {
    public int A00;
    public long A01 = 0;

    @Nullable
    public C2PQ A02;
    public final Consumer<C12342sa> A03;
    public final C13092uL A04;

    public C2QP(Consumer<C12342sa> consumer, ProducerContext producerContext) {
        this.A03 = consumer;
        this.A04 = producerContext;
    }
}

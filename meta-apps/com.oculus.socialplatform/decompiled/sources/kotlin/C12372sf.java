package kotlin;

import android.content.ContentResolver;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2sf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12372sf implements InterfaceC13242ue<C12342sa> {
    public final ContentResolver A00;
    public final C2sI A01;
    public final Executor A02;

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<C12342sa> consumer, ProducerContext producerContext) {
        InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
        C12842th c12842th = producerContext.A07;
        producerContext.A06("local", "exif");
        C12332sZ c12332sZ = new C12332sZ(consumer, producerContext, this, interfaceC12282sQ, c12842th);
        producerContext.A04(new C12522sv(this, c12332sZ));
        this.A02.execute(c12332sZ);
    }

    @Override // kotlin.InterfaceC13242ue
    public final boolean A1d(@Nullable C13212ub c13212ub) {
        return C13102uM.A00(c13212ub, 512, 512);
    }

    public C12372sf(ContentResolver contentResolver, C2sI c2sI, Executor executor) {
        this.A02 = executor;
        this.A01 = c2sI;
        this.A00 = contentResolver;
    }
}

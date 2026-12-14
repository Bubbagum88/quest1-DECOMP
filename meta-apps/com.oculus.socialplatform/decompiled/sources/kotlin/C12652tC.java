package kotlin;

import android.content.ContentResolver;
import android.graphics.Bitmap;
import android.net.Uri;
import android.os.CancellationSignal;
import android.util.Size;
import androidx.annotation.RequiresApi;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;

@RequiresApi(29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12652tC implements InterfaceC13192uW<C2h2<C2vF>> {
    public final ContentResolver A00;
    public final Executor A01;

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(final Consumer<C2h2<C2vF>> consumer, final ProducerContext producerContext) {
        final InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
        final C12842th c12842th = producerContext.A07;
        producerContext.A06("local", "thumbnail_bitmap");
        final CancellationSignal cancellationSignal = new CancellationSignal();
        final AbstractC12622t9<C2h2<C2vF>> abstractC12622t9 = new AbstractC12622t9<C2h2<C2vF>>(consumer, producerContext, interfaceC12282sQ) { // from class: X.2tB
            public static final String __redex_internal_original_name = "LocalThumbnailBitmapProducer$1";

            @Override // kotlin.C1RR
            @Nullable
            public final /* bridge */ /* synthetic */ Object A01() throws Exception {
                int i;
                int i2;
                ContentResolver contentResolver = this.A00;
                C12842th c12842th2 = c12842th;
                Uri uri = c12842th2.A03;
                C13212ub c13212ub = c12842th2.A06;
                if (c13212ub != null) {
                    i = c13212ub.A01;
                    i2 = c13212ub.A00;
                } else {
                    i = 2048;
                    i2 = 2048;
                }
                Bitmap loadThumbnail = contentResolver.loadThumbnail(uri, new Size(i, i2), cancellationSignal);
                if (loadThumbnail == null) {
                    return null;
                }
                C12552t0 c12552t0 = C12552t0.A00;
                if (c12552t0 == null) {
                    c12552t0 = new C12552t0();
                    C12552t0.A00 = c12552t0;
                }
                C12682tF c12682tF = new C12682tF(loadThumbnail, c12552t0, C2vM.A03);
                C13092uL c13092uL = producerContext;
                c13092uL.A05("image_format", "thumbnail");
                c12682tF.A8k(c13092uL.A0C);
                return C2h2.A01(C2h2.A04, c12682tF);
            }

            @Override // kotlin.AbstractC12622t9, kotlin.C1RR
            public final void A03() {
                super.A03();
                cancellationSignal.cancel();
            }

            @Override // kotlin.AbstractC12622t9, kotlin.C1RR
            public final void A04(Exception exc) {
                super.A04(exc);
                InterfaceC12282sQ interfaceC12282sQ2 = interfaceC12282sQ;
                C13092uL c13092uL = producerContext;
                interfaceC12282sQ2.A7C(c13092uL, "LocalThumbnailBitmapProducer", false);
                c13092uL.A06("local", "default");
            }

            @Override // kotlin.AbstractC12622t9, kotlin.C1RR
            public final /* bridge */ /* synthetic */ void A05(Object obj) {
                C1Gg.A01(obj);
            }

            @Override // kotlin.AbstractC12622t9, kotlin.C1RR
            public final /* bridge */ /* synthetic */ void A06(@Nullable Object obj) {
                super.A06(obj);
                InterfaceC12282sQ interfaceC12282sQ2 = interfaceC12282sQ;
                C13092uL c13092uL = producerContext;
                interfaceC12282sQ2.A7C(c13092uL, "LocalThumbnailBitmapProducer", AnonymousClass001.A1W(obj));
                c13092uL.A06("local", "default");
            }

            @Override // kotlin.AbstractC12622t9
            public final /* bridge */ /* synthetic */ Map A07(@Nullable C2h2<C2vF> c2h2) {
                return C0Nh.A00("createdThumbnail", String.valueOf(AnonymousClass001.A1W(c2h2)));
            }
        };
        producerContext.A04(new AbstractC13262ug() { // from class: X.2uz
            @Override // kotlin.AbstractC13262ug
            public final void A00() {
                abstractC12622t9.A02();
            }
        });
        this.A01.execute(abstractC12622t9);
    }

    public C12652tC(ContentResolver contentResolver, Executor executor) {
        this.A01 = executor;
        this.A00 = contentResolver;
    }
}

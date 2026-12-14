package X;

import android.content.ContentResolver;
import android.graphics.Bitmap;
import android.net.Uri;
import android.os.CancellationSignal;
import android.util.Size;
import java.util.Map;
import java.util.concurrent.Executor;

/* renamed from: X.12N, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12N implements InterfaceC147113y {
    public final ContentResolver A00;
    public final Executor A01;

    @Override // X.InterfaceC147113y
    public final void A6l(final AnonymousClass124 anonymousClass124, final C13L c13l) {
        final C13J c13j = c13l.A05;
        final C143512l c143512l = c13l.A07;
        c13l.A07("local", "thumbnail_bitmap");
        final CancellationSignal cancellationSignal = new CancellationSignal();
        AnonymousClass130 anonymousClass130 = new AnonymousClass130(anonymousClass124, c13l, c13j) { // from class: X.12J
            public static final String __redex_internal_original_name = "LocalThumbnailBitmapProducer$1";

            @Override // X.AbstractRunnableC145113c
            public final /* bridge */ /* synthetic */ Object A01() {
                int i;
                int i2;
                ContentResolver contentResolver = this.A00;
                C143512l c143512l2 = c143512l;
                Uri uri = c143512l2.A03;
                C10870rT c10870rT = c143512l2.A06;
                if (c10870rT != null) {
                    i = c10870rT.A01;
                    i2 = c10870rT.A00;
                } else {
                    i = AbstractC06960gs.FLAG_MOVED;
                    i2 = AbstractC06960gs.FLAG_MOVED;
                }
                Bitmap loadThumbnail = contentResolver.loadThumbnail(uri, new Size(i, i2), cancellationSignal);
                if (loadThumbnail == null) {
                    return null;
                }
                C11J c11j = C11J.A00;
                if (c11j == null) {
                    c11j = new C11J();
                    C11J.A00 = c11j;
                }
                C11250sB c11250sB = new C11250sB(loadThumbnail, c11j, C146213p.A03);
                C13L c13l2 = c13l;
                c13l2.A06("image_format", "thumbnail");
                c11250sB.A7b(c13l2.A0C);
                return AbstractC11280sE.A01(AbstractC11280sE.A04, c11250sB);
            }

            @Override // X.AnonymousClass130, X.AbstractRunnableC145113c
            public final /* bridge */ /* synthetic */ void A04(Object obj) {
                AbstractC11280sE.A02((AbstractC11280sE) obj);
            }

            @Override // X.AnonymousClass130, X.AbstractRunnableC145113c
            public final void A02() {
                super.A02();
                cancellationSignal.cancel();
            }

            @Override // X.AnonymousClass130, X.AbstractRunnableC145113c
            public final void A03(Exception exc) {
                super.A03(exc);
                C13J c13j2 = c13j;
                C13L c13l2 = c13l;
                c13j2.A6Z(c13l2, "LocalThumbnailBitmapProducer", false);
                c13l2.A07("local", "default");
            }

            @Override // X.AnonymousClass130, X.AbstractRunnableC145113c
            public final /* bridge */ /* synthetic */ void A05(Object obj) {
                super.A05(obj);
                C13J c13j2 = c13j;
                C13L c13l2 = c13l;
                c13j2.A6Z(c13l2, "LocalThumbnailBitmapProducer", AnonymousClass000.A1T(obj));
                c13l2.A07("local", "default");
            }

            @Override // X.AnonymousClass130
            public final /* bridge */ /* synthetic */ Map A06(Object obj) {
                return C0G0.A00("createdThumbnail", String.valueOf(AnonymousClass000.A1T(obj)));
            }
        };
        C13L.A00(c13l, anonymousClass130, this, 4);
        this.A01.execute(anonymousClass130);
    }

    public C12N(ContentResolver contentResolver, Executor executor) {
        this.A01 = executor;
        this.A00 = contentResolver;
    }
}

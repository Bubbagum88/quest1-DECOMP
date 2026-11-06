package X;

import android.content.ContentResolver;
import android.os.CancellationSignal;
import java.util.Map;
import java.util.concurrent.Executor;

/* renamed from: X.1v5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40201v5 implements InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> {
    public final ContentResolver A00;
    public final Executor A01;

    public C40201v5(ContentResolver contentResolver, Executor executor) {
        this.A01 = executor;
        this.A00 = contentResolver;
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(final InterfaceC40921wI<AbstractC40081ut<InterfaceC40611vl>> interfaceC40921wI, final InterfaceC40391vP interfaceC40391vP) {
        C437827v c437827v = (C437827v) interfaceC40391vP;
        final C1vE c1vE = c437827v.A05;
        final C437627t c437627t = c437827v.A07;
        interfaceC40391vP.AJI("local", "thumbnail_bitmap");
        final CancellationSignal cancellationSignal = new CancellationSignal();
        AbstractC40221v7<AbstractC40081ut<InterfaceC40611vl>> abstractC40221v7 = new AbstractC40221v7<AbstractC40081ut<InterfaceC40611vl>>(interfaceC40921wI, interfaceC40391vP, c1vE) { // from class: X.1v4
            public static final String __redex_internal_original_name = "LocalThumbnailBitmapSdk29Producer$1";

            /* JADX WARN: Removed duplicated region for block: B:16:0x003c  */
            @Override // X.AbstractRunnableC39721uC
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ java.lang.Object A01() throws java.io.IOException {
                /*
                    r8 = this;
                    X.27t r7 = r9
                    X.1u6 r0 = r7.A08
                    if (r0 == 0) goto L13
                    int r1 = r0.A01
                    int r0 = r0.A00
                La:
                    android.util.Size r6 = new android.util.Size
                    r6.<init>(r1, r0)
                    X.1v5 r5 = r4
                    r4 = 0
                    goto L18
                L13:
                    r1 = 2048(0x800, float:2.87E-42)
                    r0 = 2048(0x800, float:2.87E-42)
                    goto La
                L18:
                    android.net.Uri r1 = r7.A04     // Catch: java.lang.IllegalArgumentException -> L3c
                    android.content.ContentResolver r0 = r5.A00     // Catch: java.lang.IllegalArgumentException -> L3c
                    java.lang.String r3 = X.AbstractC19160uP.A00(r0, r1)     // Catch: java.lang.IllegalArgumentException -> L3c
                    if (r3 == 0) goto L3c
                    java.lang.String r1 = X.AbstractC14730lF.A00(r3)
                    if (r1 == 0) goto L4e
                    java.lang.String r0 = "video/"
                    boolean r2 = r1.startsWith(r0)
                L2e:
                    java.io.File r1 = X.AnonymousClass000.A0S(r3)
                    android.os.CancellationSignal r0 = r2
                    if (r2 == 0) goto L49
                    android.graphics.Bitmap r2 = android.media.ThumbnailUtils.createVideoThumbnail(r1, r6, r0)
                L3a:
                    if (r2 != 0) goto L50
                L3c:
                    android.content.ContentResolver r2 = r5.A00
                    android.net.Uri r1 = r7.A04
                    android.os.CancellationSignal r0 = r2
                    android.graphics.Bitmap r2 = r2.loadThumbnail(r1, r6, r0)
                    if (r2 != 0) goto L50
                    return r4
                L49:
                    android.graphics.Bitmap r2 = android.media.ThumbnailUtils.createImageThumbnail(r1, r6, r0)
                    goto L3a
                L4e:
                    r2 = 0
                    goto L2e
                L50:
                    X.1vO r1 = X.C40381vO.A00
                    if (r1 != 0) goto L5b
                    X.1vO r1 = new X.1vO
                    r1.<init>()
                    X.C40381vO.A00 = r1
                L5b:
                    X.1vn r0 = X.C40631vn.A03
                    X.1vg r3 = new X.1vg
                    r3.<init>(r2, r1, r0)
                    X.1vP r2 = r6
                    java.lang.String r1 = "image_format"
                    java.lang.String r0 = "thumbnail"
                    r2.AJA(r1, r0)
                    java.util.Map r0 = r2.A79()
                    r3.AJB(r0)
                    X.1uu r4 = X.AbstractC40081ut.A00(r3)
                    return r4
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C40191v4.A01():java.lang.Object");
            }

            @Override // X.AbstractC40221v7, X.AbstractRunnableC39721uC
            public final void A02() {
                super.A02();
                cancellationSignal.cancel();
            }

            @Override // X.AbstractC40221v7, X.AbstractRunnableC39721uC
            public final void A03(Exception exc) {
                super.A03(exc);
                C1vE c1vE2 = c1vE;
                InterfaceC40391vP interfaceC40391vP2 = interfaceC40391vP;
                c1vE2.AHq(interfaceC40391vP2, "LocalThumbnailBitmapSdk29Producer", false);
                interfaceC40391vP2.AJI("local", "thumbnail_bitmap");
            }

            @Override // X.AbstractRunnableC39721uC
            public final /* bridge */ /* synthetic */ void A04(Object obj) {
                AbstractC40081ut abstractC40081ut = (AbstractC40081ut) obj;
                if (abstractC40081ut != null) {
                    abstractC40081ut.close();
                }
            }

            @Override // X.AbstractC40221v7, X.AbstractRunnableC39721uC
            public final /* bridge */ /* synthetic */ void A05(Object obj) {
                super.A05(obj);
                C1vE c1vE2 = c1vE;
                InterfaceC40391vP interfaceC40391vP2 = interfaceC40391vP;
                c1vE2.AHq(interfaceC40391vP2, "LocalThumbnailBitmapSdk29Producer", AnonymousClass000.A1V(obj));
                interfaceC40391vP2.AJI("local", "thumbnail_bitmap");
            }

            @Override // X.AbstractC40221v7
            public final /* bridge */ /* synthetic */ Map A06(AbstractC40081ut<InterfaceC40611vl> abstractC40081ut) {
                return AnonymousClass104.A00("createdThumbnail", String.valueOf(AnonymousClass000.A1V(abstractC40081ut)));
            }
        };
        interfaceC40391vP.A1b(new C52172fO(abstractC40221v7, 4, this));
        this.A01.execute(abstractC40221v7);
    }
}

package X;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import java.util.Arrays;
import java.util.List;
import java.util.concurrent.Executor;

/* renamed from: X.28i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C438928i extends AbstractC29511bZ implements C1Hd<C442029q> {
    public final /* synthetic */ C442129r $debugOverlayHandler;
    public final /* synthetic */ InterfaceC39391ta $imagePerfListenerSupplier;
    public final /* synthetic */ Executor $lightweightBackgroundExecutor;
    public final /* synthetic */ Executor $uiThreadExecutor;
    public final /* synthetic */ C28j this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C438928i(InterfaceC39391ta interfaceC39391ta, C442129r c442129r, C28j c28j, Executor executor, Executor executor2) {
        super(0);
        this.this$0 = c28j;
        this.$uiThreadExecutor = executor;
        this.$lightweightBackgroundExecutor = executor2;
        this.$imagePerfListenerSupplier = interfaceC39391ta;
        this.$debugOverlayHandler = c442129r;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C442029q ABD() {
        C2C9 c2c9;
        Object obj;
        C28j c28j = this.this$0;
        C2DY c2dy = c28j.A00;
        C29K c29k = (C29K) c28j.A02.getValue();
        C437127l c437127l = C437127l.A0F;
        AbstractC28951ad.A02(c437127l, "ImagePipelineFactory was not initialized!");
        C2C9 c2c92 = null;
        final InterfaceC44822Cb interfaceC44822CbA05 = c437127l.A05();
        Object obj2 = interfaceC44822CbA05 != null ? interfaceC44822CbA05 instanceof C2C9 ? interfaceC44822CbA05 : new C2C9(interfaceC44822CbA05) { // from class: X.2Ab
            public final InterfaceC44822Cb A00;

            {
                this.A00 = interfaceC44822CbA05;
            }

            @Override // X.C2C9
            public final Drawable A3L(Resources resources, C29H c29h, InterfaceC40611vl interfaceC40611vl) {
                C12060fs.A0P(resources, 0);
                C12060fs.A0P(interfaceC40611vl, 1);
                C12060fs.A0P(c29h, 2);
                InterfaceC44822Cb interfaceC44822Cb = this.A00;
                if (interfaceC44822Cb.ANH(interfaceC40611vl)) {
                    return interfaceC44822Cb instanceof C2C9 ? ((C2C9) interfaceC44822Cb).A3L(resources, c29h, interfaceC40611vl) : interfaceC44822Cb.A3K(interfaceC40611vl);
                }
                return null;
            }
        } : null;
        C437127l c437127l2 = C437127l.A0F;
        AbstractC28951ad.A02(c437127l2, "ImagePipelineFactory was not initialized!");
        if (c437127l2.A0D.A0E.A06) {
            final C44592Be c44592Be = new C44592Be();
            c2c9 = new C2C9(c44592Be) { // from class: X.2Ab
                public final InterfaceC44822Cb A00;

                {
                    this.A00 = c44592Be;
                }

                @Override // X.C2C9
                public final Drawable A3L(Resources resources, C29H c29h, InterfaceC40611vl interfaceC40611vl) {
                    C12060fs.A0P(resources, 0);
                    C12060fs.A0P(interfaceC40611vl, 1);
                    C12060fs.A0P(c29h, 2);
                    InterfaceC44822Cb interfaceC44822Cb = this.A00;
                    if (interfaceC44822Cb.ANH(interfaceC40611vl)) {
                        return interfaceC44822Cb instanceof C2C9 ? ((C2C9) interfaceC44822Cb).A3L(resources, c29h, interfaceC40611vl) : interfaceC44822Cb.A3K(interfaceC40611vl);
                    }
                    return null;
                }
            };
        } else {
            c2c9 = null;
        }
        List listA01 = AbstractC11460en.A01(new C2C9[]{(C2C9) obj2, c2c9});
        int size = listA01.size();
        if (size != 0) {
            if (size != 1) {
                C2C9[] c2c9Arr = (C2C9[]) listA01.toArray(new C2C9[0]);
                final C2C9[] c2c9Arr2 = (C2C9[]) Arrays.copyOf(c2c9Arr, c2c9Arr.length);
                obj = new C2C9(c2c9Arr2) { // from class: X.2BK
                    public final C2C9[] A00;

                    {
                        C12060fs.A0P(c2c9Arr2, 0);
                        this.A00 = c2c9Arr2;
                    }

                    @Override // X.C2C9
                    public final Drawable A3L(Resources resources, C29H c29h, InterfaceC40611vl interfaceC40611vl) {
                        C12060fs.A0P(resources, 0);
                        C12060fs.A0P(interfaceC40611vl, 1);
                        C12060fs.A0P(c29h, 2);
                        for (C2C9 c2c93 : this.A00) {
                            Drawable drawableA3L = c2c93.A3L(resources, c29h, interfaceC40611vl);
                            if (drawableA3L != null) {
                                return drawableA3L;
                            }
                        }
                        return null;
                    }
                };
            } else {
                obj = listA01.get(0);
            }
            c2c92 = (C2C9) obj;
        }
        C442029q c442029q = new C442029q(this.$imagePerfListenerSupplier, c29k, c2c92, c2dy, this.$uiThreadExecutor, this.$lightweightBackgroundExecutor);
        c442029q.A00 = this.$debugOverlayHandler;
        return c442029q;
    }
}

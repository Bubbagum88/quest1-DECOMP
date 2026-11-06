package X;

import android.content.Context;
import horizonos.view.VolumetricWindowToken;
import java.util.function.Function;

/* renamed from: X.1Xs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28101Xs {
    public static final String A04 = C36411nq.A02.A03(C28101Xs.class);
    public final Context A00;
    public final InterfaceC16980pn A01;
    public final InterfaceC16980pn A02;
    public final InterfaceC16980pn A03;

    public C28101Xs(Context context) {
        this.A00 = context;
        Integer num = C1VU.A00;
        this.A03 = AbstractC36071nI.A00(num, new C14960lk(this, 7));
        this.A02 = AbstractC36071nI.A00(num, new C14960lk(this, 6));
        this.A01 = AbstractC36071nI.A00(num, new C14960lk(this, 5));
    }

    public static final String A00(VolumetricWindowToken volumetricWindowToken, Object obj, int i) {
        if (volumetricWindowToken == null) {
            return obj != null ? obj.toString() : i > 0 ? AbstractC10410d4.A0C("displayId:", i) : "no-token";
        }
        String string = volumetricWindowToken.toString();
        C12060fs.A0L(string);
        return string;
    }

    public final void A01(String str, String str2) {
        boolean zA0d = C12060fs.A0d(str, str2);
        if (this.A03.getValue() != null) {
            String str3 = (String) this.A02.getValue();
            this.A01.getValue();
            C12060fs.A0P(str3, zA0d ? 1 : 0);
            AbstractC28121Xu.A00.computeIfAbsent(new C1Y1(str, str3), new Function() { // from class: X.1Xy
                @Override // java.util.function.Function
                public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                    return new C28111Xt();
                }
            }).A04.incrementAndGet();
            AbstractC28121Xu.A00();
        }
    }

    public final void A02(String str, String str2, boolean z) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        if (this.A03.getValue() != null) {
            String str3 = (String) this.A02.getValue();
            this.A01.getValue();
            C12060fs.A0P(str3, 1);
            C28111Xt c28111XtComputeIfAbsent = AbstractC28121Xu.A00.computeIfAbsent(new C1Y1(str, str3), new Function() { // from class: X.1Xz
                @Override // java.util.function.Function
                public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                    return new C28111Xt();
                }
            });
            C12060fs.A0L(c28111XtComputeIfAbsent);
            C28111Xt c28111Xt = c28111XtComputeIfAbsent;
            c28111Xt.A01.incrementAndGet();
            (z ? c28111Xt.A03 : c28111Xt.A02).incrementAndGet();
            AbstractC28121Xu.A00();
        }
    }
}

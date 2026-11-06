package X;

import java.util.function.Function;

/* renamed from: X.1Xr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28091Xr {
    public final /* synthetic */ AbstractC28071Xp<T> A00;
    public final /* synthetic */ C1Hd<C2RN> A01;

    public C28091Xr(AbstractC28071Xp abstractC28071Xp, C1Hd c1Hd) {
        this.A00 = abstractC28071Xp;
        this.A01 = c1Hd;
    }

    public final void A00() {
        AbstractC28071Xp<T> abstractC28071Xp = this.A00;
        String str = AbstractC28071Xp.A0D;
        C28101Xs c28101Xs = (C28101Xs) abstractC28071Xp.A0A.getValue();
        String strA05 = abstractC28071Xp.A05();
        C12060fs.A0P(strA05, 0);
        if (c28101Xs.A03.getValue() != null) {
            String str2 = (String) c28101Xs.A02.getValue();
            c28101Xs.A01.getValue();
            C12060fs.A0P(str2, 1);
            AbstractC28121Xu.A00.computeIfAbsent(new C1Y1(strA05, str2), new Function() { // from class: X.1Xx
                @Override // java.util.function.Function
                public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                    return new C28111Xt();
                }
            }).A05.incrementAndGet();
            AbstractC28121Xu.A00();
        }
        this.A01.ABD();
    }
}

package X;

import java.util.Set;
import java.util.concurrent.Executor;
import org.json.JSONException;

/* renamed from: X.1cO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29961cO implements InterfaceC30461dI<C30351d2<String>> {
    public final /* synthetic */ C30031cW A00;
    public final /* synthetic */ AbstractC32901hh A01;
    public final /* synthetic */ C30411dD A02;
    public final /* synthetic */ C29701bv A03;
    public final /* synthetic */ String A04;
    public final /* synthetic */ Set A05;
    public final /* synthetic */ Executor A06;

    public C29961cO(C30031cW c30031cW, AbstractC32901hh abstractC32901hh, C30411dD c30411dD, C29701bv c29701bv, String str, Set set, Executor executor) {
        this.A01 = abstractC32901hh;
        this.A00 = c30031cW;
        this.A04 = str;
        this.A05 = set;
        this.A02 = c30411dD;
        this.A06 = executor;
        this.A03 = c29701bv;
    }

    @Override // X.InterfaceC30461dI
    public final /* bridge */ /* synthetic */ void ADe(C30351d2<String> c30351d2) {
        final C30351d2<String> c30351d22 = c30351d2;
        if (c30351d22 != null) {
            Integer num = c30351d22.A00;
            if (num != C1VU.A00) {
                if (num == C1VU.A01) {
                    this.A01.A05(this);
                    C29701bv.A03(this.A02, this.A03, null, c30351d22.A02, this.A06);
                    return;
                }
                return;
            }
            this.A01.A05(this);
            Executor executor = this.A03.A0B;
            final C30031cW c30031cW = this.A00;
            final String str = this.A04;
            final Set set = this.A05;
            final C30411dD c30411dD = this.A02;
            final Executor executor2 = this.A06;
            executor.execute(new Runnable() { // from class: X.1cS
                public static final String __redex_internal_original_name = "PttRequestImpl$2$1";

                /* JADX WARN: Multi-variable type inference failed */
                @Override // java.lang.Runnable
                public final void run() throws JSONException {
                    C29701bv c29701bv = this.A03;
                    C30031cW c30031cW2 = c30031cW;
                    Data data = c30351d22.A01;
                    data.getClass();
                    String str2 = str;
                    Set set2 = set;
                    C29701bv.A01(c30031cW2, c30411dD, c29701bv, (String) data, str2, set2, executor2);
                }
            });
        }
    }
}

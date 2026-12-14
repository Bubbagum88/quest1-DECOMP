package X;

import android.content.Context;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;

/* renamed from: X.0Pf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02430Pf {
    public C0PC A00;
    public final C0IE A01 = new C0IE(TimeUnit.HOURS);
    public final Function A02 = new Function() { // from class: X.0Pd
        @Override // java.util.function.Function
        public final /* bridge */ /* synthetic */ Object apply(Object obj) {
            C02420Pe c02420Pe = (C02420Pe) obj;
            Context context = getContext();
            if (context != null) {
                return C02830Rk.A00(context, c02420Pe.A00);
            }
            throw AnonymousClass000.A0A("Null context");
        }
    };

    public C02430Pf(C0PC c0pc) {
        this.A00 = c0pc;
    }
}

package X;

import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ExecutorService;

/* renamed from: X.0ua, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11240ua {
    public final C12440yz A03;
    public final ExecutorService A05;
    public C11180uS A00 = new C11180uS(AnonymousClass001.A01);
    public boolean A02 = false;
    public boolean A01 = false;
    public final Runnable A04 = new Runnable() { // from class: X.0uX
        public static final String __redex_internal_original_name = "CustomSuggestionProvider$1";

        @Override // java.lang.Runnable
        public final void run() {
            C11240ua c11240ua = C11240ua.this;
            Map map = c11240ua.A03.A02;
            c11240ua.A00 = new C11180uS(AnonymousClass001.A01);
            Iterator A0V = AnonymousClass000.A0V(map);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                c11240ua.A00.A02(Integer.valueOf(((C11310up) A0W.getValue()).A00), C0S9.A0k(A0W));
            }
            c11240ua.A01 = true;
            c11240ua.A02 = false;
        }
    };

    public C11240ua(C12440yz c12440yz, ExecutorService executorService) {
        this.A05 = executorService;
        this.A03 = c12440yz;
        c12440yz.A00 = this;
    }
}

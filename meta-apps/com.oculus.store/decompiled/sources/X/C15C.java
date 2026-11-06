package X;

import android.content.Context;
import java.util.Collections;
import java.util.Set;

/* renamed from: X.15C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15C {
    public final /* synthetic */ Context A00;

    public C15C(Context context) {
        this.A00 = context;
    }

    public final C232316o A00() {
        C232316o c232316o;
        Context context = this.A00;
        synchronized (C15P.class) {
            c232316o = C15P.A00;
            if (c232316o == null) {
                Context applicationContext = context.getApplicationContext();
                C15F c15fA00 = C15F.A00(applicationContext);
                Set set = Collections.EMPTY_SET;
                if (applicationContext == null) {
                    throw new IllegalArgumentException("context");
                }
                Context applicationContext2 = applicationContext.getApplicationContext();
                C15M c15m = new C15M(new C11D(applicationContext));
                c232316o = new C232316o(applicationContext2, new C15Q(), new C12W(applicationContext), C15G.A01, c15m, c15fA00, c15fA00, set);
                C15P.A00 = c232316o;
            }
        }
        return c232316o;
    }
}

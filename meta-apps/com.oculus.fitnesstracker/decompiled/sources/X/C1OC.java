package X;

import android.content.Context;
import java.util.Map;

/* renamed from: X.1OC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1OC implements C1Ub {
    public static final String A03 = C16v.A01("CommandHandler");
    public final Context A00;
    public final Map A02 = AnonymousClass000.A0j();
    public final Object A01 = AnonymousClass001.A0F();

    @Override // X.C1Ub
    public final void A5U(String workSpecId, boolean needsReschedule) {
        synchronized (this.A01) {
            C1Ub c1Ub = (C1Ub) this.A02.remove(workSpecId);
            if (c1Ub != null) {
                c1Ub.A5U(workSpecId, needsReschedule);
            }
        }
    }

    public C1OC(Context context) {
        this.A00 = context;
    }
}

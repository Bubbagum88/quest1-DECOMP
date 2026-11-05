package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;

/* renamed from: X.0pI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC07810pI {
    public BroadcastReceiver A00;
    public C0Uk A01;
    public final Context A02;
    public final C0a1 A03;
    public final C0YD A04;
    public final String A05;

    public abstract void A02(C0Nb c0Nb, String str, String str2);

    public final C0Uk A01() {
        C0Uk c0Uk = this.A01;
        if (c0Uk != null) {
            return c0Uk;
        }
        C0Uk c0Uk2 = new C0Uk(this.A02, this.A04, C003303x.A04(this.A05, "FBNS_LITE", '_'));
        this.A01 = c0Uk2;
        return c0Uk2;
    }

    public AbstractC07810pI(Context context, C0a1 c0a1, C0YD c0yd, String str) {
        this.A02 = context;
        this.A03 = c0a1;
        this.A04 = c0yd;
        this.A05 = str;
    }
}

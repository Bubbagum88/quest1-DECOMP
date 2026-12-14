package X;

import android.content.Context;
import android.content.SharedPreferences;

/* renamed from: X.1RM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1RM {
    public final C1W3 A00;
    public final C1WP A01;
    public final C1WO A02;
    public final SharedPreferences A03;

    public C1RM(Context context, C1Vf c1Vf, C1W3 c1w3) {
        this.A00 = c1w3;
        this.A02 = new C1WO(c1Vf);
        SharedPreferences sharedPreferences = context.getSharedPreferences("3P_E2EE_KEY_PREFERENCES", 0);
        C0U5.A01(sharedPreferences);
        this.A03 = sharedPreferences;
        this.A01 = new C1WP(sharedPreferences);
    }
}

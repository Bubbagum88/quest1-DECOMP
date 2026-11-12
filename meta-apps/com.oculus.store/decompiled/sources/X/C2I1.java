package X;

import android.app.Application;
import android.content.Context;
import android.content.ContextWrapper;
import android.os.Bundle;
import java.util.Map;

/* renamed from: X.2I1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2I1 implements C2Q6, InterfaceC47602Qi, InterfaceC47612Qj {
    public C35141ln A00 = null;
    public C2H5 A01 = null;
    public final C2KR A02;
    public final C2J4 A03;
    public final Runnable A04;

    public C2I1(C2KR c2kr, C2J4 c2j4, Runnable runnable) {
        this.A02 = c2kr;
        this.A03 = c2j4;
        this.A04 = runnable;
    }

    public final void A00() {
        if (this.A00 == null) {
            this.A00 = new C35141ln(this);
            C2H5 c2h5 = new C2H5(new C2HW(this, new C1X5(this, 12)));
            this.A01 = c2h5;
            c2h5.A01.A00();
            this.A04.run();
        }
    }

    @Override // X.InterfaceC47612Qj
    public final C2JU A6e() {
        C2KR c2kr = this.A02;
        Context applicationContext = c2kr.A03().getApplicationContext();
        while (true) {
            if (!(applicationContext instanceof ContextWrapper)) {
                applicationContext = null;
                break;
            }
            if (applicationContext instanceof Application) {
                break;
            }
            applicationContext = ((ContextWrapper) applicationContext).getBaseContext();
        }
        C2JU c2ju = new C2JU();
        if (applicationContext != null) {
            c2ju.A00.put(C2HE.A02, applicationContext);
        }
        C2RP<C2Q6> c2rp = C2H6.A01;
        Map<C2RP<?>, Object> map = c2ju.A00;
        map.put(c2rp, c2kr);
        map.put(C2H6.A02, this);
        Bundle bundle = c2kr.A05;
        if (bundle != null) {
            map.put(C2H6.A00, bundle);
        }
        return c2ju;
    }

    @Override // X.C1JD
    public final C35141ln A7y() {
        A00();
        return this.A00;
    }

    @Override // X.C2Q6
    public final C2HD A9M() {
        A00();
        return this.A01.A00;
    }

    @Override // X.InterfaceC47602Qi
    public final C2J4 AAW() {
        A00();
        return this.A03;
    }
}

package X;

import android.view.View;
import android.view.animation.Interpolator;
import com.facebook.redex.IDxLAdapterShape0S0111000_1;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0pE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09650pE {
    public Interpolator A01;
    public InterfaceC006408m A02;
    public boolean A03;
    public long A00 = -1;
    public final C0T2 A05 = new IDxLAdapterShape0S0111000_1(this);
    public final ArrayList A04 = AnonymousClass000.A0i();

    public final void A00() {
        if (this.A03) {
            Iterator it = this.A04.iterator();
            while (it.hasNext()) {
                ((C006308l) it.next()).A00();
            }
            this.A03 = false;
        }
    }

    public final void A01() {
        View view;
        if (this.A03) {
            return;
        }
        Iterator it = this.A04.iterator();
        while (it.hasNext()) {
            C006308l c006308l = (C006308l) it.next();
            long j = this.A00;
            if (j >= 0) {
                c006308l.A03(j);
            }
            Interpolator interpolator = this.A01;
            if (interpolator != null && (view = (View) c006308l.A00.get()) != null) {
                view.animate().setInterpolator(interpolator);
            }
            if (this.A02 != null) {
                c006308l.A04(this.A05);
            }
            View view2 = (View) c006308l.A00.get();
            if (view2 != null) {
                view2.animate().start();
            }
        }
        this.A03 = true;
    }
}

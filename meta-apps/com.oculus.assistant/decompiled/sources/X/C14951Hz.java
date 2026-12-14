package X;

import android.view.View;
import android.view.animation.Interpolator;
import com.facebook.redex.IDxLAdapterShape0S0111000_1;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.1Hz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14951Hz {
    public Interpolator A01;
    public AnonymousClass087 A02;
    public boolean A03;
    public long A00 = -1;
    public final C0Af A05 = new IDxLAdapterShape0S0111000_1(this);
    public final ArrayList A04 = AnonymousClass000.A0R();

    public final void A00() {
        if (this.A03) {
            Iterator it = this.A04.iterator();
            while (it.hasNext()) {
                ((AnonymousClass086) it.next()).A00();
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
            AnonymousClass086 anonymousClass086 = (AnonymousClass086) it.next();
            long j = this.A00;
            if (j >= 0) {
                anonymousClass086.A03(j);
            }
            Interpolator interpolator = this.A01;
            if (interpolator != null && (view = (View) anonymousClass086.A00.get()) != null) {
                view.animate().setInterpolator(interpolator);
            }
            if (this.A02 != null) {
                anonymousClass086.A04(this.A05);
            }
            View view2 = (View) anonymousClass086.A00.get();
            if (view2 != null) {
                view2.animate().start();
            }
        }
        this.A03 = true;
    }
}

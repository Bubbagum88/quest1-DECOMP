package X;

import android.view.Menu;
import android.view.MenuItem;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.redex.IDxLAdapterShape0S0100000_1;

/* renamed from: X.1Hn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14901Hn implements InterfaceC15061Ik {
    public InterfaceC15061Ik A00;
    public final /* synthetic */ C1HP A01;

    public C14901Hn(C1HP c1hp, InterfaceC15061Ik interfaceC15061Ik) {
        this.A01 = c1hp;
        this.A00 = interfaceC15061Ik;
    }

    @Override // X.InterfaceC15061Ik
    public final boolean A42(MenuItem menuItem, C1IC c1ic) {
        return this.A00.A42(menuItem, c1ic);
    }

    @Override // X.InterfaceC15061Ik
    public final boolean A4K(Menu menu, C1IC c1ic) {
        return this.A00.A4K(menu, c1ic);
    }

    @Override // X.InterfaceC15061Ik
    public final void A4N(C1IC c1ic) {
        this.A00.A4N(c1ic);
        C1HP c1hp = this.A01;
        if (c1hp.A09 != null) {
            c1hp.A08.getDecorView().removeCallbacks(c1hp.A0N);
        }
        if (c1hp.A0J != null) {
            AnonymousClass086 anonymousClass086 = c1hp.A0L;
            if (anonymousClass086 != null) {
                anonymousClass086.A00();
            }
            AnonymousClass086 A01 = C009507v.A01(c1hp.A0J);
            A01.A01(RecyclerView.DECELERATION_RATE);
            c1hp.A0L = A01;
            A01.A04(new IDxLAdapterShape0S0100000_1(this, 2));
        }
        c1hp.A0I = null;
        c1hp.A07.requestApplyInsets();
    }

    @Override // X.InterfaceC15061Ik
    public final boolean A4j(Menu menu, C1IC c1ic) {
        this.A01.A07.requestApplyInsets();
        return this.A00.A4j(menu, c1ic);
    }
}

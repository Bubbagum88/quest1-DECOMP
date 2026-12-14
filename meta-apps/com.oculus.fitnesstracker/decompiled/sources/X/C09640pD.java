package X;

import android.view.Menu;
import android.view.MenuItem;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.redex.IDxLAdapterShape0S0100000_1;

/* renamed from: X.0pD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09640pD implements InterfaceC10250qG {
    public InterfaceC10250qG A00;
    public final /* synthetic */ C0p3 A01;

    public C09640pD(C0p3 c0p3, InterfaceC10250qG interfaceC10250qG) {
        this.A01 = c0p3;
        this.A00 = interfaceC10250qG;
    }

    @Override // X.InterfaceC10250qG
    public final boolean A59(MenuItem menuItem, AbstractC09900pg abstractC09900pg) {
        return this.A00.A59(menuItem, abstractC09900pg);
    }

    @Override // X.InterfaceC10250qG
    public final boolean A5P(Menu menu, AbstractC09900pg abstractC09900pg) {
        return this.A00.A5P(menu, abstractC09900pg);
    }

    @Override // X.InterfaceC10250qG
    public final void A5Q(AbstractC09900pg abstractC09900pg) {
        this.A00.A5Q(abstractC09900pg);
        C0p3 c0p3 = this.A01;
        if (c0p3.A09 != null) {
            c0p3.A08.getDecorView().removeCallbacks(c0p3.A0N);
        }
        if (c0p3.A0J != null) {
            C006308l c006308l = c0p3.A0L;
            if (c006308l != null) {
                c006308l.A00();
            }
            C006308l A03 = C08V.A03(c0p3.A0J);
            A03.A01(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            c0p3.A0L = A03;
            A03.A04(new IDxLAdapterShape0S0100000_1(this, 2));
        }
        c0p3.A0I = null;
        c0p3.A07.requestApplyInsets();
    }

    @Override // X.InterfaceC10250qG
    public final boolean A5q(Menu menu, AbstractC09900pg abstractC09900pg) {
        this.A01.A07.requestApplyInsets();
        return this.A00.A5q(menu, abstractC09900pg);
    }
}

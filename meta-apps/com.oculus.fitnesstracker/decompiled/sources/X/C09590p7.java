package X;

import android.content.Context;
import android.view.MenuItem;
import java.lang.ref.WeakReference;

/* renamed from: X.0p7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09590p7 extends AbstractC09900pg implements InterfaceC10360qS {
    public InterfaceC10250qG A00;
    public WeakReference A01;
    public final Context A02;
    public final C09460on A03;
    public final /* synthetic */ C09580p5 A04;

    public C09590p7(Context context, C09580p5 c09580p5, InterfaceC10250qG interfaceC10250qG) {
        this.A04 = c09580p5;
        this.A02 = context;
        this.A00 = interfaceC10250qG;
        C09460on c09460on = new C09460on(context);
        c09460on.A00 = 1;
        this.A03 = c09460on;
        c09460on.A0B(this);
    }

    @Override // X.InterfaceC10360qS
    public final boolean A5g(MenuItem menuItem, C09460on c09460on) {
        InterfaceC10250qG interfaceC10250qG = this.A00;
        if (interfaceC10250qG != null) {
            return interfaceC10250qG.A59(menuItem, this);
        }
        return false;
    }

    @Override // X.InterfaceC10360qS
    public final void A5h(C09460on c09460on) {
        if (this.A00 != null) {
            A02();
            C09490oq c09490oq = ((AbstractC09520ox) this.A04.A09).A01;
            if (c09490oq != null) {
                c09490oq.A02();
            }
        }
    }
}

package X;

import android.content.Context;
import android.view.MenuItem;
import java.lang.ref.WeakReference;

/* renamed from: X.1Hc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14801Hc extends C1IC implements C1HE {
    public InterfaceC15061Ik A00;
    public WeakReference A01;
    public final Context A02;
    public final C1H8 A03;
    public final /* synthetic */ C1HZ A04;

    public C14801Hc(Context context, C1HZ c1hz, InterfaceC15061Ik interfaceC15061Ik) {
        this.A04 = c1hz;
        this.A02 = context;
        this.A00 = interfaceC15061Ik;
        C1H8 c1h8 = new C1H8(context);
        c1h8.A00 = 1;
        this.A03 = c1h8;
        c1h8.A0C(this);
    }

    @Override // X.C1HE
    public final boolean A4Z(MenuItem menuItem, C1H8 c1h8) {
        InterfaceC15061Ik interfaceC15061Ik = this.A00;
        if (interfaceC15061Ik != null) {
            return interfaceC15061Ik.A42(menuItem, this);
        }
        return false;
    }

    @Override // X.C1HE
    public final void A4a(C1H8 c1h8) {
        if (this.A00 != null) {
            A02();
            C1HU c1hu = ((AbstractC14811Hd) this.A04.A09).A01;
            if (c1hu != null) {
                c1hu.A02();
            }
        }
    }
}

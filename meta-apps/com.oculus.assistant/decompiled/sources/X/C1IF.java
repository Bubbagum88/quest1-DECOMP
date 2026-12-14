package X;

import android.os.Handler;
import android.os.SystemClock;
import android.view.MenuItem;
import java.util.List;

/* renamed from: X.1IF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1IF implements C1HN {
    public final /* synthetic */ ViewOnKeyListenerC14921Hs A00;

    public C1IF(ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs) {
        this.A00 = viewOnKeyListenerC14921Hs;
    }

    @Override // X.C1HN
    public final void A4X(final MenuItem menuItem, final C1H8 c1h8) {
        ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs = this.A00;
        Handler handler = viewOnKeyListenerC14921Hs.A0F;
        handler.removeCallbacksAndMessages(null);
        List list = viewOnKeyListenerC14921Hs.A0M;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (c1h8 == ((C15131Ir) list.get(i)).A01) {
                if (i != -1) {
                    int i2 = i + 1;
                    final C15131Ir c15131Ir = i2 < list.size() ? (C15131Ir) list.get(i2) : null;
                    handler.postAtTime(new Runnable() { // from class: X.1IP
                        public static final String __redex_internal_original_name = "CascadingMenuPopup$3$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C15131Ir c15131Ir2 = c15131Ir;
                            if (c15131Ir2 != null) {
                                ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs2 = this.A00;
                                viewOnKeyListenerC14921Hs2.A01 = true;
                                c15131Ir2.A01.A0E(false);
                                viewOnKeyListenerC14921Hs2.A01 = false;
                            }
                            MenuItem menuItem2 = menuItem;
                            if (menuItem2.isEnabled() && menuItem2.hasSubMenu()) {
                                c1h8.A0K(menuItem2, null, 4);
                            }
                        }
                    }, c1h8, SystemClock.uptimeMillis() + 200);
                    return;
                }
                return;
            }
        }
    }

    @Override // X.C1HN
    public final void A4Y(MenuItem menuItem, C1H8 c1h8) {
        this.A00.A0F.removeCallbacksAndMessages(c1h8);
    }
}

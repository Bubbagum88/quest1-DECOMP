package X;

import android.os.Handler;
import android.os.SystemClock;
import android.view.MenuItem;
import java.util.List;

/* renamed from: X.0pp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09990pp implements InterfaceC10380qU {
    public final /* synthetic */ ViewOnKeyListenerC09760pS A00;

    public C09990pp(ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS) {
        this.A00 = viewOnKeyListenerC09760pS;
    }

    @Override // X.InterfaceC10380qU
    public final void A5d(final MenuItem menuItem, final C09460on c09460on) {
        ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS = this.A00;
        Handler handler = viewOnKeyListenerC09760pS.A0F;
        handler.removeCallbacksAndMessages(null);
        List list = viewOnKeyListenerC09760pS.A0M;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (c09460on == ((C10320qO) list.get(i)).A01) {
                if (i != -1) {
                    int i2 = i + 1;
                    final C10320qO c10320qO = i2 < list.size() ? (C10320qO) list.get(i2) : null;
                    handler.postAtTime(new Runnable() { // from class: X.0pr
                        public static final String __redex_internal_original_name = "CascadingMenuPopup$3$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C10320qO c10320qO2 = c10320qO;
                            if (c10320qO2 != null) {
                                ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS2 = this.A00;
                                viewOnKeyListenerC09760pS2.A01 = true;
                                c10320qO2.A01.A0D(false);
                                viewOnKeyListenerC09760pS2.A01 = false;
                            }
                            MenuItem menuItem2 = menuItem;
                            if (menuItem2.isEnabled() && menuItem2.hasSubMenu()) {
                                c09460on.A0J(menuItem2, null, 4);
                            }
                        }
                    }, c09460on, SystemClock.uptimeMillis() + 200);
                    return;
                }
                return;
            }
        }
    }

    @Override // X.InterfaceC10380qU
    public final void A5e(MenuItem menuItem, C09460on c09460on) {
        this.A00.A0F.removeCallbacksAndMessages(c09460on);
    }
}

package kotlin;

import android.os.Handler;
import android.os.SystemClock;
import android.view.MenuItem;
import androidx.annotation.NonNull;
import java.util.List;

/* renamed from: X.4WO, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4WO implements C4X5 {
    public final /* synthetic */ ViewOnKeyListenerC16884Vr A00;

    public C4WO(ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr) {
        this.A00 = viewOnKeyListenerC16884Vr;
    }

    @Override // kotlin.C4X5
    public final void A6I(@NonNull final MenuItem menuItem, @NonNull final C4UZ c4uz) {
        ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr = this.A00;
        Handler handler = viewOnKeyListenerC16884Vr.A0F;
        handler.removeCallbacksAndMessages(null);
        List<C4X8> list = viewOnKeyListenerC16884Vr.A0M;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (c4uz == list.get(i).A01) {
                if (i != -1) {
                    int i2 = i + 1;
                    final C4X8 c4x8 = i2 < list.size() ? list.get(i2) : null;
                    handler.postAtTime(new Runnable() { // from class: X.4WS
                        public static final String __redex_internal_original_name = "CascadingMenuPopup$3$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C4X8 c4x82 = c4x8;
                            if (c4x82 != null) {
                                ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr2 = this.A00;
                                viewOnKeyListenerC16884Vr2.A01 = true;
                                c4x82.A01.A0D(false);
                                viewOnKeyListenerC16884Vr2.A01 = false;
                            }
                            MenuItem menuItem2 = menuItem;
                            if (menuItem2.isEnabled() && menuItem2.hasSubMenu()) {
                                c4uz.A0J(menuItem2, null, 4);
                            }
                        }
                    }, c4uz, SystemClock.uptimeMillis() + 200);
                    return;
                }
                return;
            }
        }
    }

    @Override // kotlin.C4X5
    public final void A6J(@NonNull MenuItem menuItem, @NonNull C4UZ c4uz) {
        this.A00.A0F.removeCallbacksAndMessages(c4uz);
    }
}

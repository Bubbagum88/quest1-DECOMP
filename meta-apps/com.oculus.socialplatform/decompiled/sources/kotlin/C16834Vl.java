package kotlin;

import android.content.Context;
import android.graphics.Point;
import android.graphics.Rect;
import android.view.Display;
import android.view.Gravity;
import android.view.View;
import android.view.WindowManager;
import android.widget.PopupWindow;
import androidx.annotation.AttrRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.StyleRes;
import com.oculus.socialplatform.R;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4Vl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C16834Vl {
    public View A01;
    public PopupWindow.OnDismissListener A02;
    public AbstractC16844Vm A03;
    public C4XD A04;
    public boolean A05;
    public final int A06;
    public final int A07;
    public final Context A08;
    public final C4UZ A0A;
    public final boolean A0B;
    public int A00 = 8388611;
    public final PopupWindow.OnDismissListener A09 = new PopupWindow.OnDismissListener() { // from class: X.4XL
        @Override // android.widget.PopupWindow.OnDismissListener
        public final void onDismiss() {
            C16834Vl.this.A01();
        }
    };

    public void A01() {
        this.A03 = null;
        PopupWindow.OnDismissListener onDismissListener = this.A02;
        if (onDismissListener != null) {
            onDismissListener.onDismiss();
        }
    }

    @NonNull
    @RestrictTo({C02r.LIBRARY})
    public final AbstractC16844Vm A00() {
        AbstractC16844Vm abstractC16844Vm = this.A03;
        if (abstractC16844Vm == null) {
            Context context = this.A08;
            Display defaultDisplay = ((WindowManager) context.getSystemService("window")).getDefaultDisplay();
            Point point = new Point();
            defaultDisplay.getRealSize(point);
            if (Math.min(point.x, point.y) >= context.getResources().getDimensionPixelSize(R.dimen.abc_cascading_menus_min_smallest_width)) {
                abstractC16844Vm = new ViewOnKeyListenerC16884Vr(context, this.A01, this.A06, this.A07, this.A0B);
            } else {
                abstractC16844Vm = new ViewOnKeyListenerC16874Vq(context, this.A01, this.A0A, this.A06, this.A07, this.A0B);
            }
            C4UZ c4uz = this.A0A;
            boolean z = abstractC16844Vm instanceof ViewOnKeyListenerC16874Vq;
            if (!z) {
                ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr = (ViewOnKeyListenerC16884Vr) abstractC16844Vm;
                c4uz.A08(viewOnKeyListenerC16884Vr.A0J, viewOnKeyListenerC16884Vr);
                if (viewOnKeyListenerC16884Vr.A5O()) {
                    ViewOnKeyListenerC16884Vr.A01(viewOnKeyListenerC16884Vr, c4uz);
                } else {
                    viewOnKeyListenerC16884Vr.A0L.add(c4uz);
                }
            }
            PopupWindow.OnDismissListener onDismissListener = this.A09;
            if (z) {
                ((ViewOnKeyListenerC16874Vq) abstractC16844Vm).A05 = onDismissListener;
            } else {
                ((ViewOnKeyListenerC16884Vr) abstractC16844Vm).A09 = onDismissListener;
            }
            View view = this.A01;
            if (z) {
                ((ViewOnKeyListenerC16874Vq) abstractC16844Vm).A02 = view;
            } else {
                ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr2 = (ViewOnKeyListenerC16884Vr) abstractC16844Vm;
                if (viewOnKeyListenerC16884Vr2.A07 != view) {
                    viewOnKeyListenerC16884Vr2.A07 = view;
                    viewOnKeyListenerC16884Vr2.A02 = Gravity.getAbsoluteGravity(viewOnKeyListenerC16884Vr2.A04, view.getLayoutDirection());
                }
            }
            abstractC16844Vm.A8X(this.A04);
            abstractC16844Vm.A02(this.A05);
            int i = this.A00;
            if (z) {
                ((ViewOnKeyListenerC16874Vq) abstractC16844Vm).A01 = i;
            } else {
                ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr3 = (ViewOnKeyListenerC16884Vr) abstractC16844Vm;
                if (viewOnKeyListenerC16884Vr3.A04 != i) {
                    viewOnKeyListenerC16884Vr3.A04 = i;
                    viewOnKeyListenerC16884Vr3.A02 = Gravity.getAbsoluteGravity(i, viewOnKeyListenerC16884Vr3.A07.getLayoutDirection());
                }
            }
            this.A03 = abstractC16844Vm;
        }
        return abstractC16844Vm;
    }

    public final void A03(@Nullable C4XD c4xd) {
        this.A04 = c4xd;
        AbstractC16844Vm abstractC16844Vm = this.A03;
        if (abstractC16844Vm != null) {
            abstractC16844Vm.A8X(c4xd);
        }
    }

    public final boolean A04() {
        AbstractC16844Vm abstractC16844Vm = this.A03;
        return abstractC16844Vm != null && abstractC16844Vm.A5O();
    }

    public C16834Vl(@NonNull Context context, @NonNull View view, @NonNull C4UZ c4uz, int i, @AttrRes int i2, @StyleRes boolean z) {
        this.A08 = context;
        this.A0A = c4uz;
        this.A01 = view;
        this.A0B = z;
        this.A06 = i;
        this.A07 = i2;
    }

    public final void A02() {
        if (A04()) {
            this.A03.dismiss();
        }
    }

    public final boolean A05() {
        if (A04()) {
            return true;
        }
        if (this.A01 == null) {
            return false;
        }
        AbstractC16844Vm A00 = A00();
        if (A00 instanceof ViewOnKeyListenerC16874Vq) {
            ((ViewOnKeyListenerC16874Vq) A00).A07 = false;
        } else {
            ((ViewOnKeyListenerC16884Vr) A00).A0D = false;
        }
        A00.A9F();
        return true;
    }

    public final boolean A06(int i, int i2) {
        if (A04()) {
            return true;
        }
        if (this.A01 == null) {
            return false;
        }
        AbstractC16844Vm A00 = A00();
        boolean z = A00 instanceof ViewOnKeyListenerC16874Vq;
        if (z) {
            ((ViewOnKeyListenerC16874Vq) A00).A07 = true;
        } else {
            ((ViewOnKeyListenerC16884Vr) A00).A0D = true;
        }
        if ((Gravity.getAbsoluteGravity(this.A00, this.A01.getLayoutDirection()) & 7) == 5) {
            i -= this.A01.getWidth();
        }
        if (z) {
            ((ViewOnKeyListenerC16874Vq) A00).A0G.A01 = i;
        } else {
            ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr = (ViewOnKeyListenerC16884Vr) A00;
            viewOnKeyListenerC16884Vr.A0B = true;
            viewOnKeyListenerC16884Vr.A05 = i;
        }
        if (z) {
            ((ViewOnKeyListenerC16874Vq) A00).A0G.A98(i2);
        } else {
            ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr2 = (ViewOnKeyListenerC16884Vr) A00;
            viewOnKeyListenerC16884Vr2.A0C = true;
            viewOnKeyListenerC16884Vr2.A06 = i2;
        }
        int i3 = (int) ((C1Gc.A0M(this.A08).density * 48.0f) / 2.0f);
        A00.A00 = new Rect(i - i3, i2 - i3, i + i3, i2 + i3);
        A00.A9F();
        return true;
    }
}

package X;

import android.content.Context;
import android.graphics.Point;
import android.graphics.Rect;
import android.view.Display;
import android.view.Gravity;
import android.view.View;
import android.view.WindowManager;
import android.widget.PopupWindow;
import com.oculus.fitnesstracker.R;

/* renamed from: X.0pB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09620pB {
    public View A01;
    public PopupWindow.OnDismissListener A02;
    public AbstractC09630pC A03;
    public InterfaceC10450qb A04;
    public boolean A05;
    public final int A06;
    public final int A07;
    public final Context A08;
    public final C09460on A0A;
    public final boolean A0B;
    public int A00 = 8388611;
    public final PopupWindow.OnDismissListener A09 = new PopupWindow.OnDismissListener() { // from class: X.0qT
        @Override // android.widget.PopupWindow.OnDismissListener
        public final void onDismiss() {
            C09620pB.this.A01();
        }
    };

    public void A01() {
        this.A03 = null;
        PopupWindow.OnDismissListener onDismissListener = this.A02;
        if (onDismissListener != null) {
            onDismissListener.onDismiss();
        }
    }

    public final AbstractC09630pC A00() {
        AbstractC09630pC abstractC09630pC = this.A03;
        if (abstractC09630pC == null) {
            Context context = this.A08;
            Display defaultDisplay = ((WindowManager) context.getSystemService("window")).getDefaultDisplay();
            Point point = new Point();
            defaultDisplay.getRealSize(point);
            if (Math.min(point.x, point.y) >= context.getResources().getDimensionPixelSize(R.dimen.abc_cascading_menus_min_smallest_width)) {
                abstractC09630pC = new ViewOnKeyListenerC09760pS(context, this.A01, this.A06, this.A07, this.A0B);
            } else {
                abstractC09630pC = new ViewOnKeyListenerC09750pR(context, this.A01, this.A0A, this.A06, this.A07, this.A0B);
            }
            C09460on c09460on = this.A0A;
            boolean z = abstractC09630pC instanceof ViewOnKeyListenerC09750pR;
            if (!z) {
                ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS = (ViewOnKeyListenerC09760pS) abstractC09630pC;
                c09460on.A08(viewOnKeyListenerC09760pS.A0J, viewOnKeyListenerC09760pS);
                if (viewOnKeyListenerC09760pS.A4m()) {
                    ViewOnKeyListenerC09760pS.A01(viewOnKeyListenerC09760pS, c09460on);
                } else {
                    viewOnKeyListenerC09760pS.A0L.add(c09460on);
                }
            }
            PopupWindow.OnDismissListener onDismissListener = this.A09;
            if (z) {
                ((ViewOnKeyListenerC09750pR) abstractC09630pC).A05 = onDismissListener;
            } else {
                ((ViewOnKeyListenerC09760pS) abstractC09630pC).A09 = onDismissListener;
            }
            View view = this.A01;
            if (z) {
                ((ViewOnKeyListenerC09750pR) abstractC09630pC).A02 = view;
            } else {
                ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS2 = (ViewOnKeyListenerC09760pS) abstractC09630pC;
                if (viewOnKeyListenerC09760pS2.A07 != view) {
                    viewOnKeyListenerC09760pS2.A07 = view;
                    viewOnKeyListenerC09760pS2.A02 = Gravity.getAbsoluteGravity(viewOnKeyListenerC09760pS2.A04, view.getLayoutDirection());
                }
            }
            abstractC09630pC.A7P(this.A04);
            abstractC09630pC.A02(this.A05);
            int i = this.A00;
            if (z) {
                ((ViewOnKeyListenerC09750pR) abstractC09630pC).A01 = i;
            } else {
                ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS3 = (ViewOnKeyListenerC09760pS) abstractC09630pC;
                if (viewOnKeyListenerC09760pS3.A04 != i) {
                    viewOnKeyListenerC09760pS3.A04 = i;
                    viewOnKeyListenerC09760pS3.A02 = Gravity.getAbsoluteGravity(i, viewOnKeyListenerC09760pS3.A07.getLayoutDirection());
                }
            }
            this.A03 = abstractC09630pC;
        }
        return abstractC09630pC;
    }

    public final void A03(InterfaceC10450qb interfaceC10450qb) {
        this.A04 = interfaceC10450qb;
        AbstractC09630pC abstractC09630pC = this.A03;
        if (abstractC09630pC != null) {
            abstractC09630pC.A7P(interfaceC10450qb);
        }
    }

    public final boolean A04() {
        AbstractC09630pC abstractC09630pC = this.A03;
        return abstractC09630pC != null && abstractC09630pC.A4m();
    }

    public C09620pB(Context context, View view, C09460on c09460on, int i, int i2, boolean z) {
        this.A08 = context;
        this.A0A = c09460on;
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
        AbstractC09630pC A00 = A00();
        if (A00 instanceof ViewOnKeyListenerC09750pR) {
            ((ViewOnKeyListenerC09750pR) A00).A07 = false;
        } else {
            ((ViewOnKeyListenerC09760pS) A00).A0D = false;
        }
        A00.A80();
        return true;
    }

    public final boolean A06(int i, int i2) {
        if (A04()) {
            return true;
        }
        if (this.A01 == null) {
            return false;
        }
        AbstractC09630pC A00 = A00();
        boolean z = A00 instanceof ViewOnKeyListenerC09750pR;
        if (z) {
            ((ViewOnKeyListenerC09750pR) A00).A07 = true;
        } else {
            ((ViewOnKeyListenerC09760pS) A00).A0D = true;
        }
        if ((Gravity.getAbsoluteGravity(this.A00, this.A01.getLayoutDirection()) & 7) == 5) {
            i -= this.A01.getWidth();
        }
        if (z) {
            ((ViewOnKeyListenerC09750pR) A00).A0G.A01 = i;
        } else {
            ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS = (ViewOnKeyListenerC09760pS) A00;
            viewOnKeyListenerC09760pS.A0B = true;
            viewOnKeyListenerC09760pS.A05 = i;
        }
        if (z) {
            ((ViewOnKeyListenerC09750pR) A00).A0G.A7w(i2);
        } else {
            ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS2 = (ViewOnKeyListenerC09760pS) A00;
            viewOnKeyListenerC09760pS2.A0C = true;
            viewOnKeyListenerC09760pS2.A06 = i2;
        }
        int i3 = (int) ((AnonymousClass001.A06(this.A08).density * 48.0f) / 2.0f);
        A00.A00 = new Rect(i - i3, i2 - i3, i + i3, i2 + i3);
        A00.A80();
        return true;
    }
}

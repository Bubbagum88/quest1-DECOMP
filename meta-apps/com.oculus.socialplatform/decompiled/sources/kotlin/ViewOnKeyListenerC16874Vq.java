package kotlin;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Rect;
import android.view.Gravity;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.AdapterView;
import android.widget.FrameLayout;
import android.widget.ListView;
import android.widget.PopupWindow;
import android.widget.TextView;
import com.oculus.socialplatform.R;

/* renamed from: X.4Vq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ViewOnKeyListenerC16874Vq extends AbstractC16844Vm implements C4Ug, PopupWindow.OnDismissListener, View.OnKeyListener, AdapterView.OnItemClickListener {
    public int A00;
    public View A02;
    public View A03;
    public ViewTreeObserver A04;
    public PopupWindow.OnDismissListener A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public C4XD A09;
    public final int A0A;
    public final Context A0B;
    public final C16914Vx A0E;
    public final C4UZ A0F;
    public final C4Vw A0G;
    public final int A0H;
    public final int A0I;
    public final boolean A0J;
    public final ViewTreeObserver.OnGlobalLayoutListener A0D = new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.4Wh
        @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
        public final void onGlobalLayout() {
            ViewOnKeyListenerC16874Vq viewOnKeyListenerC16874Vq = ViewOnKeyListenerC16874Vq.this;
            if (viewOnKeyListenerC16874Vq.A5O()) {
                C4Vw c4Vw = viewOnKeyListenerC16874Vq.A0G;
                if (c4Vw.A0D) {
                    return;
                }
                View view = viewOnKeyListenerC16874Vq.A03;
                if (view == null || !view.isShown()) {
                    viewOnKeyListenerC16874Vq.dismiss();
                } else {
                    c4Vw.A9F();
                }
            }
        }
    };
    public final View.OnAttachStateChangeListener A0C = new View.OnAttachStateChangeListener() { // from class: X.4Wk
        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewAttachedToWindow(View view) {
        }

        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewDetachedFromWindow(View view) {
            ViewOnKeyListenerC16874Vq viewOnKeyListenerC16874Vq = ViewOnKeyListenerC16874Vq.this;
            ViewTreeObserver viewTreeObserver = viewOnKeyListenerC16874Vq.A04;
            if (viewTreeObserver != null) {
                if (!viewTreeObserver.isAlive()) {
                    viewOnKeyListenerC16874Vq.A04 = view.getViewTreeObserver();
                }
                viewOnKeyListenerC16874Vq.A04.removeGlobalOnLayoutListener(viewOnKeyListenerC16874Vq.A0D);
            }
            view.removeOnAttachStateChangeListener(this);
        }
    };
    public int A01 = 0;

    @Override // kotlin.C4Ug
    public final boolean A2g() {
        return false;
    }

    @Override // kotlin.C4Ug
    public final boolean A7A(C4Ub c4Ub) {
        if (!c4Ub.hasVisibleItems()) {
            return false;
        }
        C16834Vl c16834Vl = new C16834Vl(this.A0B, this.A03, c4Ub, this.A0H, this.A0I, this.A0J);
        c16834Vl.A03(this.A09);
        int size = c4Ub.size();
        boolean z = false;
        int i = 0;
        while (true) {
            if (i >= size) {
                break;
            }
            MenuItem item = c4Ub.getItem(i);
            if (item.isVisible() && item.getIcon() != null) {
                z = true;
                break;
            }
            i++;
        }
        c16834Vl.A05 = z;
        AbstractC16844Vm abstractC16844Vm = c16834Vl.A03;
        if (abstractC16844Vm != null) {
            abstractC16844Vm.A02(z);
        }
        c16834Vl.A02 = this.A05;
        this.A05 = null;
        this.A0F.A0D(false);
        C4Vw c4Vw = this.A0G;
        int i2 = c4Vw.A01;
        int A4j = c4Vw.A4j();
        if ((Gravity.getAbsoluteGravity(this.A01, this.A02.getLayoutDirection()) & 7) == 5) {
            i2 += this.A02.getWidth();
        }
        if (!c16834Vl.A06(i2, A4j)) {
            return false;
        }
        C4XD c4xd = this.A09;
        if (c4xd != null) {
            c4xd.A6X(c4Ub);
        }
        return true;
    }

    @Override // kotlin.C4Ug
    public final void A9n(boolean z) {
        this.A06 = false;
        C16914Vx c16914Vx = this.A0E;
        if (c16914Vx != null) {
            c16914Vx.notifyDataSetChanged();
        }
    }

    @Override // android.widget.PopupWindow.OnDismissListener
    public final void onDismiss() {
        this.A08 = true;
        this.A0F.close();
        ViewTreeObserver viewTreeObserver = this.A04;
        if (viewTreeObserver != null) {
            if (!viewTreeObserver.isAlive()) {
                this.A04 = this.A03.getViewTreeObserver();
            }
            this.A04.removeGlobalOnLayoutListener(this.A0D);
            this.A04 = null;
        }
        this.A03.removeOnAttachStateChangeListener(this.A0C);
        PopupWindow.OnDismissListener onDismissListener = this.A05;
        if (onDismissListener != null) {
            onDismissListener.onDismiss();
        }
    }

    @Override // kotlin.C4Uk
    public final ListView A3g() {
        return this.A0G.A0A;
    }

    @Override // kotlin.C4Uk
    public final boolean A5O() {
        return !this.A08 && this.A0G.A09.isShowing();
    }

    @Override // kotlin.C4Ug
    public final void A5w(C4UZ c4uz, boolean z) {
        if (c4uz == this.A0F) {
            dismiss();
            C4XD c4xd = this.A09;
            if (c4xd != null) {
                c4xd.A5w(c4uz, z);
            }
        }
    }

    @Override // kotlin.C4Ug
    public final void A8X(C4XD c4xd) {
        this.A09 = c4xd;
    }

    public ViewOnKeyListenerC16874Vq(Context context, View view, C4UZ c4uz, int i, int i2, boolean z) {
        this.A0B = context;
        this.A0F = c4uz;
        this.A0J = z;
        this.A0E = new C16914Vx(LayoutInflater.from(context), c4uz, R.layout.abc_popup_menu_item_layout, z);
        this.A0H = i;
        this.A0I = i2;
        Resources resources = context.getResources();
        this.A0A = Math.max(resources.getDisplayMetrics().widthPixels >> 1, resources.getDimensionPixelSize(R.dimen.abc_config_prefDialogWidth));
        this.A02 = view;
        this.A0G = new C4Vw(context, i, i2);
        c4uz.A08(context, this);
    }

    @Override // kotlin.C4Uk
    public final void A9F() {
        View view;
        if (A5O()) {
            return;
        }
        if (this.A08 || (view = this.A02) == null) {
            throw AnonymousClass001.A0N("StandardMenuPopup cannot be used without an anchor");
        }
        this.A03 = view;
        C4Vw c4Vw = this.A0G;
        PopupWindow popupWindow = c4Vw.A09;
        popupWindow.setOnDismissListener(this);
        c4Vw.A07 = this;
        c4Vw.A0D = true;
        popupWindow.setFocusable(true);
        View view2 = this.A03;
        boolean A1X = AnonymousClass001.A1X(this.A04);
        ViewTreeObserver viewTreeObserver = view2.getViewTreeObserver();
        this.A04 = viewTreeObserver;
        if (A1X) {
            viewTreeObserver.addOnGlobalLayoutListener(this.A0D);
        }
        view2.addOnAttachStateChangeListener(this.A0C);
        c4Vw.A06 = view2;
        ((C4Vs) c4Vw).A00 = this.A01;
        if (!this.A06) {
            this.A00 = AbstractC16844Vm.A00(this.A0B, this.A0E, this.A0A);
            this.A06 = true;
        }
        c4Vw.A00(this.A00);
        popupWindow.setInputMethodMode(2);
        Rect rect = super.A00;
        c4Vw.A05 = rect != null ? new Rect(rect) : null;
        c4Vw.A9F();
        C49E c49e = c4Vw.A0A;
        c49e.setOnKeyListener(this);
        if (this.A07) {
            C4UZ c4uz = this.A0F;
            if (c4uz.A05 != null) {
                FrameLayout frameLayout = (FrameLayout) LayoutInflater.from(this.A0B).inflate(R.layout.abc_popup_menu_header_item_layout, (ViewGroup) c49e, false);
                TextView textView = (TextView) frameLayout.findViewById(android.R.id.title);
                if (textView != null) {
                    textView.setText(c4uz.A05);
                }
                frameLayout.setEnabled(false);
                c49e.addHeaderView(frameLayout, null, false);
            }
        }
        c4Vw.A8U(this.A0E);
        c4Vw.A9F();
    }

    @Override // kotlin.C4Uk
    public final void dismiss() {
        if (A5O()) {
            this.A0G.dismiss();
        }
    }

    @Override // android.view.View.OnKeyListener
    public final boolean onKey(View view, int i, KeyEvent keyEvent) {
        if (keyEvent.getAction() != 1 || i != 82) {
            return false;
        }
        dismiss();
        return true;
    }
}

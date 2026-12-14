package X;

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
import com.facebook.redex.IDxLListenerShape10S0100000_1;
import com.oculus.fitnesstracker.R;

/* renamed from: X.0pR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ViewOnKeyListenerC09750pR extends AbstractC09630pC implements InterfaceC10030pt, PopupWindow.OnDismissListener, View.OnKeyListener, AdapterView.OnItemClickListener {
    public int A00;
    public View A02;
    public View A03;
    public ViewTreeObserver A04;
    public PopupWindow.OnDismissListener A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public InterfaceC10450qb A09;
    public final int A0A;
    public final Context A0B;
    public final C09480op A0E;
    public final C09460on A0F;
    public final C09810pX A0G;
    public final int A0H;
    public final int A0I;
    public final boolean A0J;
    public final ViewTreeObserver.OnGlobalLayoutListener A0D = new IDxLListenerShape10S0100000_1(this, 1);
    public final View.OnAttachStateChangeListener A0C = new View.OnAttachStateChangeListener() { // from class: X.0pv
        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewAttachedToWindow(View view) {
        }

        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewDetachedFromWindow(View view) {
            ViewOnKeyListenerC09750pR viewOnKeyListenerC09750pR = ViewOnKeyListenerC09750pR.this;
            ViewTreeObserver viewTreeObserver = viewOnKeyListenerC09750pR.A04;
            if (viewTreeObserver != null) {
                if (!viewTreeObserver.isAlive()) {
                    viewOnKeyListenerC09750pR.A04 = view.getViewTreeObserver();
                }
                viewOnKeyListenerC09750pR.A04.removeGlobalOnLayoutListener(viewOnKeyListenerC09750pR.A0D);
            }
            view.removeOnAttachStateChangeListener(this);
        }
    };
    public int A01 = 0;

    @Override // X.InterfaceC10030pt
    public final boolean A2V() {
        return false;
    }

    @Override // X.InterfaceC10030pt
    public final boolean A6L(SubMenuC09470oo subMenuC09470oo) {
        if (!subMenuC09470oo.hasVisibleItems()) {
            return false;
        }
        C09620pB c09620pB = new C09620pB(this.A0B, this.A03, subMenuC09470oo, this.A0H, this.A0I, this.A0J);
        c09620pB.A03(this.A09);
        int size = subMenuC09470oo.size();
        boolean z = false;
        int i = 0;
        while (true) {
            if (i >= size) {
                break;
            }
            MenuItem item = subMenuC09470oo.getItem(i);
            if (item.isVisible() && item.getIcon() != null) {
                z = true;
                break;
            }
            i++;
        }
        c09620pB.A05 = z;
        AbstractC09630pC abstractC09630pC = c09620pB.A03;
        if (abstractC09630pC != null) {
            abstractC09630pC.A02(z);
        }
        c09620pB.A02 = this.A05;
        this.A05 = null;
        this.A0F.A0D(false);
        C09810pX c09810pX = this.A0G;
        int i2 = c09810pX.A01;
        int A44 = c09810pX.A44();
        if ((Gravity.getAbsoluteGravity(this.A01, this.A02.getLayoutDirection()) & 7) == 5) {
            i2 += this.A02.getWidth();
        }
        if (!c09620pB.A06(i2, A44)) {
            return false;
        }
        InterfaceC10450qb interfaceC10450qb = this.A09;
        if (interfaceC10450qb != null) {
            interfaceC10450qb.A5o(subMenuC09470oo);
        }
        return true;
    }

    @Override // X.InterfaceC10030pt
    public final void A8G(boolean z) {
        this.A06 = false;
        C09480op c09480op = this.A0E;
        if (c09480op != null) {
            c09480op.notifyDataSetChanged();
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

    @Override // X.InterfaceC08650nM
    public final ListView A3F() {
        return this.A0G.A0A;
    }

    @Override // X.InterfaceC08650nM
    public final boolean A4m() {
        return !this.A08 && this.A0G.A09.isShowing();
    }

    @Override // X.InterfaceC10030pt
    public final void A5L(C09460on c09460on, boolean z) {
        if (c09460on == this.A0F) {
            dismiss();
            InterfaceC10450qb interfaceC10450qb = this.A09;
            if (interfaceC10450qb != null) {
                interfaceC10450qb.A5L(c09460on, z);
            }
        }
    }

    @Override // X.InterfaceC10030pt
    public final void A7P(InterfaceC10450qb interfaceC10450qb) {
        this.A09 = interfaceC10450qb;
    }

    public ViewOnKeyListenerC09750pR(Context context, View view, C09460on c09460on, int i, int i2, boolean z) {
        this.A0B = context;
        this.A0F = c09460on;
        this.A0J = z;
        this.A0E = new C09480op(LayoutInflater.from(context), c09460on, R.layout.abc_popup_menu_item_layout, z);
        this.A0H = i;
        this.A0I = i2;
        Resources resources = context.getResources();
        this.A0A = Math.max(resources.getDisplayMetrics().widthPixels >> 1, resources.getDimensionPixelSize(R.dimen.abc_config_prefDialogWidth));
        this.A02 = view;
        this.A0G = new C09810pX(context, i, i2);
        c09460on.A08(context, this);
    }

    @Override // X.InterfaceC08650nM
    public final void A80() {
        View view;
        if (A4m()) {
            return;
        }
        if (this.A08 || (view = this.A02) == null) {
            throw AnonymousClass000.A0G("StandardMenuPopup cannot be used without an anchor");
        }
        this.A03 = view;
        C09810pX c09810pX = this.A0G;
        PopupWindow popupWindow = c09810pX.A09;
        popupWindow.setOnDismissListener(this);
        c09810pX.A07 = this;
        c09810pX.A0D = true;
        popupWindow.setFocusable(true);
        View view2 = this.A03;
        boolean A1U = AnonymousClass000.A1U(this.A04);
        ViewTreeObserver viewTreeObserver = view2.getViewTreeObserver();
        this.A04 = viewTreeObserver;
        if (A1U) {
            viewTreeObserver.addOnGlobalLayoutListener(this.A0D);
        }
        view2.addOnAttachStateChangeListener(this.A0C);
        c09810pX.A06 = view2;
        ((C09770pT) c09810pX).A00 = this.A01;
        if (!this.A06) {
            this.A00 = AbstractC09630pC.A00(this.A0B, this.A0E, this.A0A);
            this.A06 = true;
        }
        c09810pX.A00(this.A00);
        popupWindow.setInputMethodMode(2);
        Rect rect = super.A00;
        c09810pX.A05 = rect != null ? new Rect(rect) : null;
        c09810pX.A80();
        C08600nH c08600nH = c09810pX.A0A;
        c08600nH.setOnKeyListener(this);
        if (this.A07) {
            C09460on c09460on = this.A0F;
            if (c09460on.A05 != null) {
                FrameLayout frameLayout = (FrameLayout) LayoutInflater.from(this.A0B).inflate(R.layout.abc_popup_menu_header_item_layout, (ViewGroup) c08600nH, false);
                TextView textView = (TextView) frameLayout.findViewById(android.R.id.title);
                if (textView != null) {
                    textView.setText(c09460on.A05);
                }
                frameLayout.setEnabled(false);
                c08600nH.addHeaderView(frameLayout, null, false);
            }
        }
        c09810pX.A7M(this.A0E);
        c09810pX.A80();
    }

    @Override // X.InterfaceC08650nM
    public final void dismiss() {
        if (A4m()) {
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

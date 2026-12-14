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
import com.oculus.assistant.R;

/* renamed from: X.1Ht, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ViewOnKeyListenerC14931Ht extends C1Hq implements C1HC, PopupWindow.OnDismissListener, View.OnKeyListener, AdapterView.OnItemClickListener {
    public int A00;
    public View A02;
    public View A03;
    public ViewTreeObserver A04;
    public PopupWindow.OnDismissListener A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public C1J0 A09;
    public final int A0A;
    public final Context A0B;
    public final C1HH A0E;
    public final C1H8 A0F;
    public final C1HL A0G;
    public final int A0H;
    public final int A0I;
    public final boolean A0J;
    public final ViewTreeObserver.OnGlobalLayoutListener A0D = new IDxLListenerShape10S0100000_1(this, 1);
    public final View.OnAttachStateChangeListener A0C = new View.OnAttachStateChangeListener() { // from class: X.1IR
        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewAttachedToWindow(View view) {
        }

        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewDetachedFromWindow(View view) {
            ViewOnKeyListenerC14931Ht viewOnKeyListenerC14931Ht = ViewOnKeyListenerC14931Ht.this;
            ViewTreeObserver viewTreeObserver = viewOnKeyListenerC14931Ht.A04;
            if (viewTreeObserver != null) {
                if (!viewTreeObserver.isAlive()) {
                    viewOnKeyListenerC14931Ht.A04 = view.getViewTreeObserver();
                }
                viewOnKeyListenerC14931Ht.A04.removeGlobalOnLayoutListener(viewOnKeyListenerC14931Ht.A0D);
            }
            view.removeOnAttachStateChangeListener(this);
        }
    };
    public int A01 = 0;

    @Override // X.C1HC
    public final boolean A23() {
        return false;
    }

    @Override // X.C1HC
    public final boolean A4t(C1HA c1ha) {
        if (!c1ha.hasVisibleItems()) {
            return false;
        }
        C1Hr c1Hr = new C1Hr(this.A0B, this.A03, c1ha, this.A0H, this.A0I, this.A0J);
        c1Hr.A03(this.A09);
        int size = c1ha.size();
        boolean z = false;
        int i = 0;
        while (true) {
            if (i >= size) {
                break;
            }
            MenuItem item = c1ha.getItem(i);
            if (item.isVisible() && item.getIcon() != null) {
                z = true;
                break;
            }
            i++;
        }
        c1Hr.A05 = z;
        C1Hq c1Hq = c1Hr.A03;
        if (c1Hq != null) {
            c1Hq.A02(z);
        }
        c1Hr.A02 = this.A05;
        this.A05 = null;
        this.A0F.A0E(false);
        C1HL c1hl = this.A0G;
        int i2 = c1hl.A01;
        int A3I = c1hl.A3I();
        if ((Gravity.getAbsoluteGravity(this.A01, this.A02.getLayoutDirection()) & 7) == 5) {
            i2 += this.A02.getWidth();
        }
        if (!c1Hr.A06(i2, A3I)) {
            return false;
        }
        C1J0 c1j0 = this.A09;
        if (c1j0 != null) {
            c1j0.A4h(c1ha);
        }
        return true;
    }

    @Override // X.C1HC
    public final void A6e(boolean z) {
        this.A06 = false;
        C1HH c1hh = this.A0E;
        if (c1hh != null) {
            c1hh.notifyDataSetChanged();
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

    @Override // X.InterfaceC15151Iu
    public final ListView A2l() {
        return this.A0G.A0A;
    }

    @Override // X.InterfaceC15151Iu
    public final boolean A3p() {
        return !this.A08 && this.A0G.A09.isShowing();
    }

    @Override // X.C1HC
    public final void A4F(C1H8 c1h8, boolean z) {
        if (c1h8 == this.A0F) {
            dismiss();
            C1J0 c1j0 = this.A09;
            if (c1j0 != null) {
                c1j0.A4F(c1h8, z);
            }
        }
    }

    @Override // X.C1HC
    public final void A5z(C1J0 c1j0) {
        this.A09 = c1j0;
    }

    public ViewOnKeyListenerC14931Ht(Context context, View view, C1H8 c1h8, int i, int i2, boolean z) {
        this.A0B = context;
        this.A0F = c1h8;
        this.A0J = z;
        this.A0E = new C1HH(LayoutInflater.from(context), c1h8, R.layout.abc_popup_menu_item_layout, z);
        this.A0H = i;
        this.A0I = i2;
        Resources resources = context.getResources();
        this.A0A = Math.max(resources.getDisplayMetrics().widthPixels >> 1, resources.getDimensionPixelSize(R.dimen.abc_config_prefDialogWidth));
        this.A02 = view;
        this.A0G = new C1HL(context, i, i2);
        c1h8.A09(context, this);
    }

    @Override // X.InterfaceC15151Iu
    public final void A6J() {
        View view;
        if (A3p()) {
            return;
        }
        if (this.A08 || (view = this.A02) == null) {
            throw AnonymousClass000.A0A("StandardMenuPopup cannot be used without an anchor");
        }
        this.A03 = view;
        C1HL c1hl = this.A0G;
        PopupWindow popupWindow = c1hl.A09;
        popupWindow.setOnDismissListener(this);
        c1hl.A07 = this;
        c1hl.A0D = true;
        popupWindow.setFocusable(true);
        View view2 = this.A03;
        boolean A0m = AnonymousClass000.A0m(this.A04);
        ViewTreeObserver viewTreeObserver = view2.getViewTreeObserver();
        this.A04 = viewTreeObserver;
        if (A0m) {
            viewTreeObserver.addOnGlobalLayoutListener(this.A0D);
        }
        view2.addOnAttachStateChangeListener(this.A0C);
        c1hl.A06 = view2;
        ((C14941Hu) c1hl).A00 = this.A01;
        if (!this.A06) {
            this.A00 = C1Hq.A00(this.A0B, this.A0E, this.A0A);
            this.A06 = true;
        }
        c1hl.A00(this.A00);
        popupWindow.setInputMethodMode(2);
        Rect rect = super.A00;
        c1hl.A05 = rect != null ? new Rect(rect) : null;
        c1hl.A6J();
        C1HJ c1hj = c1hl.A0A;
        c1hj.setOnKeyListener(this);
        if (this.A07) {
            C1H8 c1h8 = this.A0F;
            if (c1h8.A05 != null) {
                FrameLayout frameLayout = (FrameLayout) LayoutInflater.from(this.A0B).inflate(R.layout.abc_popup_menu_header_item_layout, (ViewGroup) c1hj, false);
                TextView textView = (TextView) frameLayout.findViewById(android.R.id.title);
                if (textView != null) {
                    textView.setText(c1h8.A05);
                }
                frameLayout.setEnabled(false);
                c1hj.addHeaderView(frameLayout, null, false);
            }
        }
        c1hl.A5x(this.A0E);
        c1hl.A6J();
    }

    @Override // X.InterfaceC15151Iu
    public final void dismiss() {
        if (A3p()) {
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

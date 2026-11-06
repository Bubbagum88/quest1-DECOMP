package X;

import android.content.Context;
import android.os.Bundle;
import android.util.TypedValue;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.store.R;

/* renamed from: X.2GK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2GK extends C2H4 implements C2S5 {
    public C1GC A00;
    public final InterfaceC47592Qh A01;

    public C2GK(Context context, int i) {
        int i2;
        if (i == 0) {
            TypedValue typedValue = new TypedValue();
            context.getTheme().resolveAttribute(R.attr._name_removed__res_0x7f0400bb, typedValue, true);
            i2 = typedValue.resourceId;
        } else {
            i2 = i;
        }
        super(context, i2);
        this.A01 = new InterfaceC47592Qh() { // from class: X.2OH
            @Override // X.InterfaceC47592Qh
            public final boolean ANE(KeyEvent keyEvent) {
                return this.A00.A04(keyEvent);
            }
        };
        C1GC c1gcA01 = A01(this);
        if (i == 0) {
            TypedValue typedValue2 = new TypedValue();
            context.getTheme().resolveAttribute(R.attr._name_removed__res_0x7f0400bb, typedValue2, true);
            i = typedValue2.resourceId;
        }
        ((C2FA) c1gcA01).A03 = i;
        c1gcA01.A0K();
    }

    public static final C1GC A01(C2GK c2gk) {
        C1GC c1gc = c2gk.A00;
        if (c1gc != null) {
            return c1gc;
        }
        boolean z = C1GC.A05;
        boolean z2 = C2FA.A0m;
        C2FA c2fa = new C2FA(c2gk.getContext(), c2gk.getWindow(), c2gk, c2gk);
        c2gk.A00 = c2fa;
        return c2fa;
    }

    public final boolean A04(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // X.C2H4, android.app.Dialog
    public final void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A03();
        C2FA c2fa = (C2FA) A01(this);
        AnonymousClass000.A0M(c2fa).addView(view, layoutParams);
        C2G9.A00(c2fa);
    }

    @Override // android.app.Dialog, android.content.DialogInterface
    public final void dismiss() {
        super.dismiss();
        A01(this).A0H();
    }

    @Override // android.app.Dialog, android.view.Window.Callback
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        InterfaceC47592Qh interfaceC47592Qh = this.A01;
        if (interfaceC47592Qh != null) {
            return interfaceC47592Qh.ANE(keyEvent);
        }
        return false;
    }

    @Override // android.app.Dialog
    public final <T extends View> T findViewById(int i) {
        C2FA c2fa = (C2FA) A01(this);
        C2FA.A0C(c2fa);
        return (T) c2fa.A0A.findViewById(i);
    }

    @Override // android.app.Dialog
    public final void invalidateOptionsMenu() {
        A01(this).A0J();
    }

    @Override // X.C2H4, android.app.Dialog
    public void onCreate(Bundle bundle) {
        C2FA c2fa = (C2FA) A01(this);
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(c2fa.A0h);
        if (layoutInflaterFrom.getFactory() == null) {
            layoutInflaterFrom.setFactory2(c2fa);
        } else {
            layoutInflaterFrom.getFactory2();
        }
        super.onCreate(bundle);
        A01(this).A0K();
    }

    @Override // X.C2H4, android.app.Dialog
    public final void onStop() {
        super.onStop();
        C2FA.A0D((C2FA) A01(this));
    }

    @Override // X.C2H4, android.app.Dialog
    public final void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A03();
        C2FA c2fa = (C2FA) A01(this);
        ViewGroup viewGroupA0M = AnonymousClass000.A0M(c2fa);
        viewGroupA0M.removeAllViews();
        viewGroupA0M.addView(view, layoutParams);
        C2G9.A00(c2fa);
    }

    @Override // android.app.Dialog
    public final void setTitle(int i) {
        super.setTitle(i);
        A01(this).A0L(getContext().getString(i));
    }

    @Override // X.C2H4, android.app.Dialog
    public final void setContentView(View view) {
        A03();
        C2FA c2fa = (C2FA) A01(this);
        ViewGroup viewGroupA0M = AnonymousClass000.A0M(c2fa);
        viewGroupA0M.removeAllViews();
        viewGroupA0M.addView(view);
        C2G9.A00(c2fa);
    }

    @Override // android.app.Dialog
    public void setTitle(CharSequence charSequence) {
        super.setTitle(charSequence);
        A01(this).A0L(charSequence);
    }

    @Override // X.C2H4, android.app.Dialog
    public final void setContentView(int i) {
        A03();
        C2FA c2fa = (C2FA) A01(this);
        ViewGroup viewGroupA0M = AnonymousClass000.A0M(c2fa);
        viewGroupA0M.removeAllViews();
        LayoutInflater.from(c2fa.A0h).inflate(i, viewGroupA0M);
        C2G9.A00(c2fa);
    }
}

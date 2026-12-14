package X;

import android.R;
import android.app.Dialog;
import android.os.Bundle;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.1Hh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class DialogC14841Hh extends Dialog implements C1J8 {
    public C1Hx A00;
    public final C07F A01;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DialogC14841Hh(android.content.Context r5, int r6) {
        /*
            r4 = this;
            r0 = r6
            if (r6 != 0) goto L15
            android.util.TypedValue r3 = new android.util.TypedValue
            r3.<init>()
            android.content.res.Resources$Theme r2 = r5.getTheme()
            r1 = 2130968766(0x7f0400be, float:1.7546195E38)
            r0 = 1
            r2.resolveAttribute(r1, r3, r0)
            int r0 = r3.resourceId
        L15:
            r4.<init>(r5, r0)
            X.1Is r0 = new X.1Is
            r0.<init>()
            r4.A01 = r0
            X.1Hx r4 = A00(r4)
            if (r6 != 0) goto L37
            android.util.TypedValue r3 = new android.util.TypedValue
            r3.<init>()
            android.content.res.Resources$Theme r2 = r5.getTheme()
            r1 = 2130968766(0x7f0400be, float:1.7546195E38)
            r0 = 1
            r2.resolveAttribute(r1, r3, r0)
            int r6 = r3.resourceId
        L37:
            r0 = r4
            X.1HP r0 = (X.C1HP) r0
            r0.A02 = r6
            r4.A0G()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.DialogC14841Hh.<init>(android.content.Context, int):void");
    }

    public static final C1Hx A00(DialogC14841Hh dialogC14841Hh) {
        C1Hx c1Hx = dialogC14841Hh.A00;
        if (c1Hx != null) {
            return c1Hx;
        }
        C1HP c1hp = new C1HP(dialogC14841Hh.getContext(), dialogC14841Hh.getWindow(), dialogC14841Hh, dialogC14841Hh);
        dialogC14841Hh.A00 = c1hp;
        return c1hp;
    }

    public final boolean A02(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Dialog
    public final void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        C1HP c1hp = (C1HP) A00(this);
        C1HP.A06(c1hp);
        ((ViewGroup) c1hp.A07.findViewById(R.id.content)).addView(view, layoutParams);
        ((AbstractWindowCallbackC14911Hp) c1hp.A0C).A00.onContentChanged();
    }

    @Override // android.app.Dialog, android.content.DialogInterface
    public final void dismiss() {
        super.dismiss();
        A00(this).A0H();
    }

    @Override // android.app.Dialog, android.view.Window.Callback
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        C07F c07f = this.A01;
        if (c07f != null) {
            return c07f.A6W(keyEvent);
        }
        return false;
    }

    @Override // android.app.Dialog
    public final View findViewById(int i) {
        C1HP c1hp = (C1HP) A00(this);
        C1HP.A06(c1hp);
        return c1hp.A08.findViewById(i);
    }

    @Override // android.app.Dialog
    public final void invalidateOptionsMenu() {
        A00(this).A0F();
    }

    @Override // android.app.Dialog
    public void onCreate(Bundle bundle) {
        A00(this).A0E();
        super.onCreate(bundle);
        A00(this).A0G();
    }

    @Override // android.app.Dialog
    public final void onStop() {
        super.onStop();
        C1HP c1hp = (C1HP) A00(this);
        c1hp.A0a = false;
        C1HP.A08(c1hp);
        AbstractC15191Iy abstractC15191Iy = c1hp.A0B;
        if (abstractC15191Iy != null) {
            C1HZ c1hz = (C1HZ) abstractC15191Iy;
            c1hz.A0I = false;
            C14951Hz c14951Hz = c1hz.A07;
            if (c14951Hz != null) {
                c14951Hz.A00();
            }
        }
    }

    @Override // android.app.Dialog
    public final void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        C1HP c1hp = (C1HP) A00(this);
        C1HP.A06(c1hp);
        ViewGroup viewGroup = (ViewGroup) c1hp.A07.findViewById(R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view, layoutParams);
        ((AbstractWindowCallbackC14911Hp) c1hp.A0C).A00.onContentChanged();
    }

    @Override // android.app.Dialog
    public final void setTitle(int i) {
        super.setTitle(i);
        C1Hx A00 = A00(this);
        String string = getContext().getString(i);
        C1HP c1hp = (C1HP) A00;
        c1hp.A0M = string;
        C1HP.A0A(c1hp, string);
    }

    @Override // android.app.Dialog
    public final void setContentView(View view) {
        C1HP c1hp = (C1HP) A00(this);
        C1HP.A06(c1hp);
        ViewGroup viewGroup = (ViewGroup) c1hp.A07.findViewById(R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view);
        ((AbstractWindowCallbackC14911Hp) c1hp.A0C).A00.onContentChanged();
    }

    @Override // android.app.Dialog
    public void setTitle(CharSequence charSequence) {
        super.setTitle(charSequence);
        C1HP c1hp = (C1HP) A00(this);
        c1hp.A0M = charSequence;
        C1HP.A0A(c1hp, charSequence);
    }

    @Override // android.app.Dialog
    public final void setContentView(int i) {
        A00(this).A0I(i);
    }
}

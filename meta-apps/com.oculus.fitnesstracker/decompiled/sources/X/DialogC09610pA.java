package X;

import android.R;
import android.app.Dialog;
import android.os.Bundle;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.0pA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class DialogC09610pA extends Dialog implements InterfaceC10520qi {
    public AbstractC09680pK A00;
    public final C07q A01;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public DialogC09610pA(android.content.Context r6, int r7) {
        /*
            r5 = this;
            r0 = r7
            if (r7 != 0) goto L14
            android.util.TypedValue r3 = X.C06920gn.A0H()
            android.content.res.Resources$Theme r2 = r6.getTheme()
            r1 = 2130968760(0x7f0400b8, float:1.7546183E38)
            r0 = 1
            r2.resolveAttribute(r1, r3, r0)
            int r0 = r3.resourceId
        L14:
            r5.<init>(r6, r0)
            X.0qP r0 = new X.0qP
            r0.<init>()
            r5.A01 = r0
            X.0pK r4 = A00(r5)
            if (r7 != 0) goto L35
            android.util.TypedValue r3 = X.C06920gn.A0H()
            android.content.res.Resources$Theme r2 = r6.getTheme()
            r1 = 2130968760(0x7f0400b8, float:1.7546183E38)
            r0 = 1
            r2.resolveAttribute(r1, r3, r0)
            int r7 = r3.resourceId
        L35:
            r0 = r4
            X.0p3 r0 = (X.C0p3) r0
            r0.A02 = r7
            r4.A0G()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.DialogC09610pA.<init>(android.content.Context, int):void");
    }

    public static final AbstractC09680pK A00(DialogC09610pA dialogC09610pA) {
        AbstractC09680pK abstractC09680pK = dialogC09610pA.A00;
        if (abstractC09680pK != null) {
            return abstractC09680pK;
        }
        C0p3 c0p3 = new C0p3(dialogC09610pA.getContext(), dialogC09610pA.getWindow(), dialogC09610pA, dialogC09610pA);
        dialogC09610pA.A00 = c0p3;
        return c0p3;
    }

    public final boolean A02(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Dialog
    public final void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        C0p3 c0p3 = (C0p3) A00(this);
        C0p3.A06(c0p3);
        ((ViewGroup) c0p3.A07.findViewById(R.id.content)).addView(view, layoutParams);
        ((AbstractWindowCallbackC09660pF) c0p3.A0C).A00.onContentChanged();
    }

    @Override // android.app.Dialog, android.content.DialogInterface
    public final void dismiss() {
        super.dismiss();
        A00(this).A0H();
    }

    @Override // android.app.Dialog, android.view.Window.Callback
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        C07q c07q = this.A01;
        if (c07q != null) {
            return c07q.A84(keyEvent);
        }
        return false;
    }

    @Override // android.app.Dialog
    public final View findViewById(int i) {
        C0p3 c0p3 = (C0p3) A00(this);
        C0p3.A06(c0p3);
        return c0p3.A08.findViewById(i);
    }

    @Override // android.app.Dialog
    public final void invalidateOptionsMenu() {
        A00(this).A0F();
    }

    @Override // android.app.Dialog
    public void onCreate(Bundle bundle) {
        C0p3 c0p3 = (C0p3) A00(this);
        LayoutInflater from = LayoutInflater.from(c0p3.A0g);
        if (from.getFactory() == null) {
            from.setFactory2(c0p3);
        } else {
            from.getFactory2();
        }
        super.onCreate(bundle);
        A00(this).A0G();
    }

    @Override // android.app.Dialog
    public final void onStop() {
        super.onStop();
        C0p3 c0p3 = (C0p3) A00(this);
        c0p3.A0a = false;
        C0p3.A08(c0p3);
        AbstractC10420qY abstractC10420qY = c0p3.A0B;
        if (abstractC10420qY != null) {
            C09580p5 c09580p5 = (C09580p5) abstractC10420qY;
            c09580p5.A0I = false;
            C09650pE c09650pE = c09580p5.A07;
            if (c09650pE != null) {
                c09650pE.A00();
            }
        }
    }

    @Override // android.app.Dialog
    public final void setContentView(View view) {
        C0p3 c0p3 = (C0p3) A00(this);
        C0p3.A06(c0p3);
        ViewGroup viewGroup = (ViewGroup) c0p3.A07.findViewById(R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view);
        ((AbstractWindowCallbackC09660pF) c0p3.A0C).A00.onContentChanged();
    }

    @Override // android.app.Dialog
    public final void setTitle(int i) {
        super.setTitle(i);
        AbstractC09680pK A00 = A00(this);
        String string = getContext().getString(i);
        C0p3 c0p3 = (C0p3) A00;
        c0p3.A0M = string;
        C0p3.A0A(c0p3, string);
    }

    @Override // android.app.Dialog
    public final void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        C0p3 c0p3 = (C0p3) A00(this);
        C0p3.A06(c0p3);
        ViewGroup viewGroup = (ViewGroup) c0p3.A07.findViewById(R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view, layoutParams);
        ((AbstractWindowCallbackC09660pF) c0p3.A0C).A00.onContentChanged();
    }

    @Override // android.app.Dialog
    public void setTitle(CharSequence charSequence) {
        super.setTitle(charSequence);
        C0p3 c0p3 = (C0p3) A00(this);
        c0p3.A0M = charSequence;
        C0p3.A0A(c0p3, charSequence);
    }

    @Override // android.app.Dialog
    public final void setContentView(int i) {
        A00(this).A0I(i);
    }
}

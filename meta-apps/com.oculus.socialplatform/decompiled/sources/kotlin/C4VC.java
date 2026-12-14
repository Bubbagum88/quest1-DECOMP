package kotlin;

import android.R;
import android.app.Dialog;
import android.os.Bundle;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.IdRes;
import androidx.annotation.LayoutRes;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;

/* renamed from: X.4VC, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4VC extends Dialog implements C4XZ {
    public C4VF A00;
    public final InterfaceC008009u A01;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C4VC(android.content.Context r6, int r7) {
        /*
            r5 = this;
            r0 = r7
            if (r7 != 0) goto L14
            android.util.TypedValue r3 = kotlin.C1Ge.A0G()
            android.content.res.Resources$Theme r2 = r6.getTheme()
            r1 = 2130968765(0x7f0400bd, float:1.7546193E38)
            r0 = 1
            r2.resolveAttribute(r1, r3, r0)
            int r0 = r3.resourceId
        L14:
            r5.<init>(r6, r0)
            X.4XI r0 = new X.4XI
            r0.<init>()
            r5.A01 = r0
            X.4VF r4 = A00(r5)
            if (r7 != 0) goto L35
            android.util.TypedValue r3 = kotlin.C1Ge.A0G()
            android.content.res.Resources$Theme r2 = r6.getTheme()
            r1 = 2130968765(0x7f0400bd, float:1.7546193E38)
            r0 = 1
            r2.resolveAttribute(r1, r3, r0)
            int r7 = r3.resourceId
        L35:
            r0 = r4
            X.4V9 r0 = (kotlin.C4V9) r0
            r0.A02 = r7
            r4.A0G()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4VC.<init>(android.content.Context, int):void");
    }

    public static final C4VF A00(C4VC c4vc) {
        C4VF c4vf = c4vc.A00;
        if (c4vf != null) {
            return c4vf;
        }
        C4V9 c4v9 = new C4V9(c4vc.getContext(), c4vc.getWindow(), c4vc, c4vc);
        c4vc.A00 = c4v9;
        return c4v9;
    }

    public final boolean A02(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Dialog
    public final void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        C4V9 c4v9 = (C4V9) A00(this);
        C4V9.A06(c4v9);
        ((ViewGroup) c4v9.A07.findViewById(R.id.content)).addView(view, layoutParams);
        ((C4VE) c4v9.A0C).A00.onContentChanged();
    }

    @Override // android.app.Dialog, android.content.DialogInterface
    public final void dismiss() {
        super.dismiss();
        A00(this).A0H();
    }

    @Override // android.app.Dialog, android.view.Window.Callback
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        InterfaceC008009u interfaceC008009u = this.A01;
        if (interfaceC008009u != null) {
            return interfaceC008009u.superDispatchKeyEvent(keyEvent);
        }
        return false;
    }

    @Override // android.app.Dialog
    @Nullable
    public final <T extends View> T findViewById(@IdRes int i) {
        C4V9 c4v9 = (C4V9) A00(this);
        C4V9.A06(c4v9);
        return (T) c4v9.A08.findViewById(i);
    }

    @Override // android.app.Dialog
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final void invalidateOptionsMenu() {
        A00(this).A0F();
    }

    @Override // android.app.Dialog
    public void onCreate(Bundle bundle) {
        C4V9 c4v9 = (C4V9) A00(this);
        LayoutInflater from = LayoutInflater.from(c4v9.A0i);
        if (from.getFactory() == null) {
            from.setFactory2(c4v9);
        } else {
            from.getFactory2();
        }
        super.onCreate(bundle);
        A00(this).A0G();
    }

    @Override // android.app.Dialog
    public final void onStop() {
        super.onStop();
        C4V9 c4v9 = (C4V9) A00(this);
        c4v9.A0c = false;
        C4V9.A08(c4v9);
        C4VL c4vl = c4v9.A0B;
        if (c4vl == null || !(c4vl instanceof C4VX)) {
            return;
        }
        C4VX c4vx = (C4VX) c4vl;
        c4vx.A0I = false;
        C16854Vo c16854Vo = c4vx.A07;
        if (c16854Vo != null) {
            c16854Vo.A00();
        }
    }

    @Override // android.app.Dialog
    public final void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        C4V9 c4v9 = (C4V9) A00(this);
        C4V9.A06(c4v9);
        ViewGroup viewGroup = (ViewGroup) c4v9.A07.findViewById(R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view, layoutParams);
        ((C4VE) c4v9.A0C).A00.onContentChanged();
    }

    @Override // android.app.Dialog
    public final void setTitle(int i) {
        super.setTitle(i);
        A00(this).A0J(getContext().getString(i));
    }

    @Override // android.app.Dialog
    public final void setContentView(View view) {
        C4V9 c4v9 = (C4V9) A00(this);
        C4V9.A06(c4v9);
        ViewGroup viewGroup = (ViewGroup) c4v9.A07.findViewById(R.id.content);
        viewGroup.removeAllViews();
        viewGroup.addView(view);
        ((C4VE) c4v9.A0C).A00.onContentChanged();
    }

    @Override // android.app.Dialog
    public void setTitle(CharSequence charSequence) {
        super.setTitle(charSequence);
        A00(this).A0J(charSequence);
    }

    @Override // android.app.Dialog
    public final void setContentView(@LayoutRes int i) {
        A00(this).A0I(i);
    }
}

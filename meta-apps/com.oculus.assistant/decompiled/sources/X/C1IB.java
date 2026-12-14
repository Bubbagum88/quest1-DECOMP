package X;

import android.content.Context;
import android.view.ActionMode;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.View;
import androidx.appcompat.widget.ActionBarContextView;
import java.lang.ref.WeakReference;

/* renamed from: X.1IB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1IB extends ActionMode {
    public final Context A00;
    public final C1IC A01;

    @Override // android.view.ActionMode
    public final void finish() {
        this.A01.A01();
    }

    @Override // android.view.ActionMode
    public final View getCustomView() {
        C1IC c1ic = this.A01;
        WeakReference weakReference = c1ic instanceof C14831Hg ? ((C14831Hg) c1ic).A04 : ((C14801Hc) c1ic).A01;
        if (weakReference != null) {
            return (View) weakReference.get();
        }
        return null;
    }

    @Override // android.view.ActionMode
    public final Menu getMenu() {
        Context context = this.A00;
        C1IC c1ic = this.A01;
        return new C1Ge(context, c1ic instanceof C14831Hg ? ((C14831Hg) c1ic).A02 : ((C14801Hc) c1ic).A03);
    }

    @Override // android.view.ActionMode
    public final MenuInflater getMenuInflater() {
        C1IC c1ic = this.A01;
        return new C14571Gb(c1ic instanceof C14831Hg ? ((C14831Hg) c1ic).A03.getContext() : ((C14801Hc) c1ic).A02);
    }

    @Override // android.view.ActionMode
    public final CharSequence getSubtitle() {
        C1IC c1ic = this.A01;
        return C1IC.A00(c1ic, c1ic instanceof C14831Hg ? 1 : 0).A01;
    }

    @Override // android.view.ActionMode
    public final Object getTag() {
        return this.A01.A00;
    }

    @Override // android.view.ActionMode
    public final CharSequence getTitle() {
        C1IC c1ic = this.A01;
        return C1IC.A00(c1ic, c1ic instanceof C14831Hg ? 1 : 0).A02;
    }

    @Override // android.view.ActionMode
    public final boolean getTitleOptionalHint() {
        return this.A01.A01;
    }

    @Override // android.view.ActionMode
    public final void invalidate() {
        this.A01.A02();
    }

    @Override // android.view.ActionMode
    public final boolean isTitleOptional() {
        C1IC c1ic = this.A01;
        return C1IC.A00(c1ic, c1ic instanceof C14831Hg ? 1 : 0).A03;
    }

    @Override // android.view.ActionMode
    public final void setCustomView(View view) {
        C1IC c1ic = this.A01;
        if (c1ic instanceof C14831Hg) {
            C14831Hg c14831Hg = (C14831Hg) c1ic;
            c14831Hg.A03.setCustomView(view);
            c14831Hg.A04 = view != null ? new WeakReference(view) : null;
        } else {
            C14801Hc c14801Hc = (C14801Hc) c1ic;
            c14801Hc.A04.A09.setCustomView(view);
            c14801Hc.A01 = new WeakReference(view);
        }
    }

    @Override // android.view.ActionMode
    public final void setSubtitle(int i) {
        C1IC c1ic = this.A01;
        if (c1ic instanceof C14831Hg) {
            C14831Hg c14831Hg = (C14831Hg) c1ic;
            c14831Hg.A03(c14831Hg.A00.getString(i));
        } else {
            C14801Hc c14801Hc = (C14801Hc) c1ic;
            c14801Hc.A03(c14801Hc.A04.A01.getResources().getString(i));
        }
    }

    @Override // android.view.ActionMode
    public final void setTag(Object obj) {
        this.A01.A00 = obj;
    }

    @Override // android.view.ActionMode
    public final void setTitle(int i) {
        C1IC c1ic = this.A01;
        if (c1ic instanceof C14831Hg) {
            C14831Hg c14831Hg = (C14831Hg) c1ic;
            c14831Hg.A04(c14831Hg.A00.getString(i));
        } else {
            C14801Hc c14801Hc = (C14801Hc) c1ic;
            c14801Hc.A04(c14801Hc.A04.A01.getResources().getString(i));
        }
    }

    @Override // android.view.ActionMode
    public final void setTitleOptionalHint(boolean z) {
        ActionBarContextView actionBarContextView;
        C1IC c1ic = this.A01;
        if (c1ic instanceof C14831Hg) {
            C14831Hg c14831Hg = (C14831Hg) c1ic;
            ((C1IC) c14831Hg).A01 = z;
            actionBarContextView = c14831Hg.A03;
        } else {
            C14801Hc c14801Hc = (C14801Hc) c1ic;
            ((C1IC) c14801Hc).A01 = z;
            actionBarContextView = c14801Hc.A04.A09;
        }
        actionBarContextView.setTitleOptional(z);
    }

    public C1IB(Context context, C1IC c1ic) {
        this.A00 = context;
        this.A01 = c1ic;
    }

    @Override // android.view.ActionMode
    public final void setSubtitle(CharSequence charSequence) {
        this.A01.A03(charSequence);
    }

    @Override // android.view.ActionMode
    public final void setTitle(CharSequence charSequence) {
        this.A01.A04(charSequence);
    }
}

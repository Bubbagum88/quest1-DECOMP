package X;

import android.content.Context;
import android.view.ActionMode;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.View;
import androidx.appcompat.widget.ActionBarContextView;
import java.lang.ref.WeakReference;

/* renamed from: X.0pf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09890pf extends ActionMode {
    public final Context A00;
    public final AbstractC09900pg A01;

    @Override // android.view.ActionMode
    public final void finish() {
        this.A01.A01();
    }

    @Override // android.view.ActionMode
    public final View getCustomView() {
        AbstractC09900pg abstractC09900pg = this.A01;
        WeakReference weakReference = abstractC09900pg instanceof C09600p9 ? ((C09600p9) abstractC09900pg).A04 : ((C09590p7) abstractC09900pg).A01;
        if (weakReference != null) {
            return (View) weakReference.get();
        }
        return null;
    }

    @Override // android.view.ActionMode
    public final Menu getMenu() {
        Context context = this.A00;
        AbstractC09900pg abstractC09900pg = this.A01;
        return new MenuC09360od(context, abstractC09900pg instanceof C09600p9 ? ((C09600p9) abstractC09900pg).A02 : ((C09590p7) abstractC09900pg).A03);
    }

    @Override // android.view.ActionMode
    public final MenuInflater getMenuInflater() {
        AbstractC09900pg abstractC09900pg = this.A01;
        return new C09320oZ(abstractC09900pg instanceof C09600p9 ? ((C09600p9) abstractC09900pg).A03.getContext() : ((C09590p7) abstractC09900pg).A02);
    }

    @Override // android.view.ActionMode
    public final CharSequence getSubtitle() {
        AbstractC09900pg abstractC09900pg = this.A01;
        return AbstractC09900pg.A00(abstractC09900pg, abstractC09900pg instanceof C09600p9 ? 1 : 0).A01;
    }

    @Override // android.view.ActionMode
    public final Object getTag() {
        return this.A01.A00;
    }

    @Override // android.view.ActionMode
    public final CharSequence getTitle() {
        AbstractC09900pg abstractC09900pg = this.A01;
        return AbstractC09900pg.A00(abstractC09900pg, abstractC09900pg instanceof C09600p9 ? 1 : 0).A02;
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
        AbstractC09900pg abstractC09900pg = this.A01;
        return AbstractC09900pg.A00(abstractC09900pg, abstractC09900pg instanceof C09600p9 ? 1 : 0).A03;
    }

    @Override // android.view.ActionMode
    public final void setCustomView(View view) {
        AbstractC09900pg abstractC09900pg = this.A01;
        if (abstractC09900pg instanceof C09600p9) {
            C09600p9 c09600p9 = (C09600p9) abstractC09900pg;
            c09600p9.A03.setCustomView(view);
            c09600p9.A04 = view != null ? new WeakReference(view) : null;
        } else {
            C09590p7 c09590p7 = (C09590p7) abstractC09900pg;
            c09590p7.A04.A09.setCustomView(view);
            c09590p7.A01 = new WeakReference(view);
        }
    }

    @Override // android.view.ActionMode
    public final void setSubtitle(int i) {
        AbstractC09900pg abstractC09900pg = this.A01;
        if (abstractC09900pg instanceof C09600p9) {
            C09600p9 c09600p9 = (C09600p9) abstractC09900pg;
            c09600p9.A03(c09600p9.A00.getString(i));
        } else {
            C09590p7 c09590p7 = (C09590p7) abstractC09900pg;
            c09590p7.A03(c09590p7.A04.A01.getResources().getString(i));
        }
    }

    @Override // android.view.ActionMode
    public final void setTag(Object obj) {
        this.A01.A00 = obj;
    }

    @Override // android.view.ActionMode
    public final void setTitle(int i) {
        AbstractC09900pg abstractC09900pg = this.A01;
        if (abstractC09900pg instanceof C09600p9) {
            C09600p9 c09600p9 = (C09600p9) abstractC09900pg;
            c09600p9.A04(c09600p9.A00.getString(i));
        } else {
            C09590p7 c09590p7 = (C09590p7) abstractC09900pg;
            c09590p7.A04(c09590p7.A04.A01.getResources().getString(i));
        }
    }

    @Override // android.view.ActionMode
    public final void setTitleOptionalHint(boolean z) {
        ActionBarContextView actionBarContextView;
        AbstractC09900pg abstractC09900pg = this.A01;
        if (abstractC09900pg instanceof C09600p9) {
            C09600p9 c09600p9 = (C09600p9) abstractC09900pg;
            ((AbstractC09900pg) c09600p9).A01 = z;
            actionBarContextView = c09600p9.A03;
        } else {
            C09590p7 c09590p7 = (C09590p7) abstractC09900pg;
            ((AbstractC09900pg) c09590p7).A01 = z;
            actionBarContextView = c09590p7.A04.A09;
        }
        actionBarContextView.setTitleOptional(z);
    }

    public C09890pf(Context context, AbstractC09900pg abstractC09900pg) {
        this.A00 = context;
        this.A01 = abstractC09900pg;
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

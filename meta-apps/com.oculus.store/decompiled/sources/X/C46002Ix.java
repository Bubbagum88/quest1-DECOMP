package X;

import android.content.Context;
import android.view.ActionMode;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.View;
import java.lang.ref.WeakReference;

/* renamed from: X.2Ix, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46002Ix extends ActionMode {
    public final Context A00;
    public final AbstractC46012Iy A01;

    public C46002Ix(Context context, AbstractC46012Iy abstractC46012Iy) {
        this.A00 = context;
        this.A01 = abstractC46012Iy;
    }

    @Override // android.view.ActionMode
    public final void finish() {
        this.A01.A00();
    }

    @Override // android.view.ActionMode
    public final View getCustomView() {
        WeakReference<View> weakReference = ((C45662Hg) this.A01).A04;
        if (weakReference != null) {
            return weakReference.get();
        }
        return null;
    }

    @Override // android.view.ActionMode
    public final Menu getMenu() {
        return new C2JE(this.A00, ((C45662Hg) this.A01).A02);
    }

    @Override // android.view.ActionMode
    public final MenuInflater getMenuInflater() {
        return new C2JD(((C45662Hg) this.A01).A03.getContext());
    }

    @Override // android.view.ActionMode
    public final CharSequence getSubtitle() {
        return ((C45662Hg) this.A01).A03.A07;
    }

    @Override // android.view.ActionMode
    public final Object getTag() {
        return this.A01.A00;
    }

    @Override // android.view.ActionMode
    public final CharSequence getTitle() {
        return ((C45662Hg) this.A01).A03.A08;
    }

    @Override // android.view.ActionMode
    public final boolean getTitleOptionalHint() {
        return this.A01.A01;
    }

    @Override // android.view.ActionMode
    public final void invalidate() {
        C45662Hg c45662Hg = (C45662Hg) this.A01;
        c45662Hg.A01.AG7(c45662Hg.A02, c45662Hg);
    }

    @Override // android.view.ActionMode
    public final boolean isTitleOptional() {
        return ((C45662Hg) this.A01).A03.A09;
    }

    @Override // android.view.ActionMode
    public final void setCustomView(View view) {
        C45662Hg c45662Hg = (C45662Hg) this.A01;
        c45662Hg.A03.setCustomView(view);
        c45662Hg.A04 = view != null ? new WeakReference<>(view) : null;
    }

    @Override // android.view.ActionMode
    public final void setSubtitle(int i) {
        C45662Hg c45662Hg = (C45662Hg) this.A01;
        c45662Hg.A03.setSubtitle(c45662Hg.A00.getString(i));
    }

    @Override // android.view.ActionMode
    public final void setTag(Object obj) {
        this.A01.A00 = obj;
    }

    @Override // android.view.ActionMode
    public final void setTitle(int i) {
        C45662Hg c45662Hg = (C45662Hg) this.A01;
        c45662Hg.A03.setTitle(c45662Hg.A00.getString(i));
    }

    @Override // android.view.ActionMode
    public final void setTitleOptionalHint(boolean z) {
        C45662Hg c45662Hg = (C45662Hg) this.A01;
        ((AbstractC46012Iy) c45662Hg).A01 = z;
        c45662Hg.A03.setTitleOptional(z);
    }

    @Override // android.view.ActionMode
    public final void setSubtitle(CharSequence charSequence) {
        ((C45662Hg) this.A01).A03.setSubtitle(charSequence);
    }

    @Override // android.view.ActionMode
    public final void setTitle(CharSequence charSequence) {
        ((C45662Hg) this.A01).A03.setTitle(charSequence);
    }
}

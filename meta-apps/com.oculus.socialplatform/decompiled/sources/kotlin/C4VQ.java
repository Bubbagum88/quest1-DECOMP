package kotlin;

import android.content.Context;
import android.view.ActionMode;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.View;
import androidx.annotation.RestrictTo;
import androidx.appcompat.widget.ActionBarContextView;
import java.lang.ref.WeakReference;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4VQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4VQ extends ActionMode {
    public final Context A00;
    public final C4W8 A01;

    @Override // android.view.ActionMode
    public final void finish() {
        this.A01.A01();
    }

    @Override // android.view.ActionMode
    public final View getCustomView() {
        C4W8 c4w8 = this.A01;
        WeakReference<View> weakReference = c4w8 instanceof C4VR ? ((C4VR) c4w8).A04 : ((C4VV) c4w8).A01;
        if (weakReference != null) {
            return weakReference.get();
        }
        return null;
    }

    @Override // android.view.ActionMode
    public final Menu getMenu() {
        Context context = this.A00;
        C4W8 c4w8 = this.A01;
        return new C49L(context, c4w8 instanceof C4VR ? ((C4VR) c4w8).A02 : ((C4VV) c4w8).A03);
    }

    @Override // android.view.ActionMode
    public final MenuInflater getMenuInflater() {
        C4W8 c4w8 = this.A01;
        return new C49H(c4w8 instanceof C4VR ? ((C4VR) c4w8).A03.getContext() : ((C4VV) c4w8).A02);
    }

    @Override // android.view.ActionMode
    public final CharSequence getSubtitle() {
        C4W8 c4w8 = this.A01;
        return C4W8.A00(c4w8, c4w8 instanceof C4VR ? 1 : 0).A01;
    }

    @Override // android.view.ActionMode
    public final Object getTag() {
        return this.A01.A00;
    }

    @Override // android.view.ActionMode
    public final CharSequence getTitle() {
        C4W8 c4w8 = this.A01;
        return C4W8.A00(c4w8, c4w8 instanceof C4VR ? 1 : 0).A02;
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
        C4W8 c4w8 = this.A01;
        return C4W8.A00(c4w8, c4w8 instanceof C4VR ? 1 : 0).A03;
    }

    @Override // android.view.ActionMode
    public final void setCustomView(View view) {
        C4W8 c4w8 = this.A01;
        if (c4w8 instanceof C4VR) {
            C4VR c4vr = (C4VR) c4w8;
            c4vr.A03.setCustomView(view);
            c4vr.A04 = view != null ? new WeakReference<>(view) : null;
        } else {
            C4VV c4vv = (C4VV) c4w8;
            c4vv.A04.A09.setCustomView(view);
            c4vv.A01 = new WeakReference<>(view);
        }
    }

    @Override // android.view.ActionMode
    public final void setSubtitle(int i) {
        C4W8 c4w8 = this.A01;
        if (c4w8 instanceof C4VR) {
            C4VR c4vr = (C4VR) c4w8;
            c4vr.A03(c4vr.A00.getString(i));
        } else {
            C4VV c4vv = (C4VV) c4w8;
            c4vv.A03(C1Gd.A0m(c4vv.A04.A01, i));
        }
    }

    @Override // android.view.ActionMode
    public final void setTag(Object obj) {
        this.A01.A00 = obj;
    }

    @Override // android.view.ActionMode
    public final void setTitle(int i) {
        C4W8 c4w8 = this.A01;
        if (c4w8 instanceof C4VR) {
            C4VR c4vr = (C4VR) c4w8;
            c4vr.A04(c4vr.A00.getString(i));
        } else {
            C4VV c4vv = (C4VV) c4w8;
            c4vv.A04(C1Gd.A0m(c4vv.A04.A01, i));
        }
    }

    @Override // android.view.ActionMode
    public final void setTitleOptionalHint(boolean z) {
        ActionBarContextView actionBarContextView;
        C4W8 c4w8 = this.A01;
        if (c4w8 instanceof C4VR) {
            C4VR c4vr = (C4VR) c4w8;
            ((C4W8) c4vr).A01 = z;
            actionBarContextView = c4vr.A03;
        } else {
            C4VV c4vv = (C4VV) c4w8;
            ((C4W8) c4vv).A01 = z;
            actionBarContextView = c4vv.A04.A09;
        }
        actionBarContextView.setTitleOptional(z);
    }

    public C4VQ(Context context, C4W8 c4w8) {
        this.A00 = context;
        this.A01 = c4w8;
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

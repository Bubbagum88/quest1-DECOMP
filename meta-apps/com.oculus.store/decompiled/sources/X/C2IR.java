package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import com.oculus.store.R;

/* renamed from: X.2IR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2IR extends AbstractC46162Jn {
    public final Drawable A00;

    public C2IR(Drawable drawable) {
        super(R.attr._name_removed__res_0x7f0403c1, R.attr._name_removed__res_0x7f0403c2);
        this.A00 = drawable;
    }

    @Override // X.AbstractC46162Jn
    public final Drawable A00(Context context, boolean z) {
        C12060fs.A0P(context, 0);
        int iA01 = AbstractC45802Hw.A01(context, C46042Jb.A00, R.attr._name_removed__res_0x7f0403c0, 1);
        int i = R.attr.ocIconPrimarySelected;
        if (z) {
            i = R.attr._name_removed__res_0x7f04021a;
        }
        Drawable drawable = this.A00;
        drawable.setTint(AbstractC45802Hw.A00(context, i, -16777216));
        LayerDrawable layerDrawable = new LayerDrawable(new Drawable[]{super.A00(context, z), drawable});
        layerDrawable.setLayerGravity(1, 17);
        layerDrawable.setLayerWidth(1, iA01);
        layerDrawable.setLayerHeight(1, iA01);
        return layerDrawable;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C2IR) && this.A00.equals(((C2IR) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AnonymousClass003.A0Y(this.A00, AnonymousClass000.A0o("Icon(icon="));
    }
}

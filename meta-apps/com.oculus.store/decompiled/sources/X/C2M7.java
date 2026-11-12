package X;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import com.oculus.ocui.view.drawable.OCCircleClipDrawable;

/* renamed from: X.2M7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2M7 extends Drawable.ConstantState {
    public int A00;
    public Drawable A01;
    public boolean A02;
    public boolean A03;

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final int getChangingConfigurations() {
        return this.A00;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources) {
        return new OCCircleClipDrawable(this, resources);
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable() {
        return new OCCircleClipDrawable(this, null);
    }
}

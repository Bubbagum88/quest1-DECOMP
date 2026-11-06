package X;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import com.oculus.ocui.view.drawable.OCInteractionOverlayDrawable;

/* renamed from: X.2JC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2JC extends Drawable.ConstantState {
    public int A00;
    public int A01;
    public Drawable.ConstantState A02;
    public C46502Lf A03;
    public C46502Lf A04;
    public C46502Lf A05;
    public boolean A06;

    public C2JC(C2JC c2jc, Drawable drawable) {
        this.A00 = 0;
        this.A01 = 0;
        if (drawable != null) {
            this.A02 = drawable.getConstantState();
        }
        if (c2jc != null) {
            this.A03 = c2jc.A03;
            this.A05 = c2jc.A05;
            this.A04 = c2jc.A04;
            this.A00 = c2jc.A00;
            this.A01 = c2jc.A01;
            this.A06 = c2jc.A06;
        }
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final int getChangingConfigurations() {
        Drawable.ConstantState constantState = this.A02;
        if (constantState != null) {
            return constantState.getChangingConfigurations();
        }
        return 0;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources) {
        Drawable.ConstantState constantState = this.A02;
        return new OCInteractionOverlayDrawable(this, constantState != null ? constantState.newDrawable(resources) : null);
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable() {
        return newDrawable(null);
    }
}

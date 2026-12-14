package X;

import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;

/* renamed from: X.055, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass055 extends Drawable.ConstantState {
    public int A00;
    public ColorStateList A01;
    public PorterDuff.Mode A02;
    public Drawable.ConstantState A03;

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final int getChangingConfigurations() {
        int i = this.A00;
        Drawable.ConstantState constantState = this.A03;
        return i | (constantState != null ? constantState.getChangingConfigurations() : 0);
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources) {
        return new C0FH(resources, this);
    }

    public AnonymousClass055(AnonymousClass055 anonymousClass055) {
        this.A01 = null;
        this.A02 = C0TF.A03;
        if (anonymousClass055 != null) {
            this.A00 = anonymousClass055.A00;
            this.A03 = anonymousClass055.A03;
            this.A01 = anonymousClass055.A01;
            this.A02 = anonymousClass055.A02;
        }
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable() {
        return new C0FH(null, this);
    }
}

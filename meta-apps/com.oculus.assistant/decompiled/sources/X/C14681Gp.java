package X;

import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;

/* renamed from: X.1Gp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14681Gp extends Drawable.ConstantState {
    public int A00;
    public int A01;
    public ColorStateList A02;
    public ColorStateList A03;
    public Bitmap A04;
    public Paint A05;
    public PorterDuff.Mode A06;
    public PorterDuff.Mode A07;
    public C14661Gm A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;

    public final void A00(int i, int i2) {
        this.A04.eraseColor(0);
        Canvas canvas = new Canvas(this.A04);
        C14661Gm c14661Gm = this.A08;
        C14661Gm.A00(canvas, C14661Gm.A0G, c14661Gm.A0F, c14661Gm, i, i2);
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable() {
        return new C14651Gl(this);
    }

    public C14681Gp() {
        this.A03 = null;
        this.A07 = C14651Gl.A08;
        this.A08 = new C14661Gm();
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public int getChangingConfigurations() {
        return this.A01;
    }

    public C14681Gp(C14681Gp c14681Gp) {
        this.A03 = null;
        this.A07 = C14651Gl.A08;
        if (c14681Gp != null) {
            this.A01 = c14681Gp.A01;
            C14661Gm c14661Gm = new C14661Gm(c14681Gp.A08);
            this.A08 = c14661Gm;
            Paint paint = c14681Gp.A08.A05;
            if (paint != null) {
                c14661Gm.A05 = new Paint(paint);
            }
            Paint paint2 = c14681Gp.A08.A06;
            if (paint2 != null) {
                this.A08.A06 = new Paint(paint2);
            }
            this.A03 = c14681Gp.A03;
            this.A07 = c14681Gp.A07;
            this.A09 = c14681Gp.A09;
        }
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources) {
        return new C14651Gl(this);
    }
}

package X;

import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;

/* renamed from: X.0oG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09170oG extends Drawable.ConstantState {
    public int A00;
    public int A01;
    public ColorStateList A02;
    public ColorStateList A03;
    public Bitmap A04;
    public Paint A05;
    public PorterDuff.Mode A06;
    public PorterDuff.Mode A07;
    public C09150oE A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;

    public final void A00(int i, int i2) {
        this.A04.eraseColor(0);
        Canvas canvas = new Canvas(this.A04);
        C09150oE c09150oE = this.A08;
        C09150oE.A00(canvas, C09150oE.A0G, c09150oE.A0F, c09150oE, i, i2);
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources) {
        return new C09140oD(this);
    }

    public C09170oG(C09170oG c09170oG) {
        this.A03 = null;
        this.A07 = C09140oD.A08;
        if (c09170oG != null) {
            this.A01 = c09170oG.A01;
            C09150oE c09150oE = new C09150oE(c09170oG.A08);
            this.A08 = c09150oE;
            Paint paint = c09170oG.A08.A05;
            if (paint != null) {
                c09150oE.A05 = new Paint(paint);
            }
            Paint paint2 = c09170oG.A08.A06;
            if (paint2 != null) {
                this.A08.A06 = new Paint(paint2);
            }
            this.A03 = c09170oG.A03;
            this.A07 = c09170oG.A07;
            this.A09 = c09170oG.A09;
        }
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public int getChangingConfigurations() {
        return this.A01;
    }

    public C09170oG() {
        this.A03 = null;
        this.A07 = C09140oD.A08;
        this.A08 = new C09150oE();
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable() {
        return new C09140oD(this);
    }
}

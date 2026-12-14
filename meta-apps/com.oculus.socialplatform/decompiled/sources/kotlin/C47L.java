package kotlin;

import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import androidx.annotation.NonNull;

/* renamed from: X.47L, reason: invalid class name */
/* loaded from: classes2.dex */
public class C47L extends Drawable.ConstantState {
    public int A00;
    public int A01;
    public ColorStateList A02;
    public ColorStateList A03;
    public Bitmap A04;
    public Paint A05;
    public PorterDuff.Mode A06;
    public PorterDuff.Mode A07;
    public C47I A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;

    public final void A00(int i, int i2) {
        this.A04.eraseColor(0);
        Canvas canvas = new Canvas(this.A04);
        C47I c47i = this.A08;
        C47I.A00(canvas, C47I.A0G, c47i.A0F, c47i, i, i2);
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public int getChangingConfigurations() {
        return this.A01;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    @NonNull
    public final Drawable newDrawable(Resources resources) {
        return new C47G(this);
    }

    public C47L(C47L c47l) {
        this.A03 = null;
        this.A07 = C47G.A08;
        if (c47l != null) {
            this.A01 = c47l.A01;
            C47I c47i = new C47I(c47l.A08);
            this.A08 = c47i;
            Paint paint = c47l.A08.A05;
            if (paint != null) {
                c47i.A05 = new Paint(paint);
            }
            Paint paint2 = c47l.A08.A06;
            if (paint2 != null) {
                this.A08.A06 = new Paint(paint2);
            }
            this.A03 = c47l.A03;
            this.A07 = c47l.A07;
            this.A09 = c47l.A09;
        }
    }

    public C47L() {
        this.A03 = null;
        this.A07 = C47G.A08;
        this.A08 = new C47I();
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    @NonNull
    public final Drawable newDrawable() {
        return new C47G(this);
    }
}

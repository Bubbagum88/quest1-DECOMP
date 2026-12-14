package X;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;

/* renamed from: X.0mo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08440mo extends Drawable implements InterfaceC08840ng, InterfaceC08410ml, InterfaceC08420mm, Drawable.Callback {
    public static final Matrix A03 = new Matrix();
    public Drawable A00;
    public InterfaceC08410ml A01;
    public final C08510mv A02 = new C08510mv();

    public Drawable A01(Drawable drawable) {
        Drawable drawable2 = this.A00;
        C08460mq.A01(null, drawable2, null);
        C08460mq.A01(null, drawable, null);
        C08460mq.A03(drawable, this.A02);
        C08460mq.A02(drawable, this);
        C08460mq.A01(this, drawable, this);
        this.A00 = drawable;
        invalidateSelf();
        return drawable2;
    }

    @Override // X.InterfaceC08410ml
    public final void A3Z(RectF rectF) {
        InterfaceC08410ml interfaceC08410ml = this.A01;
        if (interfaceC08410ml != null) {
            interfaceC08410ml.A3Z(rectF);
        } else {
            rectF.set(getBounds());
        }
    }

    @Override // X.InterfaceC08410ml
    public final void A3s(Matrix matrix) {
        Matrix matrix2;
        if (this instanceof C08430mn) {
            C08430mn c08430mn = (C08430mn) this;
            InterfaceC08410ml interfaceC08410ml = ((C08440mo) c08430mn).A01;
            if (interfaceC08410ml != null) {
                interfaceC08410ml.A3s(matrix);
            } else {
                matrix.reset();
            }
            Drawable drawable = ((C08440mo) c08430mn).A00;
            if (drawable != null && (c08430mn.A01 != drawable.getIntrinsicWidth() || c08430mn.A00 != drawable.getIntrinsicHeight())) {
                C08430mn.A00(c08430mn);
            }
            matrix2 = c08430mn.A02;
            if (matrix2 == null) {
                return;
            }
        } else {
            if (!(this instanceof C08370mh)) {
                InterfaceC08410ml interfaceC08410ml2 = this.A01;
                if (interfaceC08410ml2 != null) {
                    interfaceC08410ml2.A3s(matrix);
                    return;
                } else {
                    matrix.reset();
                    return;
                }
            }
            C08370mh c08370mh = (C08370mh) this;
            InterfaceC08410ml interfaceC08410ml3 = ((C08440mo) c08370mh).A01;
            if (interfaceC08410ml3 != null) {
                interfaceC08410ml3.A3s(matrix);
            } else {
                matrix.reset();
            }
            matrix2 = c08370mh.A02;
            if (matrix2.isIdentity()) {
                return;
            }
        }
        matrix.preConcat(matrix2);
    }

    @Override // X.InterfaceC08420mm
    public final void A7v(InterfaceC08410ml interfaceC08410ml) {
        this.A01 = interfaceC08410ml;
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.draw(canvas);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final Drawable.ConstantState getConstantState() {
        Drawable drawable = this.A00;
        return drawable == null ? super.getConstantState() : drawable.getConstantState();
    }

    @Override // android.graphics.drawable.Drawable
    public int getIntrinsicHeight() {
        Drawable drawable = this.A00;
        return drawable == null ? super.getIntrinsicHeight() : drawable.getIntrinsicHeight();
    }

    @Override // android.graphics.drawable.Drawable
    public int getIntrinsicWidth() {
        Drawable drawable = this.A00;
        return drawable == null ? super.getIntrinsicWidth() : drawable.getIntrinsicWidth();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        Drawable drawable = this.A00;
        if (drawable == null) {
            return 0;
        }
        return drawable.getOpacity();
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean getPadding(Rect rect) {
        Drawable drawable = this.A00;
        return drawable == null ? super.getPadding(rect) : drawable.getPadding(rect);
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean isStateful() {
        Drawable drawable = this.A00;
        if (drawable == null) {
            return false;
        }
        return drawable.isStateful();
    }

    @Override // android.graphics.drawable.Drawable
    public final Drawable mutate() {
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.mutate();
        }
        return this;
    }

    @Override // android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.setBounds(rect);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public boolean onLevelChange(int i) {
        Drawable drawable = this.A00;
        return drawable == null ? super.onLevelChange(i) : drawable.setLevel(i);
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean onStateChange(int[] iArr) {
        Drawable drawable = this.A00;
        return drawable == null ? super.onStateChange(iArr) : drawable.setState(iArr);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        this.A02.A00 = i;
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.setAlpha(i);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        C08510mv c08510mv = this.A02;
        c08510mv.A03 = colorFilter;
        c08510mv.A04 = AnonymousClass000.A1T(colorFilter);
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.setColorFilter(colorFilter);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setDither(boolean z) {
        this.A02.A01 = z ? 1 : 0;
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.setDither(z);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setFilterBitmap(boolean z) {
        this.A02.A02 = z ? 1 : 0;
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.setFilterBitmap(z);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setHotspot(float f, float f2) {
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.setHotspot(f, f2);
        }
    }

    public C08440mo(Drawable drawable) {
        this.A00 = drawable;
        C08460mq.A01(this, drawable, this);
    }

    @Override // X.InterfaceC08840ng
    public final Drawable A2t() {
        return this.A00;
    }

    @Override // X.InterfaceC08840ng
    public final Drawable A7W(Drawable drawable) {
        return A01(drawable);
    }

    @Override // android.graphics.drawable.Drawable
    public final Drawable getCurrent() {
        return this.A00;
    }

    @Override // android.graphics.drawable.Drawable
    public boolean setVisible(boolean z, boolean z2) {
        boolean visible = super.setVisible(z, z2);
        Drawable drawable = this.A00;
        return drawable != null ? drawable.setVisible(z, z2) : visible;
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void invalidateDrawable(Drawable drawable) {
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void scheduleDrawable(Drawable drawable, Runnable runnable, long j) {
        scheduleSelf(runnable, j);
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void unscheduleDrawable(Drawable drawable, Runnable runnable) {
        unscheduleSelf(runnable);
    }
}

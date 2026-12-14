package kotlin;

import android.annotation.TargetApi;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2xa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C14362xa extends Drawable implements InterfaceC14242xN, InterfaceC14392xd, InterfaceC14402xe, Drawable.Callback {
    public static final Matrix A03 = new Matrix();

    @Nullable
    public Drawable A00;

    @Nullable
    public InterfaceC14392xd A01;
    public final C14382xc A02 = new C14382xc();

    @Nullable
    public Drawable A01(@Nullable Drawable drawable) {
        Drawable drawable2 = this.A00;
        C14372xb.A01(null, drawable2, null);
        C14372xb.A01(null, drawable, null);
        C14372xb.A03(drawable, this.A02);
        C14372xb.A02(drawable, this);
        C14372xb.A01(this, drawable, this);
        this.A00 = drawable;
        invalidateSelf();
        return drawable2;
    }

    @Override // kotlin.InterfaceC14242xN
    @Nullable
    public final Drawable A3G() {
        return this.A00;
    }

    @Override // kotlin.InterfaceC14392xd
    public final void A4F(RectF rectF) {
        InterfaceC14392xd interfaceC14392xd = this.A01;
        if (interfaceC14392xd != null) {
            interfaceC14392xd.A4F(rectF);
        } else {
            rectF.set(getBounds());
        }
    }

    @Override // kotlin.InterfaceC14392xd
    public final void A4X(Matrix matrix) {
        Matrix matrix2;
        if (this instanceof C14012wv) {
            C14012wv c14012wv = (C14012wv) this;
            InterfaceC14392xd interfaceC14392xd = ((C14362xa) c14012wv).A01;
            if (interfaceC14392xd != null) {
                interfaceC14392xd.A4X(matrix);
            } else {
                matrix.reset();
            }
            Drawable drawable = ((C14362xa) c14012wv).A00;
            if (drawable != null && (c14012wv.A01 != drawable.getIntrinsicWidth() || c14012wv.A00 != drawable.getIntrinsicHeight())) {
                C14012wv.A00(c14012wv);
            }
            matrix2 = c14012wv.A02;
            if (matrix2 == null) {
                return;
            }
        } else {
            if (!(this instanceof C2ww)) {
                InterfaceC14392xd interfaceC14392xd2 = this.A01;
                if (interfaceC14392xd2 != null) {
                    interfaceC14392xd2.A4X(matrix);
                    return;
                } else {
                    matrix.reset();
                    return;
                }
            }
            C2ww c2ww = (C2ww) this;
            InterfaceC14392xd interfaceC14392xd3 = ((C14362xa) c2ww).A01;
            if (interfaceC14392xd3 != null) {
                interfaceC14392xd3.A4X(matrix);
            } else {
                matrix.reset();
            }
            matrix2 = c2ww.A02;
            if (matrix2.isIdentity()) {
                return;
            }
        }
        matrix.preConcat(matrix2);
    }

    @Override // kotlin.InterfaceC14402xe
    public final void A95(InterfaceC14392xd interfaceC14392xd) {
        this.A01 = interfaceC14392xd;
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.draw(canvas);
        }
    }

    @Override // android.graphics.drawable.Drawable
    @Nullable
    public final Drawable.ConstantState getConstantState() {
        Drawable drawable = this.A00;
        return drawable == null ? super.getConstantState() : drawable.getConstantState();
    }

    @Override // android.graphics.drawable.Drawable
    @Nullable
    public final Drawable getCurrent() {
        return this.A00;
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
    public final boolean onLevelChange(int i) {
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
    public final void setColorFilter(@Nullable ColorFilter colorFilter) {
        C14382xc c14382xc = this.A02;
        c14382xc.A03 = colorFilter;
        c14382xc.A04 = AnonymousClass001.A1W(colorFilter);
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
    @TargetApi(21)
    public final void setHotspot(float f, float f2) {
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.setHotspot(f, f2);
        }
    }

    public C14362xa(@Nullable Drawable drawable) {
        this.A00 = drawable;
        C14372xb.A01(this, drawable, this);
    }

    @Override // kotlin.InterfaceC14242xN
    @Nullable
    public final Drawable A8f(@Nullable Drawable drawable) {
        return A01(drawable);
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void invalidateDrawable(Drawable drawable) {
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public boolean setVisible(boolean z, boolean z2) {
        boolean visible = super.setVisible(z, z2);
        Drawable drawable = this.A00;
        return drawable != null ? drawable.setVisible(z, z2) : visible;
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void unscheduleDrawable(Drawable drawable, Runnable runnable) {
        unscheduleSelf(runnable);
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void scheduleDrawable(Drawable drawable, Runnable runnable, long j) {
        scheduleSelf(runnable, j);
    }
}

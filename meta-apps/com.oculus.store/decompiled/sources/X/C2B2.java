package X;

import android.graphics.ColorFilter;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;

/* renamed from: X.2B2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2B2 extends Drawable implements C2DD, Drawable.Callback, InterfaceC48142Sp {
    public boolean A00;
    public boolean A01;
    public InterfaceC48142Sp A02;
    public boolean A03;
    public final Drawable[] A05;
    public final InterfaceC44922Cl[] A06;
    public final C2B5 A04 = new C2B5();
    public final Rect A07 = new Rect();

    public C2B2(Drawable[] drawableArr) {
        this.A05 = drawableArr;
        int i = 0;
        do {
            C2BB.A00(this, this.A05[i], this);
            i++;
        } while (i < 7);
        this.A06 = new InterfaceC44922Cl[this.A05.length];
    }

    public final Drawable A01(int i) {
        if (i < 0) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        Drawable[] drawableArr = this.A05;
        if (i < drawableArr.length) {
            return drawableArr[i];
        }
        throw new IllegalArgumentException("Failed requirement.");
    }

    @Override // X.C2DD
    public final void AMa(InterfaceC48142Sp interfaceC48142Sp) {
        this.A02 = interfaceC48142Sp;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        int iMax = -1;
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                iMax = Math.max(iMax, drawable.getIntrinsicHeight());
            }
        }
        if (iMax > 0) {
            return iMax;
        }
        return -1;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        int iMax = -1;
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                iMax = Math.max(iMax, drawable.getIntrinsicWidth());
            }
        }
        if (iMax > 0) {
            return iMax;
        }
        return -1;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        Drawable[] drawableArr = this.A05;
        int length = drawableArr.length;
        int iResolveOpacity = -2;
        if (length != 0) {
            iResolveOpacity = -1;
            for (int i = 1; i < length; i++) {
                Drawable drawable = drawableArr[i];
                if (drawable != null) {
                    iResolveOpacity = Drawable.resolveOpacity(iResolveOpacity, drawable.getOpacity());
                }
            }
        }
        return iResolveOpacity;
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean getPadding(Rect rect) {
        C12060fs.A0P(rect, 0);
        rect.left = 0;
        rect.top = 0;
        rect.right = 0;
        rect.bottom = 0;
        Rect rect2 = this.A07;
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                drawable.getPadding(rect2);
                rect.left = Math.max(rect.left, rect2.left);
                rect.top = Math.max(rect.top, rect2.top);
                rect.right = Math.max(rect.right, rect2.right);
                rect.bottom = Math.max(rect.bottom, rect2.bottom);
            }
        }
        return true;
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void invalidateDrawable(Drawable drawable) {
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean isStateful() {
        if (!this.A01) {
            this.A03 = false;
            boolean z = false;
            Drawable[] drawableArr = this.A05;
            int length = drawableArr.length;
            int i = 0;
            while (true) {
                boolean z2 = true;
                if (i >= length) {
                    break;
                }
                Drawable drawable = drawableArr[i];
                if (drawable == null || !drawable.isStateful()) {
                    z2 = false;
                }
                boolean z3 = z2 | z;
                this.A03 = z3;
                z = z3;
                i++;
            }
            this.A01 = true;
        }
        return this.A03;
    }

    @Override // android.graphics.drawable.Drawable
    public final Drawable mutate() {
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                drawable.mutate();
            }
        }
        this.A00 = true;
        return this;
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                drawable.setBounds(rect);
            }
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean onLevelChange(int i) {
        boolean z = false;
        for (Drawable drawable : this.A05) {
            if (drawable != null && drawable.setLevel(i)) {
                z = true;
            }
        }
        return z;
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean onStateChange(int[] iArr) {
        C12060fs.A0P(iArr, 0);
        boolean z = false;
        for (Drawable drawable : this.A05) {
            if (drawable != null && drawable.setState(iArr)) {
                z = true;
            }
        }
        return z;
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void scheduleDrawable(Drawable drawable, Runnable runnable, long j) {
        C12060fs.A0P(runnable, 1);
        scheduleSelf(runnable, j);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        C2B5 c2b5 = this.A04;
        c2b5.A03 = colorFilter;
        c2b5.A04 = colorFilter != null;
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                drawable.setColorFilter(colorFilter);
            }
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setDither(boolean z) {
        this.A04.A01 = z ? 1 : 0;
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                drawable.setDither(z);
            }
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setFilterBitmap(boolean z) {
        this.A04.A02 = z ? 1 : 0;
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                drawable.setFilterBitmap(z);
            }
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setHotspot(float f, float f2) {
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                drawable.setHotspot(f, f2);
            }
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean setVisible(boolean z, boolean z2) {
        boolean visible = super.setVisible(z, z2);
        for (Drawable drawable : this.A05) {
            if (drawable != null) {
                drawable.setVisible(z, z2);
            }
        }
        return visible;
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void unscheduleDrawable(Drawable drawable, Runnable runnable) {
        C12060fs.A0P(runnable, 1);
        unscheduleSelf(runnable);
    }
}

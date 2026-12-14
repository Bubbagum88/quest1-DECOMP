package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.RippleDrawable;
import android.net.Uri;
import android.util.AttributeSet;
import android.widget.ImageView;

/* renamed from: X.1GI, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1GI extends ImageView {
    public final C1G7 A00;
    public final C1GK A01;

    public ColorStateList getSupportBackgroundTintList() {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            return C1G7.A00(c1g7);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            return C1G7.A01(c1g7);
        }
        return null;
    }

    public ColorStateList getSupportImageTintList() {
        C1G2 c1g2;
        C1GK c1gk = this.A01;
        if (c1gk == null || (c1g2 = c1gk.A00) == null) {
            return null;
        }
        return c1g2.A00;
    }

    public PorterDuff.Mode getSupportImageTintMode() {
        C1G2 c1g2;
        C1GK c1gk = this.A01;
        if (c1gk == null || (c1g2 = c1gk.A00) == null) {
            return null;
        }
        return c1g2.A01;
    }

    @Override // android.widget.ImageView, android.view.View
    public final boolean hasOverlappingRendering() {
        return !(this.A01.A01.getBackground() instanceof RippleDrawable) && super.hasOverlappingRendering();
    }

    @Override // android.widget.ImageView
    public void setImageResource(int i) {
        C1GK c1gk = this.A01;
        if (c1gk != null) {
            ImageView imageView = c1gk.A01;
            imageView.setImageDrawable(i != 0 ? C1GL.A00(imageView.getContext(), i) : null);
            c1gk.A00();
        }
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A06(mode);
        }
    }

    public void setSupportImageTintList(ColorStateList colorStateList) {
        C1GK c1gk = this.A01;
        if (c1gk != null) {
            C1G2 c1g2 = c1gk.A00;
            if (c1g2 == null) {
                c1g2 = new C1G2();
                c1gk.A00 = c1g2;
            }
            c1g2.A00 = colorStateList;
            c1g2.A02 = true;
            c1gk.A00();
        }
    }

    public void setSupportImageTintMode(PorterDuff.Mode mode) {
        C1GK c1gk = this.A01;
        if (c1gk != null) {
            C1G2 c1g2 = c1gk.A00;
            if (c1g2 == null) {
                c1g2 = new C1G2();
                c1gk.A00 = c1g2;
            }
            c1g2.A01 = mode;
            c1g2.A03 = true;
            c1gk.A00();
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1GI(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        context.getResources();
        context.getResources();
        C1GP.A03(getContext(), this);
        C1G7 c1g7 = new C1G7(this);
        this.A00 = c1g7;
        c1g7.A07(attributeSet, i);
        C1GK c1gk = new C1GK(this);
        this.A01 = c1gk;
        c1gk.A01(attributeSet, i);
    }

    @Override // android.widget.ImageView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A02();
        }
        C1GK c1gk = this.A01;
        if (c1gk != null) {
            c1gk.A00();
        }
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A04(i);
        }
    }

    @Override // android.widget.ImageView
    public void setImageBitmap(Bitmap bitmap) {
        super.setImageBitmap(bitmap);
        C1GK c1gk = this.A01;
        if (c1gk != null) {
            c1gk.A00();
        }
    }

    @Override // android.widget.ImageView
    public void setImageDrawable(Drawable drawable) {
        super.setImageDrawable(drawable);
        C1GK c1gk = this.A01;
        if (c1gk != null) {
            c1gk.A00();
        }
    }

    @Override // android.widget.ImageView
    public void setImageURI(Uri uri) {
        super.setImageURI(uri);
        C1GK c1gk = this.A01;
        if (c1gk != null) {
            c1gk.A00();
        }
    }
}

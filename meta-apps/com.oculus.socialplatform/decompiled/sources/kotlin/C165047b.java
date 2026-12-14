package kotlin;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.RippleDrawable;
import android.net.Uri;
import android.util.AttributeSet;
import android.widget.ImageButton;
import android.widget.ImageView;
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;

/* renamed from: X.47b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C165047b extends ImageButton {
    public final C47Z A00;
    public final C165147c A01;

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public ColorStateList getSupportBackgroundTintList() {
        C47Z c47z = this.A00;
        if (c47z != null) {
            return C47Z.A00(c47z);
        }
        return null;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C47Z c47z = this.A00;
        if (c47z != null) {
            return C47Z.A01(c47z);
        }
        return null;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public ColorStateList getSupportImageTintList() {
        C165847n c165847n;
        C165147c c165147c = this.A01;
        if (c165147c == null || (c165847n = c165147c.A00) == null) {
            return null;
        }
        return c165847n.A00;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public PorterDuff.Mode getSupportImageTintMode() {
        C165847n c165847n;
        C165147c c165147c = this.A01;
        if (c165147c == null || (c165847n = c165147c.A00) == null) {
            return null;
        }
        return c165847n.A01;
    }

    @Override // android.widget.ImageView, android.view.View
    public final boolean hasOverlappingRendering() {
        return !(this.A01.A01.getBackground() instanceof RippleDrawable) && super.hasOverlappingRendering();
    }

    @Override // android.widget.ImageView
    public void setImageResource(@DrawableRes int i) {
        C165147c c165147c = this.A01;
        ImageView imageView = c165147c.A01;
        imageView.setImageDrawable(i != 0 ? C165447g.A00(imageView.getContext(), i) : null);
        c165147c.A00();
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintList(@Nullable ColorStateList colorStateList) {
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A05(colorStateList);
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintMode(@Nullable PorterDuff.Mode mode) {
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A06(mode);
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportImageTintList(@Nullable ColorStateList colorStateList) {
        C165147c c165147c = this.A01;
        if (c165147c != null) {
            C165847n c165847n = c165147c.A00;
            if (c165847n == null) {
                c165847n = new C165847n();
                c165147c.A00 = c165847n;
            }
            c165847n.A00 = colorStateList;
            c165847n.A02 = true;
            c165147c.A00();
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportImageTintMode(@Nullable PorterDuff.Mode mode) {
        C165147c c165147c = this.A01;
        if (c165147c != null) {
            C165847n c165847n = c165147c.A00;
            if (c165847n == null) {
                c165847n = new C165847n();
                c165147c.A00 = c165847n;
            }
            c165847n.A01 = mode;
            c165847n.A03 = true;
            c165147c.A00();
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C165047b(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        context.getResources();
        context.getResources();
        C47J.A03(getContext(), this);
        C47Z c47z = new C47Z(this);
        this.A00 = c47z;
        c47z.A07(attributeSet, i);
        C165147c c165147c = new C165147c(this);
        this.A01 = c165147c;
        c165147c.A01(attributeSet, i);
    }

    @Override // android.widget.ImageView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A02();
        }
        C165147c c165147c = this.A01;
        if (c165147c != null) {
            c165147c.A00();
        }
    }

    @Override // android.view.View
    public void setBackgroundDrawable(@Nullable Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(@DrawableRes int i) {
        super.setBackgroundResource(i);
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A04(i);
        }
    }

    @Override // android.widget.ImageView
    public void setImageBitmap(Bitmap bitmap) {
        super.setImageBitmap(bitmap);
        C165147c c165147c = this.A01;
        if (c165147c != null) {
            c165147c.A00();
        }
    }

    @Override // android.widget.ImageView
    public void setImageDrawable(@Nullable Drawable drawable) {
        super.setImageDrawable(drawable);
        C165147c c165147c = this.A01;
        if (c165147c != null) {
            c165147c.A00();
        }
    }

    @Override // android.widget.ImageView
    public void setImageURI(@Nullable Uri uri) {
        super.setImageURI(uri);
        C165147c c165147c = this.A01;
        if (c165147c != null) {
            c165147c.A00();
        }
    }
}

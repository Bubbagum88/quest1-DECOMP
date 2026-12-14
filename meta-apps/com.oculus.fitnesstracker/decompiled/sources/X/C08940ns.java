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

/* renamed from: X.0ns, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08940ns extends ImageView {
    public final C08930nr A00;
    public final C08910nn A01;

    public ColorStateList getSupportBackgroundTintList() {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            return C08930nr.A00(c08930nr);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            return C08930nr.A01(c08930nr);
        }
        return null;
    }

    public ColorStateList getSupportImageTintList() {
        C08740nV c08740nV;
        C08910nn c08910nn = this.A01;
        if (c08910nn == null || (c08740nV = c08910nn.A00) == null) {
            return null;
        }
        return c08740nV.A00;
    }

    public PorterDuff.Mode getSupportImageTintMode() {
        C08740nV c08740nV;
        C08910nn c08910nn = this.A01;
        if (c08910nn == null || (c08740nV = c08910nn.A00) == null) {
            return null;
        }
        return c08740nV.A01;
    }

    @Override // android.widget.ImageView, android.view.View
    public final boolean hasOverlappingRendering() {
        return !(this.A01.A01.getBackground() instanceof RippleDrawable) && super.hasOverlappingRendering();
    }

    @Override // android.widget.ImageView
    public void setImageResource(int i) {
        C08910nn c08910nn = this.A01;
        if (c08910nn != null) {
            ImageView imageView = c08910nn.A01;
            imageView.setImageDrawable(i != 0 ? C08710nS.A00(imageView.getContext(), i) : null);
            c08910nn.A00();
        }
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A06(mode);
        }
    }

    public void setSupportImageTintList(ColorStateList colorStateList) {
        C08910nn c08910nn = this.A01;
        if (c08910nn != null) {
            C08740nV c08740nV = c08910nn.A00;
            if (c08740nV == null) {
                c08740nV = new C08740nV();
                c08910nn.A00 = c08740nV;
            }
            c08740nV.A00 = colorStateList;
            c08740nV.A02 = true;
            c08910nn.A00();
        }
    }

    public void setSupportImageTintMode(PorterDuff.Mode mode) {
        C08910nn c08910nn = this.A01;
        if (c08910nn != null) {
            C08740nV c08740nV = c08910nn.A00;
            if (c08740nV == null) {
                c08740nV = new C08740nV();
                c08910nn.A00 = c08740nV;
            }
            c08740nV.A01 = mode;
            c08740nV.A03 = true;
            c08910nn.A00();
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C08940ns(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        context.getResources();
        context.getResources();
        C08660nN.A03(getContext(), this);
        C08930nr c08930nr = new C08930nr(this);
        this.A00 = c08930nr;
        c08930nr.A07(attributeSet, i);
        C08910nn c08910nn = new C08910nn(this);
        this.A01 = c08910nn;
        c08910nn.A01(attributeSet, i);
    }

    @Override // android.widget.ImageView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A02();
        }
        C08910nn c08910nn = this.A01;
        if (c08910nn != null) {
            c08910nn.A00();
        }
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A04(i);
        }
    }

    @Override // android.widget.ImageView
    public void setImageBitmap(Bitmap bitmap) {
        super.setImageBitmap(bitmap);
        C08910nn c08910nn = this.A01;
        if (c08910nn != null) {
            c08910nn.A00();
        }
    }

    @Override // android.widget.ImageView
    public void setImageDrawable(Drawable drawable) {
        super.setImageDrawable(drawable);
        C08910nn c08910nn = this.A01;
        if (c08910nn != null) {
            c08910nn.A00();
        }
    }

    @Override // android.widget.ImageView
    public void setImageURI(Uri uri) {
        super.setImageURI(uri);
        C08910nn c08910nn = this.A01;
        if (c08910nn != null) {
            c08910nn.A00();
        }
    }
}

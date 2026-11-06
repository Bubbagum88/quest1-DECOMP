package X;

import android.R;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.RippleDrawable;

/* renamed from: X.2GP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GP extends C2FH {
    public boolean A00;
    public Integer A01;
    public Integer A02;
    public Integer A03;

    private final void setTrackColor(boolean z) {
        Integer num = this.A03;
        if (num == null && this.A02 == null) {
            return;
        }
        if (!z) {
            num = this.A02;
        }
        setTrackColor(num);
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        Drawable c2Fd;
        C2Fd c2Fd2;
        Integer num = this.A01;
        RippleDrawable rippleDrawable = new RippleDrawable(new ColorStateList(new int[][]{new int[]{R.attr.state_pressed}}, new int[]{num != null ? num.intValue() : i}), new ColorDrawable(i), null);
        Drawable background = getBackground();
        if (!(background instanceof C2Fd) || (c2Fd2 = (C2Fd) background) == null) {
            c2Fd = rippleDrawable;
        } else {
            c2Fd = new C2Fd(c2Fd2.A02, rippleDrawable, c2Fd2.A03, c2Fd2.A05, c2Fd2.A06, c2Fd2.A07, c2Fd2.A08, c2Fd2.A00, c2Fd2.A01, c2Fd2.A0A, c2Fd2.A09);
        }
        setBackground(c2Fd);
    }

    @Override // X.C2FH, android.widget.CompoundButton, android.widget.Checkable
    public void setChecked(boolean z) throws Resources.NotFoundException {
        if (!this.A00 || isChecked() == z) {
            super.setChecked(isChecked());
            return;
        }
        this.A00 = false;
        super.setChecked(z);
        setTrackColor(z);
    }

    public final void setColor(Drawable drawable, Integer num) {
        C12060fs.A0P(drawable, 0);
        if (num == null) {
            drawable.clearColorFilter();
        } else {
            drawable.setColorFilter(new PorterDuffColorFilter(num.intValue(), PorterDuff.Mode.MULTIPLY));
        }
    }

    public final void setOn(boolean z) {
        if (isChecked() != z) {
            super.setChecked(z);
            setTrackColor(z);
        }
        this.A00 = true;
    }

    public final void setThumbColor(Integer num) {
        RippleDrawable rippleDrawable;
        C2Fd c2Fd;
        Drawable drawable = this.A0H;
        C12060fs.A0L(drawable);
        setColor(drawable, num);
        Drawable background = super.getBackground();
        RippleDrawable rippleDrawable2 = null;
        Drawable drawable2 = (!(background instanceof C2Fd) || (c2Fd = (C2Fd) background) == null) ? null : c2Fd.A04;
        if ((drawable2 instanceof RippleDrawable) && (rippleDrawable = (RippleDrawable) drawable2) != null) {
            rippleDrawable2 = rippleDrawable;
        } else if (background instanceof RippleDrawable) {
            rippleDrawable2 = (RippleDrawable) background;
        }
        this.A01 = num;
        if (num == null || rippleDrawable2 == null) {
            return;
        }
        rippleDrawable2.setColor(new ColorStateList(new int[][]{new int[]{R.attr.state_pressed}}, new int[]{num.intValue()}));
    }

    public final void setTrackColorForFalse(Integer num) {
        if (C12060fs.areEqual(num, this.A02)) {
            return;
        }
        this.A02 = num;
        if (isChecked()) {
            return;
        }
        setTrackColor(this.A02);
    }

    public final void setTrackColorForTrue(Integer num) {
        if (C12060fs.areEqual(num, this.A03)) {
            return;
        }
        this.A03 = num;
        if (isChecked()) {
            setTrackColor(this.A03);
        }
    }

    public final void setTrackColor(Integer num) {
        Drawable drawable = this.A0I;
        C12060fs.A0L(drawable);
        setColor(drawable, num);
    }
}

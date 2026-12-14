package X;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.RippleDrawable;

/* renamed from: X.0HQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HQ extends C08560nD {
    public Integer A00;
    public Integer A01;
    public boolean A02;

    public final void A02(Integer num) {
        if (num != this.A00) {
            this.A00 = num;
            if (isChecked()) {
                return;
            }
            A01(this.A00);
        }
    }

    public final void A03(Integer num) {
        if (num != this.A01) {
            this.A01 = num;
            if (isChecked()) {
                A01(this.A01);
            }
        }
    }

    @Override // X.C08560nD, android.widget.CompoundButton, android.widget.Checkable
    public final void setChecked(boolean z) {
        if (!this.A02 || isChecked() == z) {
            super.setChecked(isChecked());
            return;
        }
        this.A02 = false;
        super.setChecked(z);
        Integer num = this.A01;
        if (num == null && this.A00 == null) {
            return;
        }
        if (!z) {
            num = this.A00;
        }
        A01(num);
    }

    public C0HQ(Context context) {
        super(context);
        this.A02 = true;
        this.A00 = null;
        this.A01 = null;
    }

    public final void A00(Integer num) {
        Drawable thumbDrawable = super.getThumbDrawable();
        if (num == null) {
            thumbDrawable.clearColorFilter();
            return;
        }
        thumbDrawable.setColorFilter(num.intValue(), PorterDuff.Mode.MULTIPLY);
        if (super.getBackground() instanceof RippleDrawable) {
            ((RippleDrawable) super.getBackground()).setColor(new ColorStateList(new int[][]{new int[]{R.attr.state_pressed}}, new int[]{num.intValue()}));
        }
    }

    public final void A01(Integer num) {
        Drawable trackDrawable = super.getTrackDrawable();
        if (num == null) {
            trackDrawable.clearColorFilter();
        } else {
            trackDrawable.setColorFilter(num.intValue(), PorterDuff.Mode.MULTIPLY);
        }
    }

    public final void A04(boolean z) {
        if (isChecked() != z) {
            super.setChecked(z);
            Integer num = this.A01;
            if (num != null || this.A00 != null) {
                if (!z) {
                    num = this.A00;
                }
                A01(num);
            }
        }
        this.A02 = true;
    }

    @Override // android.view.View
    public final void setBackgroundColor(int i) {
        setBackground(new RippleDrawable(new ColorStateList(new int[][]{new int[]{R.attr.state_pressed}}, new int[]{Integer.valueOf(i).intValue()}), new ColorDrawable(i), null));
    }
}

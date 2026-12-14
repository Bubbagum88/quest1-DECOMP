package kotlin;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import android.view.Gravity;
import androidx.annotation.NonNull;
import java.util.List;

/* renamed from: X.0rw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05650rw extends Drawable implements Animatable, C0KQ {
    public int A00;
    public Paint A02;
    public Rect A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public final C0KP A09;
    public boolean A08 = true;
    public int A01 = -1;

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return -2;
    }

    @Override // android.graphics.drawable.Animatable
    public final void start() {
        this.A07 = true;
        this.A00 = 0;
        if (this.A08) {
            A00();
        }
    }

    @Override // android.graphics.drawable.Animatable
    public final void stop() {
        this.A07 = false;
        this.A05 = false;
        C0KT c0kt = this.A09.A00;
        List<C0KQ> list = c0kt.A0G;
        list.remove(this);
        if (list.isEmpty()) {
            c0kt.A09 = false;
        }
    }

    private void A00() {
        String str;
        if (!(!this.A04)) {
            throw AnonymousClass001.A0M("You cannot start a recycled Drawable. Ensure thatyou clear any references to the Drawable when clearing the corresponding request.");
        }
        C0KT c0kt = this.A09.A00;
        if (c0kt.A0E.A07.A02 != 1) {
            if (this.A05) {
                return;
            }
            this.A05 = true;
            if (c0kt.A08) {
                str = "Cannot subscribe to a cleared frame loader";
            } else {
                List<C0KQ> list = c0kt.A0G;
                if (list.contains(this)) {
                    str = "Cannot subscribe twice in a row";
                } else {
                    boolean isEmpty = list.isEmpty();
                    list.add(this);
                    if (isEmpty && !c0kt.A09) {
                        c0kt.A09 = true;
                        c0kt.A08 = false;
                        C0KT.A00(c0kt);
                    }
                }
            }
            throw AnonymousClass001.A0N(str);
        }
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(@NonNull Canvas canvas) {
        if (this.A04) {
            return;
        }
        if (this.A06) {
            C0KT c0kt = this.A09.A00;
            int i = c0kt.A02;
            int i2 = c0kt.A01;
            Rect bounds = getBounds();
            Rect rect = this.A03;
            if (rect == null) {
                rect = new Rect();
                this.A03 = rect;
            }
            Gravity.apply(119, i, i2, bounds, rect);
            this.A06 = false;
        }
        C0KT c0kt2 = this.A09.A00;
        C08L c08l = c0kt2.A05;
        Bitmap bitmap = c08l != null ? c08l.A00 : c0kt2.A03;
        Rect rect2 = this.A03;
        if (rect2 == null) {
            rect2 = new Rect();
            this.A03 = rect2;
        }
        Paint paint = this.A02;
        if (paint == null) {
            paint = new Paint(2);
            this.A02 = paint;
        }
        canvas.drawBitmap(bitmap, (Rect) null, rect2, paint);
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        return this.A09.A00.A01;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        return this.A09.A00.A02;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        Paint paint = this.A02;
        if (paint == null) {
            paint = new Paint(2);
            this.A02 = paint;
        }
        paint.setAlpha(i);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        Paint paint = this.A02;
        if (paint == null) {
            paint = new Paint(2);
            this.A02 = paint;
        }
        paint.setColorFilter(colorFilter);
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean setVisible(boolean z, boolean z2) {
        if (!(!this.A04)) {
            throw AnonymousClass001.A0M("Cannot change the visibility of a recycled resource. Ensure that you unset the Drawable from your View before changing the View's visibility.");
        }
        this.A08 = z;
        if (!z) {
            this.A05 = false;
            C0KT c0kt = this.A09.A00;
            List<C0KQ> list = c0kt.A0G;
            list.remove(this);
            if (list.isEmpty()) {
                c0kt.A09 = false;
            }
        } else if (this.A07) {
            A00();
        }
        return super.setVisible(z, z2);
    }

    public C05650rw(C0KP c0kp) {
        C0LR.A01(c0kp);
        this.A09 = c0kp;
    }

    @Override // android.graphics.drawable.Drawable
    public final Drawable.ConstantState getConstantState() {
        return this.A09;
    }

    @Override // android.graphics.drawable.Animatable
    public final boolean isRunning() {
        return this.A05;
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.A06 = true;
    }
}

package com.oculus.ocui;

import X.C14521Fr;
import X.C1F4;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.View;
import android.widget.ImageView;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.assistant.R;

/* loaded from: classes2.dex */
public class OCProfilePhoto extends ImageView {
    public Paint A00;
    public Drawable A01;
    public C1F4 A02;
    public boolean A03;
    public final float A04;
    public final int A05;
    public final int A06;
    public final Paint A07;
    public final Path A08;
    public final Path A09;
    public final Path A0A;
    public final RectF A0B;
    public final RectF A0C;
    public final RectF A0D;
    public final RectF A0E;
    public final RectF A0F;
    public final int A0G;
    public final int A0H;
    public final int A0I;

    private int getBadgeSize() {
        return this.A02 == C1F4.ONLINE ? this.A0H : this.A0G;
    }

    private int getPrimaryIconTint() {
        TypedValue typedValue = new TypedValue();
        getContext().getTheme().resolveAttribute(R.attr.ocPrimaryIcon, typedValue, true);
        return typedValue.data;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0008, code lost:
    
        if (r4 == X.C1F4.APP_ICON_ROUND) goto L6;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x004c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void setBadge(X.C1F4 r4, android.graphics.drawable.Drawable r5) {
        /*
            r3 = this;
            X.1F4 r0 = X.C1F4.APP_ICON
            r2 = 1
            if (r4 == r0) goto La
            X.1F4 r0 = X.C1F4.APP_ICON_ROUND
            r1 = 1
            if (r4 != r0) goto Lb
        La:
            r1 = 0
        Lb:
            X.1F4 r0 = r3.A02
            if (r4 != r0) goto L16
            if (r1 != 0) goto L15
            android.graphics.drawable.Drawable r0 = r3.A01
            if (r5 != r0) goto L16
        L15:
            return
        L16:
            r3.A02 = r4
            int r0 = r4.ordinal()
            switch(r0) {
                case 1: goto L2b;
                case 2: goto L1f;
                case 3: goto L3f;
                case 4: goto L3b;
                case 5: goto L28;
                case 6: goto L28;
                case 7: goto L37;
                default: goto L1f;
            }
        L1f:
            r1 = 0
        L20:
            r3.A01 = r1
        L22:
            r3.A03 = r2
            r3.invalidate()
            return
        L28:
            r3.A01 = r5
            goto L22
        L2b:
            android.content.Context r1 = r3.getContext()
            r0 = 2131231435(0x7f0802cb, float:1.807895E38)
            android.graphics.drawable.Drawable r1 = r1.getDrawable(r0)
            goto L20
        L37:
            r1 = 2131231215(0x7f0801ef, float:1.8078505E38)
            goto L42
        L3b:
            r1 = 2131231081(0x7f080169, float:1.8078233E38)
            goto L42
        L3f:
            r1 = 2131231016(0x7f080128, float:1.8078101E38)
        L42:
            android.content.Context r0 = r3.getContext()
            android.graphics.drawable.Drawable r1 = r0.getDrawable(r1)
            if (r1 == 0) goto L20
            int r0 = r3.getPrimaryIconTint()
            r1.setTint(r0)
            goto L20
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCProfilePhoto.setBadge(X.1F4, android.graphics.drawable.Drawable):void");
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onDraw(Canvas canvas) {
        if (this.A03) {
            RectF rectF = this.A0D;
            rectF.top = getPaddingTop();
            rectF.left = getPaddingLeft();
            rectF.right = getWidth() - getPaddingRight();
            rectF.bottom = getHeight() - getPaddingBottom();
            float width = rectF.width() / 2.0f;
            Path path = this.A09;
            path.reset();
            Path path2 = this.A0A;
            path2.reset();
            Path.Direction direction = Path.Direction.CW;
            path.addRoundRect(rectF, width, width, direction);
            RectF rectF2 = this.A0F;
            rectF2.set(rectF);
            int i = this.A06;
            float f = i >> 1;
            rectF2.inset(f, f);
            float width2 = rectF2.width() / 2.0f;
            path2.addRoundRect(rectF2, width2, width2, direction);
            Drawable drawable = this.A01;
            if (drawable != null) {
                float badgeSize = getBadgeSize();
                float f2 = badgeSize / (this.A02 == C1F4.APP_ICON ? 4.0f : 2.0f);
                int i2 = (int) badgeSize;
                drawable.setBounds(0, 0, i2, i2);
                RectF rectF3 = this.A0B;
                rectF3.left = RecyclerView.DECELERATION_RATE;
                rectF3.top = RecyclerView.DECELERATION_RATE;
                rectF3.right = badgeSize;
                rectF3.bottom = badgeSize;
                rectF3.offsetTo(getWidth() - badgeSize, getHeight() - badgeSize);
                RectF rectF4 = this.A0C;
                rectF4.set(rectF3);
                float f3 = this.A04;
                float f4 = -f3;
                rectF4.inset(f4, f4);
                float f5 = f3 + f2;
                Path path3 = this.A08;
                path3.reset();
                path3.addRoundRect(rectF4, f5, f5, direction);
                Path.Op op = Path.Op.DIFFERENCE;
                path.op(path3, op);
                rectF2.set(rectF4);
                float f6 = (-i) >> 1;
                rectF2.inset(f6, f6);
                float f7 = f2 + f;
                path3.reset();
                path3.addRoundRect(rectF2, f7, f7, direction);
                path2.op(path3, op);
            }
            path2.set(path);
            this.A0E.set(RecyclerView.DECELERATION_RATE, RecyclerView.DECELERATION_RATE, getWidth(), getHeight());
            path.addRect(rectF, Path.Direction.CCW);
            path2.setFillType(Path.FillType.EVEN_ODD);
            this.A03 = false;
        }
        canvas.saveLayer(this.A0E, null);
        super.onDraw(canvas);
        canvas.drawPath(this.A09, this.A07);
        canvas.restore();
        Paint paint = this.A00;
        if (paint != null) {
            canvas.drawPath(this.A0A, paint);
        }
        if (this.A01 != null) {
            canvas.save();
            RectF rectF5 = this.A0B;
            canvas.translate(rectF5.left, rectF5.top);
            this.A01.draw(canvas);
            canvas.restore();
        }
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onMeasure(int i, int i2) {
        int i3 = this.A0I;
        super.onMeasure(View.MeasureSpec.makeMeasureSpec(i3 + getPaddingLeft() + getPaddingRight(), 1073741824), View.MeasureSpec.makeMeasureSpec(i3 + getPaddingTop() + getPaddingBottom(), 1073741824));
        this.A03 = true;
    }

    public void setAppIconBadge(Drawable drawable) {
        setBadge(C1F4.APP_ICON, drawable);
    }

    public void setRoundAppIconBadge(Drawable drawable) {
        setBadge(C1F4.APP_ICON_ROUND, drawable);
    }

    public OCProfilePhoto(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocProfilePhotoStyle);
        this.A0D = new RectF();
        this.A0E = new RectF();
        this.A0F = new RectF();
        this.A0B = new RectF();
        this.A0C = new RectF();
        this.A09 = new Path();
        this.A0A = new Path();
        this.A08 = new Path();
        this.A03 = true;
        this.A02 = C1F4.NONE;
        this.A07 = new Paint();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C14521Fr.A03, R.attr.ocProfilePhotoStyle, 0);
        try {
            this.A04 = obtainStyledAttributes.getDimensionPixelSize(2, 0);
            this.A0H = obtainStyledAttributes.getDimensionPixelSize(1, 0);
            this.A0G = obtainStyledAttributes.getDimensionPixelSize(0, 0);
            this.A0I = obtainStyledAttributes.getDimensionPixelSize(5, 0);
            this.A05 = obtainStyledAttributes.getColor(3, 0);
            this.A06 = obtainStyledAttributes.getDimensionPixelSize(4, 0);
            obtainStyledAttributes.recycle();
            Paint paint = this.A07;
            paint.setAntiAlias(true);
            paint.setColor(0);
            paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.CLEAR));
            int i = this.A06;
            if (i > 0) {
                Paint paint2 = new Paint();
                this.A00 = paint2;
                paint2.setAntiAlias(true);
                this.A00.setStyle(Paint.Style.STROKE);
                this.A00.setColor(this.A05);
                this.A00.setStrokeWidth(i);
            }
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    public C1F4 getBadge() {
        return this.A02;
    }

    public void setBadge(C1F4 c1f4) {
        setBadge(c1f4, null);
    }
}

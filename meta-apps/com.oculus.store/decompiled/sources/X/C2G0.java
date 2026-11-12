package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.SweepGradient;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;

/* renamed from: X.2G0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2G0 extends View {
    public double A00;
    public double A01;
    public float A02;
    public float A03;
    public int[] A04;
    public final Path A05;
    public final RectF A06;
    public final Paint A07;

    public C2G0(Context context) {
        int[] iArr;
        super(context, null);
        this.A05 = AnonymousClass000.A0F();
        this.A07 = new Paint(1);
        this.A02 = 0.0f;
        this.A03 = 0.0f;
        this.A00 = 0.0d;
        this.A01 = 0.0d;
        this.A06 = AnonymousClass000.A0H();
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes((AttributeSet) null, AbstractC46452Kz.A00);
        setProgress(typedArrayObtainStyledAttributes.getFloat(2, 0.0f));
        this.A02 = typedArrayObtainStyledAttributes.getInteger(1, 0);
        if (typedArrayObtainStyledAttributes.hasValue(0)) {
            int color = typedArrayObtainStyledAttributes.getColor(0, 0);
            iArr = new int[]{color, color};
        } else {
            iArr = null;
        }
        this.A04 = iArr;
        typedArrayObtainStyledAttributes.recycle();
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        canvas.save();
        int width = getWidth();
        float f = width / 2;
        canvas.rotate(270.0f, f, f);
        super.onDraw(canvas);
        int[] iArr = this.A04;
        if (iArr != null) {
            this.A07.setShader(new SweepGradient(f, f, iArr[0], iArr[1]));
        }
        Path path = this.A05;
        path.reset();
        float f2 = ((float) ((this.A01 * 100.0d) * 360.0d)) / 100.0f;
        float f3 = this.A02;
        if (f3 == 0.0f) {
            double d = this.A00;
            f3 = d != 0.0d ? ((float) d) * width : width - this.A03;
        }
        RectF rectF = this.A06;
        float f4 = width;
        rectF.set(0.0f, 0.0f, f4, f4);
        if (f2 >= 360.0f) {
            path.setFillType(Path.FillType.EVEN_ODD);
            Path.Direction direction = Path.Direction.CW;
            path.addCircle(f, f, f, direction);
            path.addCircle(f, f, f - f3, direction);
        } else {
            path.arcTo(rectF, 0.0f, f2);
            float f5 = f4 - f3;
            rectF.set(f3, f3, f5, f5);
            path.arcTo(rectF, 0.0f + f2, -f2);
        }
        canvas.drawPath(path, this.A07);
        canvas.restore();
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfo accessibilityNodeInfo) {
        super.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        accessibilityNodeInfo.setClassName("android.widget.ProgressBar");
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(AnonymousClass000.A0B(this.A01, 100.0d));
        accessibilityNodeInfo.setStateDescription(AnonymousClass000.A0i("%", sbA0l));
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        int size = View.MeasureSpec.getSize(i);
        int size2 = View.MeasureSpec.getSize(i2);
        if (size == 0 && size2 == 0) {
            super.onMeasure(i, i2);
            return;
        }
        if (size <= size2) {
            size = size2;
        }
        int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(size, 1073741824);
        super.onMeasure(iMakeMeasureSpec, iMakeMeasureSpec);
    }

    public void setBarColor(int i) {
        this.A04 = new int[]{i, i};
        invalidate();
    }

    public void setBarWidth(int i) {
        this.A00 = 0.0d;
        this.A02 = TypedValue.applyDimension(1, i, AnonymousClass002.A0Z(this));
        invalidate();
    }

    public void setBarWidthPercent(double d) {
        this.A02 = 0.0f;
        this.A00 = d / 100.0d;
        invalidate();
    }

    public void setGradientColorA(int i) {
        int[] iArr = this.A04;
        if (iArr == null) {
            setBarColor(i);
        } else {
            iArr[0] = i;
            invalidate();
        }
    }

    public void setGradientColorB(int i) {
        int[] iArr = this.A04;
        if (iArr == null) {
            setBarColor(i);
        } else {
            iArr[iArr.length - 1] = i;
            invalidate();
        }
    }

    public void setProgress(double d) {
        this.A01 = d;
        invalidate();
    }

    public void setRadius(int i) {
        this.A02 = 0.0f;
        this.A00 = 0.0d;
        this.A03 = TypedValue.applyDimension(1, i, AnonymousClass002.A0Z(this));
        invalidate();
    }
}

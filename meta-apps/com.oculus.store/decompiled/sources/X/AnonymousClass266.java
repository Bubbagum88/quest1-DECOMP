package X;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.view.View;
import android.widget.ImageView;

/* renamed from: X.266, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass266 extends ImageView implements InterfaceC433725x, View.OnLayoutChangeListener {
    public float A00;
    public Bitmap A01;
    public Bitmap A02;
    public ImageView.ScaleType A03;
    public final AnonymousClass262<AnonymousClass266> A04;
    public final Path A05;
    public final RectF A06;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AnonymousClass266(Context context, C24K c24k) {
        super(context);
        C12060fs.A0P(c24k, 1);
        this.A04 = new AnonymousClass262<>(this, c24k);
        this.A03 = ImageView.ScaleType.CENTER_CROP;
        this.A05 = AnonymousClass000.A0F();
        this.A06 = AnonymousClass000.A0H();
        super.setScaleType(ImageView.ScaleType.FIT_XY);
    }

    /* JADX WARN: Code restructure failed: missing block: B:41:0x00a2, code lost:
    
        if (r2 > r3) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00a4, code lost:
    
        r2 = r2 / r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00ab, code lost:
    
        if (java.lang.Math.abs(r2) > Float.MAX_VALUE) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00af, code lost:
    
        if (r2 <= 0.0f) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00b1, code lost:
    
        r7.setScaleY(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00b4, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00b7, code lost:
    
        if (r2 > r3) goto L50;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00b9, code lost:
    
        r3 = r3 / r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00c0, code lost:
    
        if (java.lang.Math.abs(r3) > Float.MAX_VALUE) goto L71;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00c4, code lost:
    
        if (r3 <= 0.0f) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00c6, code lost:
    
        r7.setScaleX(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00c9, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:?, code lost:
    
        return;
     */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0052  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(X.AnonymousClass266 r7) {
        /*
            android.graphics.drawable.Drawable r1 = r7.getDrawable()
            boolean r0 = r1 instanceof android.graphics.drawable.BitmapDrawable
            if (r0 == 0) goto L12
            android.graphics.drawable.BitmapDrawable r1 = (android.graphics.drawable.BitmapDrawable) r1
            if (r1 == 0) goto L12
            android.graphics.Bitmap r0 = r1.getBitmap()
            if (r0 != 0) goto Lca
        L12:
            android.graphics.Bitmap r0 = r7.A01
            if (r0 != 0) goto Lca
            X.262<X.266> r0 = r7.A04
            X.26U r0 = r0.A06()
            if (r0 == 0) goto Lb4
            int r5 = r0.getContentWidth()
            int r4 = r0.getContentHeight()
        L26:
            android.view.ViewParent r6 = r7.getParent()
            boolean r0 = r6 instanceof android.view.View
            if (r0 == 0) goto Lb4
            android.view.View r6 = (android.view.View) r6
            if (r6 == 0) goto Lb4
            int r0 = r6.getWidth()
            if (r0 <= 0) goto Lb4
            int r0 = r6.getHeight()
            if (r0 <= 0) goto Lb4
            if (r5 <= 0) goto Lb4
            if (r4 <= 0) goto Lb4
            X.262<X.266> r0 = r7.A04
            java.lang.Integer r1 = r0.A0A
            java.lang.Integer r0 = X.C1VU.A00
            r2 = 1065353216(0x3f800000, float:1.0)
            if (r1 == r0) goto L52
            java.lang.Integer r0 = X.C1VU.A0N
            r3 = 1056964608(0x3f000000, float:0.5)
            if (r1 != r0) goto L54
        L52:
            r3 = 1065353216(0x3f800000, float:1.0)
        L54:
            float r0 = (float) r5
            float r3 = r3 * r0
            float r0 = (float) r4
            float r3 = r3 / r0
            float r0 = java.lang.Math.abs(r3)
            r5 = 2139095039(0x7f7fffff, float:3.4028235E38)
            int r0 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r0 > 0) goto Lb4
            r4 = 0
            int r0 = (r3 > r4 ? 1 : (r3 == r4 ? 0 : -1))
            if (r0 <= 0) goto Lb4
            android.view.ViewGroup$LayoutParams r0 = r7.getLayoutParams()
            r1 = -1
            r0.width = r1
            android.view.ViewGroup$LayoutParams r0 = r7.getLayoutParams()
            r0.height = r1
            r7.setScaleX(r2)
            r7.setScaleY(r2)
            float r2 = X.AnonymousClass000.A00(r6)
            float r0 = X.AnonymousClass000.A01(r6)
            float r2 = r2 / r0
            float r0 = java.lang.Math.abs(r2)
            int r0 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r0 > 0) goto Lb4
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 <= 0) goto Lb4
            android.widget.ImageView$ScaleType r0 = r7.A03
            int[] r1 = X.AbstractC16130o5.A00
            int r0 = r0.ordinal()
            r1 = r1[r0]
            r0 = 1
            if (r1 == r0) goto Lb5
            r0 = 2
            if (r1 != r0) goto Lb4
            int r0 = (r2 > r3 ? 1 : (r2 == r3 ? 0 : -1))
            if (r0 <= 0) goto Lb9
        La4:
            float r2 = r2 / r3
            float r0 = java.lang.Math.abs(r2)
            int r0 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r0 > 0) goto Lb4
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 <= 0) goto Lb4
            r7.setScaleY(r2)
        Lb4:
            return
        Lb5:
            int r0 = (r2 > r3 ? 1 : (r2 == r3 ? 0 : -1))
            if (r0 <= 0) goto La4
        Lb9:
            float r3 = r3 / r2
            float r0 = java.lang.Math.abs(r3)
            int r0 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r0 > 0) goto Lb4
            int r0 = (r3 > r4 ? 1 : (r3 == r4 ? 0 : -1))
            if (r0 <= 0) goto Lb4
            r7.setScaleX(r3)
            return
        Lca:
            int r5 = r0.getWidth()
            int r4 = r0.getHeight()
            goto L26
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass266.A00(X.266):void");
    }

    @Override // X.InterfaceC433725x
    public final void A47(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        Bitmap bitmap = this.A01;
        Bitmap bitmap2 = this.A02;
        if (bitmap != null && bitmap2 != null) {
            float fA00 = AnonymousClass000.A00(this) / 2.0f;
            canvas.drawBitmap(bitmap, new Rect(0, 0, bitmap.getWidth(), bitmap.getHeight()), new RectF(0.0f, 0.0f, fA00, AnonymousClass000.A01(this)), (Paint) null);
            canvas.drawBitmap(bitmap2, new Rect(0, 0, bitmap2.getWidth(), bitmap2.getHeight()), new RectF(fA00, 0.0f, 2.0f * fA00, AnonymousClass000.A01(this)), (Paint) null);
            return;
        }
        C26U c26uA06 = this.A04.A06();
        if (c26uA06 == null) {
            super.draw(canvas);
            return;
        }
        float fA002 = AnonymousClass000.A00(this) / 2.0f;
        RectF rectF = this.A06;
        rectF.set(0.0f, 0.0f, fA002, AnonymousClass000.A01(this));
        c26uA06.A48(canvas, rectF, EnumC431925f.A02);
        rectF.set(fA002, 0.0f, 2.0f * fA002, AnonymousClass000.A01(this));
        c26uA06.A48(canvas, rectF, EnumC431925f.A03);
    }

    @Override // android.view.View
    public final void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        Path path = this.A05;
        path.reset();
        RectF rectF = new RectF(0.0f, 0.0f, AnonymousClass000.A00(this), AnonymousClass000.A01(this));
        float f = this.A00;
        path.addRoundRect(rectF, f, f, Path.Direction.CW);
        canvas.clipPath(path);
        this.A04.A08(canvas);
    }

    public final float getBorderRadius() {
        return this.A00;
    }

    @Override // X.InterfaceC433725x
    public AnonymousClass262<AnonymousClass266> getDelegate() {
        return this.A04;
    }

    public final Bitmap getLeftBitmap() {
        return this.A01;
    }

    public final Bitmap getRightBitmap() {
        return this.A02;
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onAttachedToWindow() {
        View view;
        super.onAttachedToWindow();
        Object parent = getParent();
        if ((parent instanceof View) && (view = (View) parent) != null) {
            view.addOnLayoutChangeListener(this);
        }
        A00(this);
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onDetachedFromWindow() {
        View view;
        Object parent = getParent();
        if ((parent instanceof View) && (view = (View) parent) != null) {
            view.removeOnLayoutChangeListener(this);
        }
        super.onDetachedFromWindow();
    }

    @Override // android.view.View.OnLayoutChangeListener
    public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        if (i == i5 && i2 == i6 && i3 == i7 && i4 == i8) {
            return;
        }
        A00(this);
    }

    public final void setBorderRadius(float f) {
        this.A00 = f;
        AnonymousClass262<AnonymousClass266> anonymousClass262 = this.A04;
        if (anonymousClass262.A00 != f) {
            anonymousClass262.A00 = f;
            AnonymousClass262.A04(anonymousClass262);
        }
        postInvalidate();
    }

    @Override // android.widget.ImageView
    public void setImageBitmap(Bitmap bitmap) {
        this.A01 = null;
        this.A02 = null;
        super.setImageBitmap(bitmap);
        A00(this);
    }

    public final void setImageBitmaps(Bitmap bitmap, Bitmap bitmap2) {
        C12060fs.A0T(bitmap, bitmap2);
        setImageBitmap(null);
        this.A01 = bitmap;
        this.A02 = bitmap2;
        A00(this);
        invalidate();
    }

    public final void setLeftBitmap(Bitmap bitmap) {
        this.A01 = bitmap;
    }

    public final void setRightBitmap(Bitmap bitmap) {
        this.A02 = bitmap;
    }

    @Override // android.widget.ImageView
    public void setScaleType(ImageView.ScaleType scaleType) {
        C12060fs.A0P(scaleType, 0);
        this.A03 = scaleType;
        super.setScaleType(ImageView.ScaleType.FIT_XY);
        A00(this);
    }
}

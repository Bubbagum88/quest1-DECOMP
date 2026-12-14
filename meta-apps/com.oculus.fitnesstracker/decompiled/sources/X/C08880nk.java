package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0nk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08880nk extends ImageView {
    public float A00;
    public C10600qr A01;
    public boolean A02;
    public boolean A03;
    public final C08890nl A04;

    public static void A0B(C08880nk c08880nk) {
        c08880nk.A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        c08880nk.A02 = false;
        c08880nk.A03 = false;
        c08880nk.A09();
    }

    private void A0A() {
        Drawable drawable;
        if (!this.A03 || (drawable = getDrawable()) == null) {
            return;
        }
        drawable.setVisible(AnonymousClass000.A1Q(getVisibility()), false);
    }

    public InterfaceC08900nm getController() {
        return this.A01.A00;
    }

    public InterfaceC08870nj getHierarchy() {
        return this.A01.A01;
    }

    public Drawable getTopLevelDrawable() {
        return this.A01.A03();
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x002b, code lost:
    
        if (r3 == (-2)) goto L9;
     */
    @Override // android.widget.ImageView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r9, int r10) {
        /*
            r8 = this;
            X.0nl r2 = r8.A04
            r2.A01 = r9
            r2.A00 = r10
            float r5 = r8.A00
            android.view.ViewGroup$LayoutParams r7 = r8.getLayoutParams()
            int r6 = r8.getPaddingLeft()
            int r0 = r8.getPaddingRight()
            int r6 = r6 + r0
            int r4 = r8.getPaddingTop()
            int r0 = r8.getPaddingBottom()
            int r4 = r4 + r0
            r0 = 0
            int r0 = (r5 > r0 ? 1 : (r5 == r0 ? 0 : -1))
            if (r0 <= 0) goto L4a
            if (r7 == 0) goto L4a
            int r3 = r7.height
            if (r3 == 0) goto L2d
            r1 = -2
            r0 = 0
            if (r3 != r1) goto L2e
        L2d:
            r0 = 1
        L2e:
            r3 = 1073741824(0x40000000, float:2.0)
            if (r0 == 0) goto L52
            int r0 = r2.A01
            int r0 = android.view.View.MeasureSpec.getSize(r0)
            int r0 = r0 - r6
            float r1 = (float) r0
            float r1 = r1 / r5
            float r0 = (float) r4
            float r1 = r1 + r0
            int r1 = (int) r1
            int r0 = r2.A00
            int r0 = android.view.View.resolveSize(r1, r0)
            int r0 = android.view.View.MeasureSpec.makeMeasureSpec(r0, r3)
            r2.A00 = r0
        L4a:
            int r1 = r2.A01
            int r0 = r2.A00
            super.onMeasure(r1, r0)
            return
        L52:
            int r1 = r7.width
            if (r1 == 0) goto L59
            r0 = -2
            if (r1 != r0) goto L4a
        L59:
            int r0 = r2.A00
            int r0 = android.view.View.MeasureSpec.getSize(r0)
            int r0 = r0 - r4
            float r1 = (float) r0
            float r1 = r1 * r5
            float r0 = (float) r6
            float r1 = r1 + r0
            int r1 = (int) r1
            int r0 = r2.A01
            int r0 = android.view.View.resolveSize(r1, r0)
            int r0 = android.view.View.MeasureSpec.makeMeasureSpec(r0, r3)
            r2.A01 = r0
            goto L4a
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08880nk.onMeasure(int, int):void");
    }

    public void setAspectRatio(float f) {
        if (f != this.A00) {
            this.A00 = f;
            requestLayout();
        }
    }

    public void setController(InterfaceC08900nm interfaceC08900nm) {
        this.A01.A08(interfaceC08900nm);
        super.setImageDrawable(this.A01.A03());
    }

    public void setHierarchy(InterfaceC08870nj interfaceC08870nj) {
        this.A01.A09(interfaceC08870nj);
        super.setImageDrawable(this.A01.A03());
    }

    public void setLegacyVisibilityHandlingEnabled(boolean z) {
        this.A03 = z;
    }

    public C08880nk(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.A04 = new C08890nl();
        A0B(this);
    }

    private void A09() {
        try {
            AnonymousClass148.A00();
            if (!this.A02) {
                this.A02 = true;
                this.A01 = new C10600qr(null);
                ColorStateList imageTintList = getImageTintList();
                if (imageTintList != null) {
                    setColorFilter(imageTintList.getDefaultColor());
                    this.A03 = false;
                }
            }
        } finally {
            AnonymousClass148.A00();
        }
    }

    public float getAspectRatio() {
        return this.A00;
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        A0A();
        this.A01.A06();
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        A0A();
        this.A01.A07();
    }

    @Override // android.view.View
    public final void onFinishTemporaryDetach() {
        super.onFinishTemporaryDetach();
        A0A();
        this.A01.A06();
    }

    @Override // android.view.View
    public final void onStartTemporaryDetach() {
        super.onStartTemporaryDetach();
        A0A();
        this.A01.A07();
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        return super.onTouchEvent(motionEvent);
    }

    @Override // android.view.View
    public final void onVisibilityChanged(View view, int i) {
        super.onVisibilityChanged(view, i);
        A0A();
    }

    @Override // android.widget.ImageView
    @Deprecated
    public void setImageBitmap(Bitmap bitmap) {
        A09();
        this.A01.A08(null);
        super.setImageBitmap(bitmap);
    }

    @Override // android.widget.ImageView
    @Deprecated
    public void setImageDrawable(Drawable drawable) {
        A09();
        this.A01.A08(null);
        super.setImageDrawable(drawable);
    }

    @Override // android.widget.ImageView
    @Deprecated
    public void setImageResource(int i) {
        A09();
        this.A01.A08(null);
        super.setImageResource(i);
    }

    @Override // android.widget.ImageView
    @Deprecated
    public void setImageURI(Uri uri) {
        A09();
        this.A01.A08(null);
        super.setImageURI(uri);
    }

    @Override // android.view.View
    public final String toString() {
        C0G5 A00 = C0G6.A00(this);
        C10600qr c10600qr = this.A01;
        C0G5.A00(A00, c10600qr != null ? c10600qr.toString() : "<no holder set>", "holder");
        return A00.toString();
    }

    public C08880nk(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A04 = new C08890nl();
        A0B(this);
    }

    public C08880nk(Context context) {
        super(context);
        this.A04 = new C08890nl();
        A0B(this);
    }

    public C08880nk(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.A04 = new C08890nl();
        A0B(this);
    }
}

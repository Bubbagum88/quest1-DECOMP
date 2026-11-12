package X;

import X.C0OR;
import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;

@Deprecated
/* renamed from: X.282, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass282<DH extends C0OR> extends ImageView {
    public static boolean A06;
    public AnonymousClass283<DH> A00;
    public boolean A01;
    public float A02;
    public Object A03;
    public boolean A04;
    public final C2DK A05;

    public AnonymousClass282(Context context) {
        super(context);
        this.A05 = new C2DK();
        this.A02 = 0.0f;
        this.A04 = false;
        this.A01 = false;
        this.A03 = null;
        A01(context);
    }

    private void A00() {
        Drawable drawable;
        if (!this.A01 || (drawable = getDrawable()) == null) {
            return;
        }
        drawable.setVisible(getVisibility() == 0, false);
    }

    private void A01(Context context) {
        try {
            C2DL.A00();
            AnonymousClass283<DH> anonymousClass283 = this.A00;
            if (anonymousClass283 == null) {
                anonymousClass283 = new AnonymousClass283<>();
            }
            this.A00 = anonymousClass283;
            if (!this.A04) {
                this.A04 = true;
                ColorStateList imageTintList = getImageTintList();
                if (imageTintList != null) {
                    setColorFilter(imageTintList.getDefaultColor());
                    this.A01 = A06 && context.getApplicationInfo().targetSdkVersion >= 24;
                }
            }
        } finally {
            C2DL.A00();
        }
    }

    public static void A02(AnonymousClass282 anonymousClass282) {
        anonymousClass282.A01(anonymousClass282.getContext());
        anonymousClass282.A00.A03(null);
    }

    public static void setGlobalLegacyVisibilityHandlingEnabled(boolean z) {
        A06 = z;
    }

    public float getAspectRatio() {
        return this.A02;
    }

    public C2D8 getController() {
        return this.A00.A00;
    }

    public Object getExtraData() {
        return this.A03;
    }

    public DH getHierarchy() {
        DH dh = this.A00.A01;
        AbstractC28951ad.A02(dh, "Hierarchy has not been set");
        return dh;
    }

    public Drawable getTopLevelDrawable() {
        DH dh = this.A00.A01;
        if (dh == null) {
            return null;
        }
        return ((C29B) dh).A04;
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        A00();
        AnonymousClass283<DH> anonymousClass283 = this.A00;
        anonymousClass283.A05.A00(C28T.A0G);
        anonymousClass283.A02 = true;
        AnonymousClass283.A02(anonymousClass283);
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        A00();
        AnonymousClass283<DH> anonymousClass283 = this.A00;
        anonymousClass283.A05.A00(C28T.A0H);
        anonymousClass283.A02 = false;
        AnonymousClass283.A02(anonymousClass283);
    }

    @Override // android.view.View
    public final void onFinishTemporaryDetach() {
        super.onFinishTemporaryDetach();
        A00();
        AnonymousClass283<DH> anonymousClass283 = this.A00;
        anonymousClass283.A05.A00(C28T.A0G);
        anonymousClass283.A02 = true;
        AnonymousClass283.A02(anonymousClass283);
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x002d  */
    @Override // android.widget.ImageView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r9, int r10) {
        /*
            r8 = this;
            X.2DK r2 = r8.A05
            r2.A01 = r9
            r2.A00 = r10
            float r5 = r8.A02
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
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass282.onMeasure(int, int):void");
    }

    @Override // android.view.View
    public final void onStartTemporaryDetach() {
        super.onStartTemporaryDetach();
        A00();
        AnonymousClass283<DH> anonymousClass283 = this.A00;
        anonymousClass283.A05.A00(C28T.A0H);
        anonymousClass283.A02 = false;
        AnonymousClass283.A02(anonymousClass283);
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        return super.onTouchEvent(motionEvent);
    }

    @Override // android.view.View
    public final void onVisibilityChanged(View view, int i) {
        super.onVisibilityChanged(view, i);
        A00();
    }

    public void setAspectRatio(float f) {
        if (f != this.A02) {
            this.A02 = f;
            requestLayout();
        }
    }

    public void setController(C2D8 c2d8) {
        this.A00.A03(c2d8);
        DH dh = this.A00.A01;
        super.setImageDrawable(dh == null ? null : ((C29B) dh).A04);
    }

    public void setExtraData(Object obj) {
        this.A03 = obj;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0016  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setHierarchy(DH r6) {
        /*
            r5 = this;
            X.283<DH extends X.0OR> r4 = r5.A00
            X.1Ue r1 = r4.A05
            X.28T r0 = X.C28T.A0O
            r1.A00(r0)
            X.2D8 r0 = r4.A00
            if (r0 == 0) goto L16
            X.297 r0 = (X.AnonymousClass297) r0
            X.29B r1 = r0.A04
            DH extends X.0OR r0 = r4.A01
            r3 = 1
            if (r1 == r0) goto L17
        L16:
            r3 = 0
        L17:
            r2 = 0
            DH extends X.0OR r0 = r4.A01
            if (r0 != 0) goto L65
            r0 = 0
        L1d:
            boolean r1 = r0 instanceof X.InterfaceC48152Sq
            if (r1 == 0) goto L23
            r0.A01 = r2
        L23:
            java.lang.String r0 = "Hierarchy cannot be null"
            X.AbstractC28951ad.A02(r6, r0)
            r4.A01 = r6
            r0 = r6
            X.29B r0 = (X.C29B) r0
            X.2AE r0 = r0.A04
            if (r0 == 0) goto L38
            boolean r1 = r0.isVisible()
            r0 = 0
            if (r1 == 0) goto L39
        L38:
            r0 = 1
        L39:
            r4.AIE(r0)
            DH extends X.0OR r0 = r4.A01
            if (r0 != 0) goto L60
            r0 = 0
        L41:
            boolean r1 = r0 instanceof X.InterfaceC48152Sq
            if (r1 == 0) goto L47
            r0.A01 = r4
        L47:
            if (r3 == 0) goto L50
            X.2D8 r0 = r4.A00
            if (r0 == 0) goto L50
            r0.ALk(r6)
        L50:
            X.283<DH extends X.0OR> r0 = r5.A00
            DH extends X.0OR r0 = r0.A01
            if (r0 != 0) goto L5b
            r0 = 0
        L57:
            super.setImageDrawable(r0)
            return
        L5b:
            X.29B r0 = (X.C29B) r0
            X.2AE r0 = r0.A04
            goto L57
        L60:
            X.29B r0 = (X.C29B) r0
            X.2AE r0 = r0.A04
            goto L41
        L65:
            X.29B r0 = (X.C29B) r0
            X.2AE r0 = r0.A04
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass282.setHierarchy(X.0OR):void");
    }

    @Override // android.widget.ImageView
    @Deprecated
    public void setImageBitmap(Bitmap bitmap) {
        A02(this);
        super.setImageBitmap(bitmap);
    }

    @Override // android.widget.ImageView
    @Deprecated
    public void setImageDrawable(Drawable drawable) {
        A02(this);
        super.setImageDrawable(drawable);
    }

    @Override // android.widget.ImageView
    @Deprecated
    public void setImageResource(int i) {
        A02(this);
        super.setImageResource(i);
    }

    @Override // android.widget.ImageView
    @Deprecated
    public void setImageURI(Uri uri) {
        A02(this);
        super.setImageURI(uri);
    }

    public void setLegacyVisibilityHandlingEnabled(boolean z) {
        this.A01 = z;
    }

    @Override // android.view.View
    public final String toString() {
        C28F c28f = new C28F(AnonymousClass000.A0g(this));
        AnonymousClass283<DH> anonymousClass283 = this.A00;
        C28F.A00(c28f, anonymousClass283 != null ? anonymousClass283.toString() : "<no holder set>", "holder");
        return c28f.toString();
    }
}

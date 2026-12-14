package kotlin;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import com.oculus.qplclient.Utils;
import javax.annotation.Nullable;
import kotlin.InterfaceC13772wA;

/* renamed from: X.2wh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C13872wh<DH extends InterfaceC13772wA> extends ImageView {
    public float A00;
    public C2wO<DH> A01;
    public boolean A02;
    public boolean A03;
    public final C14262xP A04;

    public static void A04(C13872wh c13872wh) {
        c13872wh.A00 = Utils.MEMORY_PRESSURE_0;
        c13872wh.A02 = false;
        c13872wh.A03 = false;
        c13872wh.A02();
    }

    private void A03() {
        Drawable drawable;
        if (!this.A03 || (drawable = getDrawable()) == null) {
            return;
        }
        drawable.setVisible(AnonymousClass001.A1P(getVisibility()), false);
    }

    public float getAspectRatio() {
        return this.A00;
    }

    @Nullable
    public InterfaceC14302xT getController() {
        return this.A01.A00;
    }

    public DH getHierarchy() {
        return this.A01.A01;
    }

    @Nullable
    public Drawable getTopLevelDrawable() {
        DH dh = this.A01.A01;
        if (dh == null) {
            return null;
        }
        return ((C2wU) dh).A04;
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
            X.2xP r2 = r8.A04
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C13872wh.onMeasure(int, int):void");
    }

    public void setAspectRatio(float f) {
        if (f != this.A00) {
            this.A00 = f;
            requestLayout();
        }
    }

    public void setController(@Nullable InterfaceC14302xT interfaceC14302xT) {
        this.A01.A03(interfaceC14302xT);
        DH dh = this.A01.A01;
        super.setImageDrawable(dh == null ? null : ((C2wU) dh).A04);
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0031, code lost:
    
        if (r1 != false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0014, code lost:
    
        if (((kotlin.C2wB) r0).A04 != r4.A01) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setHierarchy(DH r6) {
        /*
            r5 = this;
            X.2wO<DH extends X.2wA> r4 = r5.A01
            X.2xB r1 = r4.A05
            X.2wo r0 = kotlin.EnumC13942wo.ON_SET_HIERARCHY
            r1.A00(r0)
            X.2xT r0 = r4.A00
            if (r0 == 0) goto L16
            X.2wB r0 = (kotlin.C2wB) r0
            X.2wU r1 = r0.A04
            DH extends X.2wA r0 = r4.A01
            r3 = 1
            if (r1 == r0) goto L17
        L16:
            r3 = 0
        L17:
            r2 = 0
            DH extends X.2wA r0 = r4.A01
            if (r0 != 0) goto L5e
            r0 = 0
        L1d:
            boolean r1 = r0 instanceof kotlin.InterfaceC14332xW
            if (r1 == 0) goto L23
            r0.A01 = r2
        L23:
            r4.A01 = r6
            r0 = r6
            X.2wU r0 = (kotlin.C2wU) r0
            X.2wz r0 = r0.A04
            if (r0 == 0) goto L33
            boolean r1 = r0.isVisible()
            r0 = 0
            if (r1 == 0) goto L34
        L33:
            r0 = 1
        L34:
            r4.A7E(r0)
            DH extends X.2wA r0 = r4.A01
            if (r0 != 0) goto L59
            r0 = 0
        L3c:
            boolean r1 = r0 instanceof kotlin.InterfaceC14332xW
            if (r1 == 0) goto L42
            r0.A01 = r4
        L42:
            if (r3 == 0) goto L49
            X.2xT r0 = r4.A00
            r0.A8h(r6)
        L49:
            X.2wO<DH extends X.2wA> r0 = r5.A01
            DH extends X.2wA r0 = r0.A01
            if (r0 != 0) goto L54
            r0 = 0
        L50:
            super.setImageDrawable(r0)
            return
        L54:
            X.2wU r0 = (kotlin.C2wU) r0
            X.2wz r0 = r0.A04
            goto L50
        L59:
            X.2wU r0 = (kotlin.C2wU) r0
            X.2wz r0 = r0.A04
            goto L3c
        L5e:
            X.2wU r0 = (kotlin.C2wU) r0
            X.2wz r0 = r0.A04
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C13872wh.setHierarchy(X.2wA):void");
    }

    @Override // android.widget.ImageView
    @java.lang.Deprecated
    public void setImageURI(Uri uri) {
        throw null;
    }

    public void setLegacyVisibilityHandlingEnabled(boolean z) {
        this.A03 = z;
    }

    @TargetApi(21)
    public C13872wh(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.A04 = new C14262xP();
        A04(this);
    }

    private void A02() {
        try {
            C47B.A00();
            if (!this.A02) {
                this.A02 = true;
                this.A01 = new C2wO<>();
                ColorStateList imageTintList = getImageTintList();
                if (imageTintList != null) {
                    setColorFilter(imageTintList.getDefaultColor());
                    this.A03 = false;
                }
            }
        } finally {
            C47B.A00();
        }
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        A03();
        C2wO<DH> c2wO = this.A01;
        c2wO.A05.A00(EnumC13942wo.ON_HOLDER_ATTACH);
        c2wO.A02 = true;
        C2wO.A02(c2wO);
    }

    @Override // android.widget.ImageView, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        A03();
        C2wO<DH> c2wO = this.A01;
        c2wO.A05.A00(EnumC13942wo.ON_HOLDER_DETACH);
        c2wO.A02 = false;
        C2wO.A02(c2wO);
    }

    @Override // android.view.View
    public final void onFinishTemporaryDetach() {
        super.onFinishTemporaryDetach();
        A03();
        C2wO<DH> c2wO = this.A01;
        c2wO.A05.A00(EnumC13942wo.ON_HOLDER_ATTACH);
        c2wO.A02 = true;
        C2wO.A02(c2wO);
    }

    @Override // android.view.View
    public final void onStartTemporaryDetach() {
        super.onStartTemporaryDetach();
        A03();
        C2wO<DH> c2wO = this.A01;
        c2wO.A05.A00(EnumC13942wo.ON_HOLDER_DETACH);
        c2wO.A02 = false;
        C2wO.A02(c2wO);
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        return super.onTouchEvent(motionEvent);
    }

    @Override // android.view.View
    public final void onVisibilityChanged(View view, int i) {
        super.onVisibilityChanged(view, i);
        A03();
    }

    @Override // android.widget.ImageView
    @java.lang.Deprecated
    public void setImageBitmap(Bitmap bitmap) {
        getContext();
        A02();
        this.A01.A03(null);
        super.setImageBitmap(bitmap);
    }

    @Override // android.widget.ImageView
    @java.lang.Deprecated
    public void setImageDrawable(@Nullable Drawable drawable) {
        getContext();
        A02();
        this.A01.A03(null);
        super.setImageDrawable(drawable);
    }

    @Override // android.widget.ImageView
    @java.lang.Deprecated
    public void setImageResource(int i) {
        getContext();
        A02();
        this.A01.A03(null);
        super.setImageResource(i);
    }

    @Override // android.view.View
    public final String toString() {
        C0Nm A00 = C0Nn.A00(this);
        C2wO<DH> c2wO = this.A01;
        C0Nm.A00(A00, c2wO != null ? c2wO.toString() : "<no holder set>", "holder");
        return A00.toString();
    }

    public C13872wh(Context context) {
        super(context);
        this.A04 = new C14262xP();
        A04(this);
    }

    public C13872wh(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A04 = new C14262xP();
        A04(this);
    }

    public C13872wh(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.A04 = new C14262xP();
        A04(this);
    }
}

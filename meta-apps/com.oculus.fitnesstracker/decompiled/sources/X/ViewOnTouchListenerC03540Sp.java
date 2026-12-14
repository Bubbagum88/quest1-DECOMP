package X;

import android.content.res.Resources;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.animation.AccelerateInterpolator;
import android.view.animation.AnimationUtils;
import android.view.animation.Interpolator;
import android.widget.ListView;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.vrshell.panels.DimensionsUtils;

/* renamed from: X.0Sp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ViewOnTouchListenerC03540Sp implements View.OnTouchListener {
    public static final int A0G = ViewConfiguration.getTapTimeout();
    public boolean A00;
    public int A01;
    public Runnable A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public final View A0C;
    public final ListView A0E;
    public final C008209i A0F = new C008209i();
    public final Interpolator A0D = new AccelerateInterpolator();
    public float[] A0A = {BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER};
    public float[] A07 = {Float.MAX_VALUE, Float.MAX_VALUE};
    public float[] A0B = {BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER};
    public float[] A09 = {BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER};
    public float[] A08 = {Float.MAX_VALUE, Float.MAX_VALUE};

    /* JADX WARN: Code restructure failed: missing block: B:44:0x0079, code lost:
    
        if (r1 == com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L40;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x007e, code lost:
    
        if (r6.A04 != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x0085, code lost:
    
        if (r6.A04 != false) goto L12;
     */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0026  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0065  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x006c  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x007c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private float A00(float r7, float r8, float r9, int r10) {
        /*
            r6 = this;
            float[] r0 = r6.A0A
            r4 = r0[r10]
            float[] r0 = r6.A07
            r1 = r0[r10]
            float r4 = r4 * r8
            r3 = 0
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            if (r0 <= 0) goto L88
            r4 = r1
        Lf:
            int r0 = (r4 > r3 ? 1 : (r4 == r3 ? 0 : -1))
            if (r0 == 0) goto L8d
            int r0 = (r7 > r4 ? 1 : (r7 == r4 ? 0 : -1))
            if (r0 >= 0) goto L8d
            r1 = 1065353216(0x3f800000, float:1.0)
            int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
            if (r0 < 0) goto L83
            float r0 = r7 / r4
            float r1 = r1 - r0
        L20:
            float r8 = r8 - r7
            r5 = 0
            int r0 = (r4 > r3 ? 1 : (r4 == r3 ? 0 : -1))
            if (r0 == 0) goto L81
            int r0 = (r8 > r4 ? 1 : (r8 == r4 ? 0 : -1))
            if (r0 >= 0) goto L81
            r2 = 1065353216(0x3f800000, float:1.0)
            int r0 = (r8 > r3 ? 1 : (r8 == r3 ? 0 : -1))
            if (r0 < 0) goto L7c
            float r8 = r8 / r4
            float r2 = r2 - r8
        L32:
            float r2 = r2 - r1
            int r0 = (r2 > r3 ? 1 : (r2 == r3 ? 0 : -1))
            if (r0 >= 0) goto L6c
            android.view.animation.Interpolator r1 = r6.A0D
            float r0 = -r2
            float r0 = r1.getInterpolation(r0)
            float r1 = -r0
        L3f:
            r2 = -1082130432(0xffffffffbf800000, float:-1.0)
            r0 = 1065353216(0x3f800000, float:1.0)
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 <= 0) goto L65
            r1 = 1065353216(0x3f800000, float:1.0)
        L49:
            float[] r0 = r6.A0B
            r4 = r0[r10]
            float[] r0 = r6.A09
            r3 = r0[r10]
            float[] r0 = r6.A08
            r2 = r0[r10]
            float r4 = r4 * r9
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r0 <= 0) goto L90
            float r1 = r1 * r4
            int r0 = (r1 > r2 ? 1 : (r1 == r2 ? 0 : -1))
            if (r0 > 0) goto L8f
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            r2 = r1
            if (r0 >= 0) goto L8f
            return r3
        L65:
            int r0 = (r1 > r2 ? 1 : (r1 == r2 ? 0 : -1))
            if (r0 >= 0) goto L77
            r1 = -1082130432(0xffffffffbf800000, float:-1.0)
            goto L49
        L6c:
            int r0 = (r2 > r3 ? 1 : (r2 == r3 ? 0 : -1))
            if (r0 <= 0) goto L7b
            android.view.animation.Interpolator r0 = r6.A0D
            float r1 = r0.getInterpolation(r2)
            goto L3f
        L77:
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 != 0) goto L49
        L7b:
            return r3
        L7c:
            boolean r0 = r6.A04
            if (r0 == 0) goto L81
            goto L32
        L81:
            r2 = 0
            goto L32
        L83:
            boolean r0 = r6.A04
            if (r0 == 0) goto L8d
            goto L20
        L88:
            int r0 = (r4 > r3 ? 1 : (r4 == r3 ? 0 : -1))
            if (r0 >= 0) goto Lf
            r4 = 0
        L8d:
            r1 = 0
            goto L20
        L8f:
            return r2
        L90:
            float r1 = -r1
            float r1 = r1 * r4
            int r0 = (r1 > r2 ? 1 : (r1 == r2 ? 0 : -1))
            if (r0 > 0) goto L9c
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            r2 = r1
            if (r0 >= 0) goto L9c
            r2 = r3
        L9c:
            float r2 = -r2
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ViewOnTouchListenerC03540Sp.A00(float, float, float, int):float");
    }

    public static void A01(ViewOnTouchListenerC03540Sp viewOnTouchListenerC03540Sp) {
        if (viewOnTouchListenerC03540Sp.A06) {
            viewOnTouchListenerC03540Sp.A04 = false;
            return;
        }
        C008209i c008209i = viewOnTouchListenerC03540Sp.A0F;
        long currentAnimationTimeMillis = AnimationUtils.currentAnimationTimeMillis();
        int i = (int) (currentAnimationTimeMillis - c008209i.A06);
        int i2 = c008209i.A03;
        if (i <= i2) {
            i2 = i;
            if (i < 0) {
                i2 = 0;
            }
        }
        c008209i.A02 = i2;
        c008209i.A00 = C008209i.A00(c008209i, currentAnimationTimeMillis);
        c008209i.A07 = currentAnimationTimeMillis;
    }

    public final boolean A02() {
        ListView listView;
        int count;
        float f = this.A0F.A01;
        int abs = (int) (f / Math.abs(f));
        if (abs == 0 || (count = (listView = this.A0E).getCount()) == 0) {
            return false;
        }
        int childCount = listView.getChildCount();
        int firstVisiblePosition = listView.getFirstVisiblePosition();
        return abs > 0 ? firstVisiblePosition + childCount < count || listView.getChildAt(childCount - 1).getBottom() > listView.getHeight() : firstVisiblePosition > 0 || listView.getChildAt(0).getTop() < 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0012, code lost:
    
        if (r1 != 3) goto L11;
     */
    @Override // android.view.View.OnTouchListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onTouch(android.view.View r7, android.view.MotionEvent r8) {
        /*
            r6 = this;
            boolean r0 = r6.A05
            r5 = 0
            if (r0 == 0) goto L14
            int r1 = r8.getActionMasked()
            r4 = 1
            if (r1 == 0) goto L15
            if (r1 == r4) goto L6e
            r0 = 2
            if (r1 == r0) goto L19
            r0 = 3
            if (r1 == r0) goto L6e
        L14:
            return r5
        L15:
            r6.A00 = r4
            r6.A03 = r5
        L19:
            float r2 = r8.getX()
            int r0 = r7.getWidth()
            float r1 = (float) r0
            android.view.View r3 = r6.A0C
            int r0 = r3.getWidth()
            float r0 = (float) r0
            r6.A00(r2, r1, r0, r5)
            float r2 = r8.getY()
            int r0 = r7.getHeight()
            float r1 = (float) r0
            int r0 = r3.getHeight()
            float r0 = (float) r0
            float r1 = r6.A00(r2, r1, r0, r4)
            X.09i r0 = r6.A0F
            r0.A01 = r1
            boolean r0 = r6.A04
            if (r0 != 0) goto L14
            boolean r0 = r6.A02()
            if (r0 == 0) goto L14
            java.lang.Runnable r2 = r6.A02
            if (r2 != 0) goto L57
            X.09j r2 = new X.09j
            r2.<init>()
            r6.A02 = r2
        L57:
            r6.A04 = r4
            r6.A06 = r4
            boolean r0 = r6.A03
            if (r0 != 0) goto L6a
            int r0 = r6.A01
            if (r0 <= 0) goto L6a
            long r0 = (long) r0
            r3.postOnAnimationDelayed(r2, r0)
        L67:
            r6.A03 = r4
            return r5
        L6a:
            r2.run()
            goto L67
        L6e:
            A01(r6)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ViewOnTouchListenerC03540Sp.onTouch(android.view.View, android.view.MotionEvent):boolean");
    }

    public ViewOnTouchListenerC03540Sp(ListView listView) {
        this.A0C = listView;
        float f = (int) ((1575.0f * Resources.getSystem().getDisplayMetrics().density) + 0.5f);
        float[] fArr = this.A08;
        float f2 = f / 1000.0f;
        fArr[0] = f2;
        fArr[1] = f2;
        float[] fArr2 = this.A09;
        float f3 = ((int) ((r3 * 315.0f) + 0.5f)) / 1000.0f;
        fArr2[0] = f3;
        fArr2[1] = f3;
        float[] fArr3 = this.A07;
        fArr3[0] = Float.MAX_VALUE;
        fArr3[1] = Float.MAX_VALUE;
        float[] fArr4 = this.A0A;
        fArr4[0] = 0.2f;
        fArr4[1] = 0.2f;
        float[] fArr5 = this.A0B;
        float f4 = 1.0f / 1000.0f;
        fArr5[0] = f4;
        fArr5[1] = f4;
        this.A01 = A0G;
        C008209i c008209i = this.A0F;
        c008209i.A04 = DimensionsUtils.DEFAULT_LANDSCAPE_HEIGHT;
        c008209i.A03 = DimensionsUtils.DEFAULT_LANDSCAPE_HEIGHT;
        this.A0E = listView;
    }
}

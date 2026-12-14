package kotlin;

import android.content.Context;
import android.util.Log;
import android.view.MotionEvent;
import android.view.VelocityTracker;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.animation.Interpolator;
import android.widget.OverScroller;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.drawerlayout.widget.DrawerLayout;
import com.oculus.qplclient.Utils;
import java.util.Arrays;

/* renamed from: X.0CZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CZ {
    public static final Interpolator A0N = new Interpolator() { // from class: X.0CW
        @Override // android.animation.TimeInterpolator
        public final float getInterpolation(float f) {
            float f2 = f - 1.0f;
            return (f2 * f2 * f2 * f2 * f2) + 1.0f;
        }
    };
    public float A00;
    public float A01;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public VelocityTracker A08;
    public View A09;
    public boolean A0A;
    public float[] A0B;
    public float[] A0C;
    public float[] A0D;
    public float[] A0E;
    public int[] A0F;
    public int[] A0G;
    public int[] A0H;
    public OverScroller A0I;
    public final int A0J;
    public final ViewGroup A0K;
    public final C0CY A0L;
    public int A02 = -1;
    public final Runnable A0M = new Runnable() { // from class: X.0CX
        public static final String __redex_internal_original_name = "ViewDragHelper$2";

        @Override // java.lang.Runnable
        public final void run() {
            C0CZ.this.A0D(0);
        }
    };

    private void A02(float f) {
        int width;
        this.A0A = true;
        C0CY c0cy = this.A0L;
        View view = this.A09;
        C06430vl c06430vl = (C06430vl) c0cy;
        DrawerLayout drawerLayout = c06430vl.A03;
        float f2 = AnonymousClass001.A0B(view).A01;
        int width2 = view.getWidth();
        if (drawerLayout.checkDrawerViewAbsoluteGravity(view, 3)) {
            width = (f > Utils.MEMORY_PRESSURE_0 || (f == Utils.MEMORY_PRESSURE_0 && f2 > 0.5f)) ? 0 : -width2;
        } else {
            width = drawerLayout.getWidth();
            if (f < Utils.MEMORY_PRESSURE_0 || (f == Utils.MEMORY_PRESSURE_0 && f2 > 0.5f)) {
                width -= width2;
            }
        }
        C0CZ c0cz = c06430vl.A00;
        int top = view.getTop();
        if (!c0cz.A0A) {
            throw AnonymousClass001.A0N("Cannot settleCapturedViewAt outside of a call to Callback#onViewReleased");
        }
        A0A(c0cz, width, top, (int) c0cz.A08.getXVelocity(c0cz.A02), (int) c0cz.A08.getYVelocity(c0cz.A02));
        drawerLayout.invalidate();
        this.A0A = false;
        if (this.A03 == 1) {
            A0D(0);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v15 */
    /* JADX WARN: Type inference failed for: r2v16 */
    /* JADX WARN: Type inference failed for: r2v3 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v7 */
    private void A04(int i, float f, float f2) {
        boolean A07 = A07(f, f2, i, 1);
        boolean z = A07;
        if (A07(f2, f, i, 4)) {
            z = (A07 ? 1 : 0) | 4;
        }
        boolean z2 = z;
        if (A07(f, f2, i, 2)) {
            z2 = (z ? 1 : 0) | 2;
        }
        ?? r2 = z2;
        if (A07(f2, f, i, 8)) {
            r2 = (z2 ? 1 : 0) | 8;
        }
        if (r2 != 0) {
            int[] iArr = this.A0F;
            iArr[i] = iArr[i] | r2;
            C06430vl c06430vl = (C06430vl) this.A0L;
            int i2 = r2 & 1;
            DrawerLayout drawerLayout = c06430vl.A03;
            View findDrawerWithGravity = drawerLayout.findDrawerWithGravity(i2 == 1 ? 3 : 5);
            if (findDrawerWithGravity == null || drawerLayout.getDrawerLockMode(findDrawerWithGravity) != 0) {
                return;
            }
            c06430vl.A00.A0F(findDrawerWithGravity, i);
        }
    }

    public final void A0C() {
        this.A02 = -1;
        float[] fArr = this.A0B;
        if (fArr != null) {
            Arrays.fill(fArr, Utils.MEMORY_PRESSURE_0);
            Arrays.fill(this.A0C, Utils.MEMORY_PRESSURE_0);
            Arrays.fill(this.A0D, Utils.MEMORY_PRESSURE_0);
            Arrays.fill(this.A0E, Utils.MEMORY_PRESSURE_0);
            Arrays.fill(this.A0H, 0);
            Arrays.fill(this.A0F, 0);
            Arrays.fill(this.A0G, 0);
            this.A05 = 0;
        }
        VelocityTracker velocityTracker = this.A08;
        if (velocityTracker != null) {
            velocityTracker.recycle();
            this.A08 = null;
        }
    }

    private int A00(int i, int i2, int i3) {
        if (i == 0) {
            return 0;
        }
        int width = this.A0K.getWidth();
        float abs = Math.abs(i);
        float f = width >> 1;
        float sin = f + (((float) Math.sin((Math.min(1.0f, abs / width) - 0.5f) * 0.47123894f)) * f);
        int abs2 = Math.abs(i2);
        return Math.min(abs2 > 0 ? Math.round(Math.abs(sin / abs2) * 1000.0f) << 2 : (int) (((abs / i3) + 1.0f) * 256.0f), 600);
    }

    private void A01() {
        VelocityTracker velocityTracker = this.A08;
        float f = this.A00;
        velocityTracker.computeCurrentVelocity(1000, f);
        float xVelocity = this.A08.getXVelocity(this.A02);
        float f2 = this.A01;
        float abs = Math.abs(xVelocity);
        if (abs < f2) {
            xVelocity = Utils.MEMORY_PRESSURE_0;
        } else if (abs > f) {
            if (xVelocity <= Utils.MEMORY_PRESSURE_0) {
                f = -f;
            }
            xVelocity = f;
        }
        this.A08.getYVelocity(this.A02);
        A02(xVelocity);
    }

    private void A03(int i) {
        float[] fArr = this.A0B;
        if (fArr != null) {
            int i2 = this.A05;
            int i3 = 1 << i;
            if ((i3 & i2) != 0) {
                fArr[i] = 0.0f;
                this.A0C[i] = 0.0f;
                this.A0D[i] = 0.0f;
                this.A0E[i] = 0.0f;
                this.A0H[i] = 0;
                this.A0F[i] = 0;
                this.A0G[i] = 0;
                this.A05 = (i3 ^ (-1)) & i2;
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void A05(int i, float f, float f2) {
        float[] fArr = this.A0B;
        if (fArr == null || fArr.length <= i) {
            int i2 = i + 1;
            float[] fArr2 = new float[i2];
            float[] fArr3 = new float[i2];
            float[] fArr4 = new float[i2];
            float[] fArr5 = new float[i2];
            int[] iArr = new int[i2];
            int[] iArr2 = new int[i2];
            int[] iArr3 = new int[i2];
            if (fArr != null) {
                System.arraycopy(fArr, 0, fArr2, 0, fArr.length);
                float[] fArr6 = this.A0C;
                System.arraycopy(fArr6, 0, fArr3, 0, fArr6.length);
                float[] fArr7 = this.A0D;
                System.arraycopy(fArr7, 0, fArr4, 0, fArr7.length);
                float[] fArr8 = this.A0E;
                System.arraycopy(fArr8, 0, fArr5, 0, fArr8.length);
                int[] iArr4 = this.A0H;
                System.arraycopy(iArr4, 0, iArr, 0, iArr4.length);
                int[] iArr5 = this.A0F;
                System.arraycopy(iArr5, 0, iArr2, 0, iArr5.length);
                int[] iArr6 = this.A0G;
                System.arraycopy(iArr6, 0, iArr3, 0, iArr6.length);
            }
            this.A0B = fArr2;
            fArr = fArr2;
            this.A0C = fArr3;
            this.A0D = fArr4;
            this.A0E = fArr5;
            this.A0H = iArr;
            this.A0F = iArr2;
            this.A0G = iArr3;
        }
        this.A0D[i] = f;
        fArr[i] = f;
        float[] fArr9 = this.A0C;
        this.A0E[i] = f2;
        fArr9[i] = f2;
        int[] iArr7 = this.A0H;
        int i3 = (int) f;
        int i4 = (int) f2;
        ViewGroup viewGroup = this.A0K;
        boolean A1T = AnonymousClass001.A1T(i3, viewGroup.getLeft() + this.A04);
        int i5 = A1T;
        if (i4 < viewGroup.getTop() + this.A04) {
            i5 = (A1T ? 1 : 0) | 4;
        }
        int i6 = i5;
        if (i3 > viewGroup.getRight() - this.A04) {
            i6 = (i5 == true ? 1 : 0) | 2;
        }
        int i7 = i6;
        if (i4 > viewGroup.getBottom() - this.A04) {
            i7 = (i6 == true ? 1 : 0) | 8;
        }
        iArr7[i] = i7;
        this.A05 |= 1 << i;
    }

    private boolean A08(int i) {
        if (((1 << i) & this.A05) != 0) {
            return true;
        }
        Log.e("ViewDragHelper", C03K.A09("Ignoring pointerId=", " because ACTION_DOWN was not received for this pointer before ACTION_MOVE. It likely happened because  ViewDragHelper did not receive all the events in the event stream.", i));
        return false;
    }

    private final boolean A09(View view, int i) {
        if (view == this.A09 && this.A02 == i) {
            return true;
        }
        if (view == null) {
            return false;
        }
        C06430vl c06430vl = (C06430vl) this.A0L;
        DrawerLayout drawerLayout = c06430vl.A03;
        if (!drawerLayout.isDrawerView(view) || !drawerLayout.checkDrawerViewAbsoluteGravity(view, c06430vl.A01) || drawerLayout.getDrawerLockMode(view) != 0) {
            return false;
        }
        this.A02 = i;
        A0F(view, i);
        return true;
    }

    public static boolean A0A(C0CZ c0cz, int i, int i2, int i3, int i4) {
        int i5 = i4;
        int i6 = i3;
        int left = c0cz.A09.getLeft();
        int top = c0cz.A09.getTop();
        int i7 = i - left;
        int i8 = i2 - top;
        if (i7 == 0 && i8 == 0) {
            c0cz.A0I.abortAnimation();
            c0cz.A0D(0);
            return false;
        }
        View view = c0cz.A09;
        int i9 = (int) c0cz.A01;
        int i10 = (int) c0cz.A00;
        int i11 = i10;
        int abs = Math.abs(i6);
        if (abs < i9) {
            i6 = 0;
        } else if (abs > i10) {
            if (i3 <= 0) {
                i11 = -i10;
            }
            i6 = i11;
        }
        int abs2 = Math.abs(i5);
        if (abs2 < i9) {
            i5 = 0;
        } else if (abs2 > i10) {
            if (i4 <= 0) {
                i10 = -i10;
            }
            i5 = i10;
        }
        int abs3 = Math.abs(i7);
        int abs4 = Math.abs(i8);
        int abs5 = Math.abs(i6);
        int abs6 = Math.abs(i5);
        int i12 = abs5 + abs6;
        float f = abs3;
        float f2 = abs3 + abs4;
        float f3 = f2;
        if (i6 != 0) {
            f = abs5;
            f2 = i12;
        }
        float f4 = f / f2;
        float f5 = abs4;
        if (i5 != 0) {
            f5 = abs6;
            f3 = i12;
        }
        c0cz.A0I.startScroll(left, top, i7, i8, (int) ((c0cz.A00(i7, i6, ((C06430vl) c0cz.A0L).A03.isDrawerView(view) ? view.getWidth() : 0) * f4) + (c0cz.A00(i8, i5, 0) * (f5 / f3))));
        c0cz.A0D(2);
        return true;
    }

    @Nullable
    public final View A0B(int i, int i2) {
        ViewGroup viewGroup = this.A0K;
        int childCount = viewGroup.getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                return null;
            }
            View childAt = viewGroup.getChildAt(childCount);
            if (i >= childAt.getLeft() && i < childAt.getRight() && i2 >= childAt.getTop() && i2 < childAt.getBottom()) {
                return childAt;
            }
        }
    }

    public final void A0D(int i) {
        this.A0K.removeCallbacks(this.A0M);
        if (this.A03 != i) {
            this.A03 = i;
            C06430vl c06430vl = (C06430vl) this.A0L;
            c06430vl.A03.updateDrawerState(i, c06430vl.A00.A09);
            if (this.A03 == 0) {
                this.A09 = null;
            }
        }
    }

    public final boolean A0G() {
        if (this.A03 == 2) {
            OverScroller overScroller = this.A0I;
            boolean computeScrollOffset = overScroller.computeScrollOffset();
            int currX = overScroller.getCurrX();
            int currY = overScroller.getCurrY();
            int left = currX - this.A09.getLeft();
            int top = currY - this.A09.getTop();
            if (left != 0) {
                this.A09.offsetLeftAndRight(left);
            }
            if (top != 0) {
                this.A09.offsetTopAndBottom(top);
            }
            if (left != 0 || top != 0) {
                C0CY c0cy = this.A0L;
                View view = this.A09;
                int width = view.getWidth();
                DrawerLayout drawerLayout = ((C06430vl) c0cy).A03;
                float width2 = (drawerLayout.checkDrawerViewAbsoluteGravity(view, 3) ? currX + width : drawerLayout.getWidth() - currX) / width;
                drawerLayout.setDrawerViewOffset(view, width2);
                view.setVisibility(width2 == Utils.MEMORY_PRESSURE_0 ? 4 : 0);
                drawerLayout.invalidate();
            }
            if (computeScrollOffset) {
                if (currX == overScroller.getFinalX() && currY == overScroller.getFinalY()) {
                    overScroller.abortAnimation();
                }
            }
            this.A0K.post(this.A0M);
        }
        return this.A03 == 2;
    }

    public final boolean A0I(@NonNull View view, int i, int i2) {
        this.A09 = view;
        this.A02 = -1;
        boolean A0A = A0A(this, i, i2, 0, 0);
        if (!A0A && this.A03 == 0 && this.A09 != null) {
            this.A09 = null;
        }
        return A0A;
    }

    public C0CZ(@NonNull Context context, @NonNull ViewGroup viewGroup, @NonNull C0CY c0cy) {
        this.A0K = viewGroup;
        this.A0L = c0cy;
        ViewConfiguration viewConfiguration = ViewConfiguration.get(context);
        int i = (int) ((context.getResources().getDisplayMetrics().density * 20.0f) + 0.5f);
        this.A0J = i;
        this.A04 = i;
        this.A06 = viewConfiguration.getScaledTouchSlop();
        this.A00 = viewConfiguration.getScaledMaximumFlingVelocity();
        this.A01 = viewConfiguration.getScaledMinimumFlingVelocity();
        this.A0I = new OverScroller(context, A0N);
    }

    private void A06(MotionEvent motionEvent) {
        int pointerCount = motionEvent.getPointerCount();
        for (int i = 0; i < pointerCount; i++) {
            int pointerId = motionEvent.getPointerId(i);
            if (A08(pointerId)) {
                float x = motionEvent.getX(i);
                float y = motionEvent.getY(i);
                this.A0D[pointerId] = x;
                this.A0E[pointerId] = y;
            }
        }
    }

    private boolean A07(float f, float f2, int i, int i2) {
        int i3;
        float abs = Math.abs(f);
        float abs2 = Math.abs(f2);
        if ((this.A0H[i] & i2) == i2 && (this.A07 & i2) != 0 && (this.A0G[i] & i2) != i2 && (i3 = this.A0F[i] & i2) != i2) {
            float f3 = this.A06;
            if ((abs > f3 || abs2 > f3) && i3 == 0 && abs > f3) {
                return true;
            }
        }
        return false;
    }

    private final void A0F(@NonNull View view, int i) {
        ViewParent parent = view.getParent();
        ViewGroup viewGroup = this.A0K;
        if (parent != viewGroup) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0Z(")", AnonymousClass001.A0h(viewGroup, "captureChildView: parameter must be a descendant of the ViewDragHelper's tracked parent view (")));
        }
        this.A09 = view;
        this.A02 = i;
        C06430vl c06430vl = (C06430vl) this.A0L;
        AnonymousClass001.A0B(view).A03 = false;
        int i2 = c06430vl.A01 == 3 ? 5 : 3;
        DrawerLayout drawerLayout = c06430vl.A03;
        View findDrawerWithGravity = drawerLayout.findDrawerWithGravity(i2);
        if (findDrawerWithGravity != null) {
            drawerLayout.closeDrawer(findDrawerWithGravity, true);
        }
        A0D(1);
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x0061, code lost:
    
        if (r8.A02 == (-1)) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0063, code lost:
    
        A01();
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0E(@androidx.annotation.NonNull android.view.MotionEvent r9) {
        /*
            Method dump skipped, instructions count: 508
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0CZ.A0E(android.view.MotionEvent):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:62:0x0110  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x00f8 A[EDGE_INSN: B:69:0x00f8->B:59:0x00f8 BREAK  A[LOOP:0: B:38:0x0080->B:67:0x0119], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0H(@androidx.annotation.NonNull android.view.MotionEvent r15) {
        /*
            Method dump skipped, instructions count: 347
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0CZ.A0H(android.view.MotionEvent):boolean");
    }
}

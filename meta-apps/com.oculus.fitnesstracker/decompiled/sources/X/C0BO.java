package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewStructure;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.modules.i18nmanager.I18nUtil;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.ViewGroupManager;

/* renamed from: X.0BO, reason: invalid class name */
/* loaded from: classes.dex */
public class C0BO extends ViewGroup implements InterfaceC009409y, C0OF, C08X, InterfaceC01240Cm, C0Ck, C09U {
    public int A00;
    public Rect A01;
    public Rect A02;
    public C0Dp A03;
    public C0A8 A04;
    public ViewOnLayoutChangeListenerC06040eK A05;
    public boolean A06;
    public boolean A07;
    public View[] A08;
    public float A09;
    public int A0A;
    public Path A0B;
    public C004006i A0C;
    public C05790do A0D;
    public String A0E;
    public String A0F;
    public final Rect A0G;
    public static final ViewGroup.LayoutParams A0I = new ViewGroup.LayoutParams(0, 0);
    public static final Rect A0H = AnonymousClass001.A04();

    private void A00() {
        setClipChildren(false);
        this.A07 = false;
        this.A08 = null;
        this.A00 = 0;
        this.A01 = null;
        this.A02 = null;
        this.A0F = null;
        this.A04 = C0A8.AUTO;
        this.A05 = null;
        this.A0D = null;
        this.A03 = null;
        this.A06 = false;
        this.A0C = null;
        this.A0B = null;
        this.A0A = 0;
        this.A09 = 1.0f;
        this.A0E = "visible";
    }

    public static boolean A05(C004006i c004006i, C0BO c0bo) {
        c004006i.A01 = null;
        return c0bo.getDrawingOrderHelper().A00 > 0;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchSetPressed(boolean z) {
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.View, android.view.ViewParent
    public final void requestLayout() {
    }

    public void setTranslucentBackgroundDrawable(Drawable drawable) {
        super.setBackground(null);
        C05790do c05790do = this.A0D;
        if (c05790do != null) {
            if (drawable != null) {
                super.setBackground(new LayerDrawable(new Drawable[]{c05790do, drawable}));
            }
        } else if (drawable != null) {
            super.setBackground(drawable);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x012e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A01(android.graphics.Canvas r22) {
        /*
            Method dump skipped, instructions count: 406
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0BO.A01(android.graphics.Canvas):void");
    }

    private void A02(Rect rect) {
        C01860Id.A02(this.A08);
        int i = 0;
        for (int i2 = 0; i2 < this.A00; i2++) {
            A03(rect, this, i2, i);
            if (this.A08[i2].getParent() == null) {
                i++;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0034, code lost:
    
        if (r0.hasEnded() != false) goto L6;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(android.graphics.Rect r6, X.C0BO r7, int r8, int r9) {
        /*
            android.view.View[] r0 = r7.A08
            X.C01860Id.A02(r0)
            r4 = r0[r8]
            android.graphics.Rect r5 = X.C0BO.A0H
            int r3 = r4.getLeft()
            int r2 = r4.getTop()
            int r1 = r4.getRight()
            int r0 = r4.getBottom()
            r5.set(r3, r2, r1, r0)
            int r3 = r5.left
            int r2 = r5.top
            int r1 = r5.right
            int r0 = r5.bottom
            boolean r3 = r6.intersects(r3, r2, r1, r0)
            android.view.animation.Animation r0 = r4.getAnimation()
            r2 = 1
            if (r0 == 0) goto L36
            boolean r0 = r0.hasEnded()
            r1 = 1
            if (r0 == 0) goto L37
        L36:
            r1 = 0
        L37:
            android.view.ViewParent r0 = r4.getParent()
            if (r3 != 0) goto L55
            if (r0 == 0) goto L54
            if (r1 != 0) goto L54
            int r8 = r8 - r9
            super.removeViewsInLayout(r8, r2)
        L45:
            boolean r0 = r4 instanceof X.InterfaceC009409y
            if (r0 == 0) goto L54
            X.09y r4 = (X.InterfaceC009409y) r4
            boolean r0 = r4.getRemoveClippedSubviews()
            if (r0 == 0) goto L54
            r4.updateClippingRect()
        L54:
            return
        L55:
            if (r0 != 0) goto L45
            int r8 = r8 - r9
            android.view.ViewGroup$LayoutParams r0 = X.C0BO.A0I
            super.addViewInLayout(r4, r8, r0, r2)
            r7.invalidate()
            goto L45
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0BO.A03(android.graphics.Rect, X.0BO, int, int):void");
    }

    private C004006i getDrawingOrderHelper() {
        C004006i c004006i = this.A0C;
        if (c004006i != null) {
            return c004006i;
        }
        C004006i c004006i2 = new C004006i(this);
        this.A0C = c004006i2;
        return c004006i2;
    }

    public final void A07() {
        float f;
        if (!this.A0E.equals("visible")) {
            float rotationX = getRotationX();
            float rotationY = getRotationY();
            if (rotationX < -90.0f || rotationX >= 90.0f || rotationY < -90.0f || rotationY >= 90.0f) {
                f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                setAlpha(f);
            }
        }
        f = this.A09;
        setAlpha(f);
    }

    public final void A08(View view) {
        C01860Id.A04(this.A07);
        C01860Id.A02(this.A01);
        C01860Id.A02(this.A08);
        view.removeOnLayoutChangeListener(this.A05);
        int i = this.A00;
        View[] viewArr = this.A08;
        C01860Id.A02(viewArr);
        int i2 = 0;
        while (true) {
            if (i2 >= i) {
                i2 = -1;
                break;
            } else if (viewArr[i2] == view) {
                break;
            } else {
                i2++;
            }
        }
        if (this.A08[i2].getParent() != null) {
            int i3 = 0;
            for (int i4 = 0; i4 < i2; i4++) {
                if (this.A08[i4].getParent() == null) {
                    i3++;
                }
            }
            super.removeViewsInLayout(i2 - i3, 1);
        }
        View[] viewArr2 = this.A08;
        C01860Id.A02(viewArr2);
        int i5 = this.A00;
        int i6 = i5 - 1;
        if (i2 != i6) {
            if (i2 < 0 || i2 >= i5) {
                throw new IndexOutOfBoundsException();
            }
            System.arraycopy(viewArr2, i2 + 1, viewArr2, i2, (i5 - i2) - 1);
            i6 = this.A00 - 1;
        }
        this.A00 = i6;
        viewArr2[i6] = null;
    }

    public final void A09(final View view, int i) {
        C01860Id.A04(this.A07);
        C01860Id.A02(this.A01);
        C01860Id.A02(this.A08);
        View[] viewArr = this.A08;
        C01860Id.A02(viewArr);
        int i2 = this.A00;
        int length = viewArr.length;
        if (i == i2) {
            if (length == i2) {
                View[] viewArr2 = new View[length + 12];
                this.A08 = viewArr2;
                System.arraycopy(viewArr, 0, viewArr2, 0, length);
                viewArr = this.A08;
            }
            int i3 = this.A00;
            this.A00 = i3 + 1;
            viewArr[i3] = view;
        } else {
            if (i >= i2) {
                StringBuilder A0g = AnonymousClass000.A0g("index=");
                A0g.append(i);
                throw new IndexOutOfBoundsException(AnonymousClass000.A0Q(" count=", A0g, i2));
            }
            if (length == i2) {
                View[] viewArr3 = new View[length + 12];
                this.A08 = viewArr3;
                System.arraycopy(viewArr, 0, viewArr3, 0, i);
                System.arraycopy(viewArr, i, this.A08, i + 1, i2 - i);
                viewArr = this.A08;
            } else {
                System.arraycopy(viewArr, i, viewArr, i + 1, i2 - i);
            }
            viewArr[i] = view;
            this.A00++;
        }
        int i4 = 0;
        for (int i5 = 0; i5 < i; i5++) {
            if (this.A08[i5].getParent() == null) {
                i4++;
            }
        }
        A03(this.A01, this, i, i4);
        view.addOnLayoutChangeListener(this.A05);
        if (view instanceof C0A2) {
            C06760gI.A00(new Runnable() { // from class: X.0eI
                public static final String __redex_internal_original_name = "ReactViewGroup$1";

                @Override // java.lang.Runnable
                public final void run() {
                    View view2 = view;
                    if (view2.isShown()) {
                        return;
                    }
                    StringBuilder A0h = AnonymousClass000.A0h("Child view has been added to Parent view in which it is clipped and not visible. This is not legal for this particular child view. Child: [");
                    AnonymousClass001.A0V(view2, A0h);
                    A0h.append("] ");
                    AnonymousClass000.A14(view2, A0h);
                    A0h.append(" Parent: [");
                    AnonymousClass001.A0V(this, A0h);
                    A0h.append("] ");
                    ReactSoftExceptionLogger.logSoftException("ReactNative", new C06700g2(AnonymousClass000.A0P(toString(), A0h)));
                }
            });
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final boolean dispatchGenericPointerEvent(MotionEvent motionEvent) {
        if (C0A8.canChildrenBeTouchTarget(this.A04)) {
            return super.dispatchGenericPointerEvent(motionEvent);
        }
        return false;
    }

    public int getAllChildrenCount() {
        return this.A00;
    }

    @Override // X.InterfaceC009409y
    public final void getClippingRect(Rect rect) {
        rect.set(this.A01);
    }

    public Rect getHitSlopRect() {
        return this.A02;
    }

    public C05790do getOrCreateReactViewBackground() {
        C05790do c05790do = this.A0D;
        if (c05790do == null) {
            Context context = getContext();
            this.A0D = new C05790do(context);
            Drawable background = getBackground();
            super.setBackground(null);
            C05790do c05790do2 = this.A0D;
            if (background == null) {
                super.setBackground(c05790do2);
            } else {
                super.setBackground(new LayerDrawable(new Drawable[]{c05790do2, background}));
            }
            boolean A02 = I18nUtil.A00().A02(context);
            this.A0A = A02 ? 1 : 0;
            c05790do = this.A0D;
            if (c05790do.A03 != A02) {
                c05790do.A03 = A02 ? 1 : 0;
            }
        }
        return c05790do;
    }

    @Override // X.C09d
    public String getOverflow() {
        return this.A0F;
    }

    @Override // X.C0OF
    public Rect getOverflowInset() {
        return this.A0G;
    }

    public C0A8 getPointerEvents() {
        return this.A04;
    }

    @Override // X.InterfaceC009409y
    public boolean getRemoveClippedSubviews() {
        return this.A07;
    }

    @Override // android.view.View
    public final boolean hasOverlappingRendering() {
        return this.A06;
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        int i;
        C0Dp c0Dp = this.A03;
        if ((c0Dp == null || (i = ((C0OQ) c0Dp).A01) == -1 || motionEvent.getAction() == 1 || getId() != i) && C0A8.canChildrenBeTouchTarget(this.A04)) {
            return super.onInterceptTouchEvent(motionEvent);
        }
        return true;
    }

    @Override // android.view.View
    public final void onRtlPropertiesChanged(int i) {
        int i2;
        C05790do c05790do = this.A0D;
        if (c05790do == null || c05790do.A03 == (i2 = this.A0A)) {
            return;
        }
        c05790do.A03 = i2;
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        return C0A8.canBeTouchTarget(this.A04);
    }

    public void setBackfaceVisibility(String str) {
        this.A0E = str;
        A07();
    }

    @Override // android.view.View
    public void setBackground(Drawable drawable) {
        throw new UnsupportedOperationException("This method is not supported for ReactViewGroup instances");
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        if (i == 0 && this.A0D == null) {
            return;
        }
        C05790do orCreateReactViewBackground = getOrCreateReactViewBackground();
        orCreateReactViewBackground.A02 = i;
        orCreateReactViewBackground.invalidateSelf();
    }

    public void setOpacityIfPossible(float f) {
        this.A09 = f;
        A07();
    }

    public void setOverflow(String str) {
        this.A0F = str;
        invalidate();
    }

    @Override // X.C0OF
    public final void setOverflowInset(int i, int i2, int i3, int i4) {
        this.A0G.set(i, i2, i3, i4);
    }

    /* JADX WARN: Type inference failed for: r0v13, types: [X.0eK] */
    public void setRemoveClippedSubviews(boolean z) {
        if (z != this.A07) {
            this.A07 = z;
            if (z) {
                Rect A04 = AnonymousClass001.A04();
                this.A01 = A04;
                C009309w.A00(this, A04);
                int childCount = getChildCount();
                this.A00 = childCount;
                this.A08 = new View[Math.max(12, childCount)];
                this.A05 = new View.OnLayoutChangeListener(this) { // from class: X.0eK
                    public final C0BO A00;

                    @Override // android.view.View.OnLayoutChangeListener
                    public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                        C0BO c0bo = this.A00;
                        if (!c0bo.A07 || c0bo.getParent() == null) {
                            return;
                        }
                        C01860Id.A02(c0bo.A01);
                        C01860Id.A02(c0bo.A08);
                        Rect rect = C0BO.A0H;
                        rect.set(view.getLeft(), view.getTop(), view.getRight(), view.getBottom());
                        if (c0bo.A01.intersects(rect.left, rect.top, rect.right, rect.bottom) != AnonymousClass000.A1T(view.getParent())) {
                            int i9 = 0;
                            for (int i10 = 0; i10 < c0bo.A00; i10++) {
                                View[] viewArr = c0bo.A08;
                                if (viewArr[i10] == view) {
                                    C0BO.A03(c0bo.A01, c0bo, i10, i9);
                                    return;
                                } else {
                                    if (viewArr[i10].getParent() == null) {
                                        i9++;
                                    }
                                }
                            }
                        }
                    }

                    {
                        this.A00 = this;
                    }
                };
                for (int i = 0; i < this.A00; i++) {
                    View childAt = getChildAt(i);
                    this.A08[i] = childAt;
                    childAt.addOnLayoutChangeListener(this.A05);
                }
                updateClippingRect();
                return;
            }
            C01860Id.A02(this.A01);
            C01860Id.A02(this.A08);
            C01860Id.A02(this.A05);
            for (int i2 = 0; i2 < this.A00; i2++) {
                this.A08[i2].removeOnLayoutChangeListener(this.A05);
            }
            getDrawingRect(this.A01);
            A02(this.A01);
            this.A08 = null;
            this.A01 = null;
            this.A00 = 0;
            this.A05 = null;
        }
    }

    @Override // X.InterfaceC009409y
    public final void updateClippingRect() {
        if (this.A07) {
            C01860Id.A02(this.A01);
            C01860Id.A02(this.A08);
            C009309w.A00(this, this.A01);
            A02(this.A01);
        }
    }

    public C0BO(Context context) {
        super(context);
        this.A0G = AnonymousClass001.A04();
        A00();
    }

    private boolean A04() {
        return getId() != -1 && getId() % 2 == 0;
    }

    public final void A06() {
        A00();
        this.A0G.setEmpty();
        A0H.setEmpty();
        removeAllViews();
        super.setBackground(null);
        this.A04 = C0A8.AUTO;
    }

    @Override // X.C08X
    public final int A4B(int i) {
        return (A04() || getDrawingOrderHelper().A00 <= 0) ? i : getDrawingOrderHelper().A00(getChildCount(), i);
    }

    @Override // X.C08X
    public final void A8E() {
        if (A04()) {
            return;
        }
        C004006i drawingOrderHelper = getDrawingOrderHelper();
        int i = 0;
        drawingOrderHelper.A00 = 0;
        while (true) {
            ViewGroup viewGroup = drawingOrderHelper.A02;
            if (i >= viewGroup.getChildCount()) {
                setChildrenDrawingOrderEnabled(A05(drawingOrderHelper, this));
                invalidate();
                return;
            } else {
                if (ViewGroupManager.getViewZIndex(viewGroup.getChildAt(i)) != null) {
                    drawingOrderHelper.A00++;
                }
                i++;
            }
        }
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        boolean z;
        if (A04()) {
            z = false;
        } else {
            C004006i drawingOrderHelper = getDrawingOrderHelper();
            if (ViewGroupManager.getViewZIndex(view) != null) {
                drawingOrderHelper.A00++;
            }
            z = A05(drawingOrderHelper, this);
        }
        setChildrenDrawingOrderEnabled(z);
        super.addView(view, i, layoutParams);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchDraw(Canvas canvas) {
        try {
            A01(canvas);
            super.dispatchDraw(canvas);
        } catch (NullPointerException | StackOverflowError e) {
            C08W A00 = C08U.A00(this);
            if (A00 != null) {
                A00.A4E(e);
                return;
            }
            Context context = getContext();
            if (!(context instanceof C06650ft)) {
                throw e;
            }
            ((C06650ft) context).A0A(new C0OJ(this, "StackOverflowException", e));
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchProvideStructure(ViewStructure viewStructure) {
        try {
            super.dispatchProvideStructure(viewStructure);
        } catch (NullPointerException e) {
            C0GF.A07("ReactNative", "NullPointerException when executing dispatchProvideStructure", e);
        }
    }

    @Override // android.view.ViewGroup
    public final boolean drawChild(Canvas canvas, View view, long j) {
        boolean z = false;
        if (view.getElevation() > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            z = true;
            C03840Yv.A00(canvas, true);
        }
        boolean drawChild = super.drawChild(canvas, view, j);
        if (z) {
            C03840Yv.A00(canvas, false);
        }
        return drawChild;
    }

    public int getBackgroundColor() {
        if (getBackground() != null) {
            return ((C05790do) getBackground()).A02;
        }
        return 0;
    }

    @Override // android.view.ViewGroup
    public final int getChildDrawingOrder(int i, int i2) {
        return !A04() ? getDrawingOrderHelper().A00(i, i2) : i2;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.A07) {
            updateClippingRect();
        }
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        C0B8.A00(i, i2);
        setMeasuredDimension(View.MeasureSpec.getSize(i), View.MeasureSpec.getSize(i2));
    }

    @Override // android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (this.A07) {
            updateClippingRect();
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewManager
    public final void removeView(View view) {
        boolean z;
        if (A04()) {
            z = false;
        } else {
            C004006i drawingOrderHelper = getDrawingOrderHelper();
            if (ViewGroupManager.getViewZIndex(view) != null) {
                drawingOrderHelper.A00--;
            }
            z = A05(drawingOrderHelper, this);
        }
        setChildrenDrawingOrderEnabled(z);
        super.removeView(view);
    }

    @Override // android.view.ViewGroup
    public final void removeViewAt(int i) {
        boolean z;
        if (A04()) {
            z = false;
        } else {
            C004006i drawingOrderHelper = getDrawingOrderHelper();
            if (ViewGroupManager.getViewZIndex(getChildAt(i)) != null) {
                drawingOrderHelper.A00--;
            }
            z = A05(drawingOrderHelper, this);
        }
        setChildrenDrawingOrderEnabled(z);
        super.removeViewAt(i);
    }

    public void setBorderRadius(float f) {
        C05790do orCreateReactViewBackground = getOrCreateReactViewBackground();
        if (C0BW.A00(orCreateReactViewBackground.A00, f)) {
            return;
        }
        orCreateReactViewBackground.A00 = f;
        orCreateReactViewBackground.A0G = true;
        orCreateReactViewBackground.invalidateSelf();
    }

    public void setBorderStyle(String str) {
        getOrCreateReactViewBackground().A0G(str);
    }

    public void setHitSlopRect(Rect rect) {
        this.A02 = rect;
    }

    public void setNeedsOffscreenAlphaCompositing(boolean z) {
        this.A06 = z;
    }

    public void setOnInterceptTouchEventListener(C0Dp c0Dp) {
        this.A03 = c0Dp;
    }

    public void setPointerEvents(C0A8 c0a8) {
        this.A04 = c0a8;
    }
}

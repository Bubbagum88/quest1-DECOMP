package androidx.drawerlayout.widget;

import android.R;
import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.SystemClock;
import android.util.AttributeSet;
import android.view.Gravity;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowInsets;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.annotation.ColorInt;
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.core.app.NotificationCompat$WearableExtender;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import androidx.customview.view.AbsSavedState;
import androidx.drawerlayout.widget.DrawerLayout;
import com.oculus.qplclient.Utils;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C004906a;
import kotlin.C00890Ai;
import kotlin.C06430vl;
import kotlin.C06440vn;
import kotlin.C09U;
import kotlin.C0BE;
import kotlin.C0CZ;
import kotlin.C0Ch;
import kotlin.C0vp;
import kotlin.C14312xU;
import kotlin.InterfaceC01060Bc;
import kotlin.InterfaceC01280Cg;

/* loaded from: classes.dex */
public class DrawerLayout extends ViewGroup {
    public static final String ACCESSIBILITY_CLASS_NAME = "androidx.drawerlayout.widget.DrawerLayout";
    public static final boolean ALLOW_EDGE_LOCK = false;
    public static final boolean CAN_HIDE_DESCENDANTS = true;
    public static final boolean CHILDREN_DISALLOW_INTERCEPT = true;
    public static final int DEFAULT_SCRIM_COLOR = -1728053248;
    public static final int LOCK_MODE_LOCKED_CLOSED = 1;
    public static final int LOCK_MODE_LOCKED_OPEN = 2;
    public static final int LOCK_MODE_UNDEFINED = 3;
    public static final int LOCK_MODE_UNLOCKED = 0;
    public static final int MIN_DRAWER_MARGIN = 64;
    public static final int MIN_FLING_VELOCITY = 400;
    public static final int PEEK_DELAY = 160;
    public static final boolean SET_DRAWER_SHADOW_FROM_ELEVATION = true;
    public static final int STATE_DRAGGING = 1;
    public static final int STATE_IDLE = 0;
    public static final int STATE_SETTLING = 2;
    public static final String TAG = "DrawerLayout";
    public static final float TOUCH_SLOP_SENSITIVITY = 1.0f;
    public static boolean sEdgeSizeUsingSystemGestureInsets;
    public final InterfaceC01060Bc mActionDismiss;
    public final C06440vn mChildAccessibilityDelegate;
    public Rect mChildHitRect;
    public Matrix mChildInvertedMatrix;
    public boolean mChildrenCanceledTouch;
    public boolean mDrawStatusBarBackground;
    public float mDrawerElevation;
    public int mDrawerState;
    public boolean mFirstLayout;
    public boolean mInLayout;
    public float mInitialMotionX;
    public float mInitialMotionY;
    public Object mLastInsets;
    public final C06430vl mLeftCallback;
    public final C0CZ mLeftDragger;

    @Nullable
    public InterfaceC01280Cg mListener;
    public List<InterfaceC01280Cg> mListeners;
    public int mLockModeEnd;
    public int mLockModeLeft;
    public int mLockModeRight;
    public int mLockModeStart;
    public int mMinDrawerMargin;
    public final ArrayList<View> mNonDrawerViews;
    public final C06430vl mRightCallback;
    public final C0CZ mRightDragger;
    public int mScrimColor;
    public float mScrimOpacity;
    public Paint mScrimPaint;
    public Drawable mShadowEnd;
    public Drawable mShadowLeft;
    public Drawable mShadowLeftResolved;
    public Drawable mShadowRight;
    public Drawable mShadowRightResolved;
    public Drawable mShadowStart;
    public Drawable mStatusBarBackground;
    public CharSequence mTitleLeft;
    public CharSequence mTitleRight;
    public static final int[] THEME_ATTRS = {R.attr.colorPrimaryDark};
    public static final int[] LAYOUT_ATTRS = {R.attr.layout_gravity};

    static {
        sEdgeSizeUsingSystemGestureInsets = Build.VERSION.SDK_INT >= 29;
    }

    public DrawerLayout(@NonNull Context context) {
        this(context, null);
    }

    public static WindowInsets A00(WindowInsets windowInsets, int i) {
        return i == 3 ? windowInsets.replaceSystemWindowInsets(windowInsets.getSystemWindowInsetLeft(), windowInsets.getSystemWindowInsetTop(), 0, windowInsets.getSystemWindowInsetBottom()) : i == 5 ? windowInsets.replaceSystemWindowInsets(0, windowInsets.getSystemWindowInsetTop(), windowInsets.getSystemWindowInsetRight(), windowInsets.getSystemWindowInsetBottom()) : windowInsets;
    }

    public void closeDrawer(int i) {
        closeDrawer(i, true);
    }

    @Override // android.view.View, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        if (i != 4 || !AnonymousClass001.A1W(findVisibleDrawer())) {
            return super.onKeyDown(i, keyEvent);
        }
        keyEvent.startTracking();
        return true;
    }

    @Override // android.view.View, android.view.KeyEvent.Callback
    public boolean onKeyUp(int i, KeyEvent keyEvent) {
        if (i != 4) {
            return super.onKeyUp(i, keyEvent);
        }
        View findVisibleDrawer = findVisibleDrawer();
        if (findVisibleDrawer == null) {
            return false;
        }
        if (getDrawerLockMode(findVisibleDrawer) != 0) {
            return true;
        }
        closeDrawers(false);
        return true;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        WindowInsets rootWindowInsets;
        float f;
        int i5;
        int i6;
        int i7;
        int i8;
        int i9;
        this.mInLayout = true;
        int i10 = i3 - i;
        int childCount = getChildCount();
        for (int i11 = 0; i11 < childCount; i11++) {
            View childAt = getChildAt(i11);
            if (childAt.getVisibility() != 8) {
                C0Ch A0B = AnonymousClass001.A0B(childAt);
                if (isContentView(childAt)) {
                    int i12 = A0B.leftMargin;
                    childAt.layout(i12, A0B.topMargin, i12 + childAt.getMeasuredWidth(), A0B.topMargin + childAt.getMeasuredHeight());
                } else {
                    int measuredWidth = childAt.getMeasuredWidth();
                    int measuredHeight = childAt.getMeasuredHeight();
                    if (checkDrawerViewAbsoluteGravity(childAt, 3)) {
                        f = measuredWidth;
                        i5 = (-measuredWidth) + ((int) (A0B.A01 * f));
                        i6 = measuredWidth + i5;
                    } else {
                        f = measuredWidth;
                        i5 = i10 - ((int) (A0B.A01 * f));
                        i6 = i10 - i5;
                    }
                    float f2 = i6 / f;
                    boolean A1O = AnonymousClass001.A1O((f2 > A0B.A01 ? 1 : (f2 == A0B.A01 ? 0 : -1)));
                    int i13 = A0B.A02 & 112;
                    if (i13 == 16) {
                        int i14 = i4 - i2;
                        i7 = (i14 - measuredHeight) >> 1;
                        if (i7 < A0B.topMargin) {
                            i7 = A0B.topMargin;
                        } else if (i7 + measuredHeight > i14 - A0B.bottomMargin) {
                            i7 = (i14 - A0B.bottomMargin) - measuredHeight;
                        }
                        i8 = measuredWidth + i5;
                        i9 = measuredHeight + i7;
                    } else if (i13 != 80) {
                        i7 = A0B.topMargin;
                        i8 = measuredWidth + i5;
                        i9 = measuredHeight + i7;
                    } else {
                        int i15 = i4 - i2;
                        i7 = (i15 - A0B.bottomMargin) - childAt.getMeasuredHeight();
                        i8 = measuredWidth + i5;
                        i9 = i15 - A0B.bottomMargin;
                    }
                    childAt.layout(i5, i7, i8, i9);
                    if (A1O) {
                        setDrawerViewOffset(childAt, f2);
                    }
                    int i16 = A0B.A01 > Utils.MEMORY_PRESSURE_0 ? 0 : 4;
                    if (childAt.getVisibility() != i16) {
                        childAt.setVisibility(i16);
                    }
                }
            }
        }
        if (sEdgeSizeUsingSystemGestureInsets && (rootWindowInsets = getRootWindowInsets()) != null) {
            C004906a A01 = new C0BE(rootWindowInsets).A00.A01();
            C0CZ c0cz = this.mLeftDragger;
            c0cz.A04 = Math.max(c0cz.A0J, A01.A01);
            C0CZ c0cz2 = this.mRightDragger;
            c0cz2.A04 = Math.max(c0cz2.A0J, A01.A02);
        }
        this.mInLayout = false;
        this.mFirstLayout = false;
    }

    public void openDrawer(int i) {
        openDrawer(i, true);
    }

    public void setDrawerLockMode(int i) {
        setDrawerLockMode(i, 3);
        setDrawerLockMode(i, 5);
    }

    public static class SavedState extends AbsSavedState {
        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.ClassLoaderCreator<SavedState>() { // from class: X.0Ci
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
                return new DrawerLayout.SavedState(parcel, null);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
                return new DrawerLayout.SavedState[i];
            }

            @Override // android.os.Parcelable.ClassLoaderCreator
            public final /* bridge */ /* synthetic */ DrawerLayout.SavedState createFromParcel(Parcel parcel, ClassLoader classLoader) {
                return new DrawerLayout.SavedState(parcel, classLoader);
            }
        };
        public int A00;
        public int A01;
        public int A02;
        public int A03;
        public int A04;

        public SavedState(@NonNull Parcelable parcelable) {
            super(parcelable);
            this.A04 = 0;
        }

        @Override // androidx.customview.view.AbsSavedState, android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            super.writeToParcel(parcel, i);
            parcel.writeInt(this.A04);
            parcel.writeInt(this.A01);
            parcel.writeInt(this.A02);
            parcel.writeInt(this.A03);
            parcel.writeInt(this.A00);
        }

        public SavedState(@NonNull Parcel parcel, @Nullable ClassLoader classLoader) {
            super(parcel, classLoader);
            this.A04 = 0;
            this.A04 = parcel.readInt();
            this.A01 = parcel.readInt();
            this.A02 = parcel.readInt();
            this.A03 = parcel.readInt();
            this.A00 = parcel.readInt();
        }
    }

    public static String gravityToString(int i) {
        return (i & 3) == 3 ? "LEFT" : (i & 5) == 5 ? "RIGHT" : Integer.toHexString(i);
    }

    private boolean isInBoundsOfChild(float f, float f2, View view) {
        Rect rect = this.mChildHitRect;
        if (rect == null) {
            rect = new Rect();
            this.mChildHitRect = rect;
        }
        view.getHitRect(rect);
        return this.mChildHitRect.contains((int) f, (int) f2);
    }

    private void mirror(Drawable drawable, int i) {
        if (drawable == null || !drawable.isAutoMirrored()) {
            return;
        }
        drawable.setLayoutDirection(i);
    }

    private void resolveShadowDrawables() {
        if (SET_DRAWER_SHADOW_FROM_ELEVATION) {
            return;
        }
        this.mShadowLeftResolved = resolveLeftShadow();
        this.mShadowRightResolved = resolveRightShadow();
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0044, code lost:
    
        if (r0 == null) goto L17;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void updateChildAccessibilityAction(android.view.View r7) {
        /*
            r6 = this;
            X.0BS r5 = kotlin.C0BS.A0D
            java.lang.Object r2 = r5.A03
            android.view.accessibility.AccessibilityNodeInfo$AccessibilityAction r2 = (android.view.accessibility.AccessibilityNodeInfo.AccessibilityAction) r2
            int r0 = r2.getId()
            kotlin.C00890Ai.A03(r0, r7)
            kotlin.C00890Ai.A05(r7)
            boolean r0 = r6.isDrawerOpen(r7)
            if (r0 == 0) goto L2c
            int r1 = r6.getDrawerLockMode(r7)
            r0 = 2
            if (r1 == r0) goto L2c
            r4 = 0
            X.0Bc r3 = r6.mActionDismiss
            if (r3 != 0) goto L2d
            int r0 = r2.getId()
            kotlin.C00890Ai.A03(r0, r7)
        L29:
            kotlin.C00890Ai.A05(r7)
        L2c:
            return
        L2d:
            r1 = 1048576(0x100000, float:1.469368E-39)
            java.lang.Class<? extends X.0Bb> r0 = r5.A02
            X.0BS r2 = new X.0BS
            r2.<init>(r3, r0, r4, r1)
            android.view.View$AccessibilityDelegate r1 = kotlin.C00890Ai.A00(r7)
            if (r1 == 0) goto L46
            boolean r0 = r1 instanceof kotlin.C09T
            if (r0 == 0) goto L6f
            X.09T r1 = (kotlin.C09T) r1
            X.09U r0 = r1.A00
        L44:
            if (r0 != 0) goto L4b
        L46:
            X.09U r0 = new X.09U
            r0.<init>()
        L4b:
            kotlin.C00890Ai.A06(r7, r0)
            java.lang.Object r0 = r2.A03
            android.view.accessibility.AccessibilityNodeInfo$AccessibilityAction r0 = (android.view.accessibility.AccessibilityNodeInfo.AccessibilityAction) r0
            int r0 = r0.getId()
            kotlin.C00890Ai.A03(r0, r7)
            r1 = 2131297567(0x7f09051f, float:1.8213083E38)
            java.lang.Object r0 = r7.getTag(r1)
            java.util.ArrayList r0 = (java.util.ArrayList) r0
            if (r0 != 0) goto L6b
            java.util.ArrayList r0 = kotlin.AnonymousClass001.A0m()
            r7.setTag(r1, r0)
        L6b:
            r0.add(r2)
            goto L29
        L6f:
            X.09U r0 = new X.09U
            r0.<init>(r1)
            goto L44
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.drawerlayout.widget.DrawerLayout.updateChildAccessibilityAction(android.view.View):void");
    }

    public void addDrawerListener(@NonNull InterfaceC01280Cg interfaceC01280Cg) {
        if (interfaceC01280Cg != null) {
            List list = this.mListeners;
            if (list == null) {
                list = AnonymousClass001.A0m();
                this.mListeners = list;
            }
            list.add(interfaceC01280Cg);
        }
    }

    public void cancelChildViewTouch() {
        if (this.mChildrenCanceledTouch) {
            return;
        }
        long uptimeMillis = SystemClock.uptimeMillis();
        MotionEvent obtain = MotionEvent.obtain(uptimeMillis, uptimeMillis, 3, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, 0);
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            getChildAt(i).dispatchTouchEvent(obtain);
        }
        obtain.recycle();
        this.mChildrenCanceledTouch = true;
    }

    @Override // android.view.ViewGroup
    public boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return (layoutParams instanceof C0Ch) && super.checkLayoutParams(layoutParams);
    }

    public void dispatchOnDrawerSlide(View view, float f) {
        int size;
        if (this.mListeners == null || r0.size() - 1 < 0) {
            return;
        }
        this.mListeners.get(size);
        throw AnonymousClass001.A0O("onDrawerSlide");
    }

    @Override // android.view.ViewGroup
    public boolean drawChild(Canvas canvas, View view, long j) {
        Drawable drawable;
        int height = getHeight();
        boolean isContentView = isContentView(view);
        int width = getWidth();
        int save = canvas.save();
        int i = 0;
        if (isContentView) {
            int childCount = getChildCount();
            int i2 = 0;
            for (int i3 = 0; i3 < childCount; i3++) {
                View childAt = getChildAt(i3);
                if (childAt != view && childAt.getVisibility() == 0 && hasOpaqueBackground(childAt) && isDrawerView(childAt) && childAt.getHeight() >= height) {
                    if (checkDrawerViewAbsoluteGravity(childAt, 3)) {
                        int right = childAt.getRight();
                        if (right > i2) {
                            i2 = right;
                        }
                    } else {
                        int left = childAt.getLeft();
                        if (left < width) {
                            width = left;
                        }
                    }
                }
            }
            canvas.clipRect(i2, 0, width, getHeight());
            i = i2;
        }
        boolean drawChild = super.drawChild(canvas, view, j);
        canvas.restoreToCount(save);
        float f = this.mScrimOpacity;
        if (f <= Utils.MEMORY_PRESSURE_0 || !isContentView) {
            if (this.mShadowLeftResolved != null && checkDrawerViewAbsoluteGravity(view, 3)) {
                int intrinsicWidth = this.mShadowLeftResolved.getIntrinsicWidth();
                int right2 = view.getRight();
                float max = Math.max(Utils.MEMORY_PRESSURE_0, Math.min(right2 / this.mLeftDragger.A04, 1.0f));
                this.mShadowLeftResolved.setBounds(right2, view.getTop(), intrinsicWidth + right2, view.getBottom());
                this.mShadowLeftResolved.setAlpha((int) (max * 255.0f));
                drawable = this.mShadowLeftResolved;
            } else if (this.mShadowRightResolved != null && checkDrawerViewAbsoluteGravity(view, 5)) {
                int intrinsicWidth2 = this.mShadowRightResolved.getIntrinsicWidth();
                int left2 = view.getLeft();
                float max2 = Math.max(Utils.MEMORY_PRESSURE_0, Math.min((getWidth() - left2) / this.mRightDragger.A04, 1.0f));
                this.mShadowRightResolved.setBounds(left2 - intrinsicWidth2, view.getTop(), left2, view.getBottom());
                this.mShadowRightResolved.setAlpha((int) (max2 * 255.0f));
                drawable = this.mShadowRightResolved;
            }
            drawable.draw(canvas);
            return drawChild;
        }
        int i4 = this.mScrimColor;
        this.mScrimPaint.setColor((i4 & 16777215) | (((int) ((((-16777216) & i4) >>> 24) * f)) << 24));
        canvas.drawRect(i, Utils.MEMORY_PRESSURE_0, width, getHeight(), this.mScrimPaint);
        return drawChild;
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C0Ch();
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C0Ch ? new C0Ch((C0Ch) layoutParams) : layoutParams instanceof ViewGroup.MarginLayoutParams ? new C0Ch((ViewGroup.MarginLayoutParams) layoutParams) : new C0Ch(layoutParams);
    }

    public float getDrawerElevation() {
        return SET_DRAWER_SHADOW_FROM_ELEVATION ? this.mDrawerElevation : Utils.MEMORY_PRESSURE_0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0037, code lost:
    
        if (getFitsSystemWindows() == false) goto L15;
     */
    @Override // android.view.View
    @android.annotation.SuppressLint({"WrongConstant"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onMeasure(int r19, int r20) {
        /*
            Method dump skipped, instructions count: 293
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.drawerlayout.widget.DrawerLayout.onMeasure(int, int):void");
    }

    @Override // android.view.View
    public void onRestoreInstanceState(Parcelable parcelable) {
        View findDrawerWithGravity;
        if (!(parcelable instanceof SavedState)) {
            super.onRestoreInstanceState(parcelable);
            return;
        }
        SavedState savedState = (SavedState) parcelable;
        super.onRestoreInstanceState(((AbsSavedState) savedState).A00);
        int i = savedState.A04;
        if (i != 0 && (findDrawerWithGravity = findDrawerWithGravity(i)) != null) {
            openDrawer(findDrawerWithGravity, true);
        }
        int i2 = savedState.A01;
        if (i2 != 3) {
            setDrawerLockMode(i2, 3);
        }
        int i3 = savedState.A02;
        if (i3 != 3) {
            setDrawerLockMode(i3, 5);
        }
        int i4 = savedState.A03;
        if (i4 != 3) {
            setDrawerLockMode(i4, 8388611);
        }
        int i5 = savedState.A00;
        if (i5 != 3) {
            setDrawerLockMode(i5, NotificationCompat$WearableExtender.DEFAULT_CONTENT_ICON_GRAVITY);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0062, code lost:
    
        if (getDrawerLockMode(r0) != 2) goto L22;
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onTouchEvent(android.view.MotionEvent r8) {
        /*
            r7 = this;
            X.0CZ r0 = r7.mLeftDragger
            r0.A0E(r8)
            X.0CZ r0 = r7.mRightDragger
            r0.A0E(r8)
            int r0 = r8.getAction()
            r1 = r0 & 255(0xff, float:3.57E-43)
            r3 = 0
            r2 = 1
            if (r1 == 0) goto L1f
            if (r1 == r2) goto L2c
            r0 = 3
            if (r1 != r0) goto L1e
            r7.closeDrawers(r2)
        L1c:
            r7.mChildrenCanceledTouch = r3
        L1e:
            return r2
        L1f:
            float r1 = r8.getX()
            float r0 = r8.getY()
            r7.mInitialMotionX = r1
            r7.mInitialMotionY = r0
            goto L1c
        L2c:
            float r6 = r8.getX()
            float r5 = r8.getY()
            X.0CZ r4 = r7.mLeftDragger
            int r1 = (int) r6
            int r0 = (int) r5
            android.view.View r0 = r4.A0B(r1, r0)
            if (r0 == 0) goto L64
            boolean r0 = r7.isContentView(r0)
            if (r0 == 0) goto L64
            float r0 = r7.mInitialMotionX
            float r6 = r6 - r0
            float r0 = r7.mInitialMotionY
            float r5 = r5 - r0
            X.0CZ r0 = r7.mLeftDragger
            int r0 = r0.A06
            float r6 = r6 * r6
            float r5 = r5 * r5
            float r6 = r6 + r5
            int r0 = r0 * r0
            float r0 = (float) r0
            int r0 = (r6 > r0 ? 1 : (r6 == r0 ? 0 : -1))
            if (r0 >= 0) goto L64
            android.view.View r0 = r7.findOpenDrawer()
            if (r0 == 0) goto L64
            int r1 = r7.getDrawerLockMode(r0)
            r0 = 2
            if (r1 != r0) goto L65
        L64:
            r3 = 1
        L65:
            r7.closeDrawers(r3)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.drawerlayout.widget.DrawerLayout.onTouchEvent(android.view.MotionEvent):boolean");
    }

    public void removeDrawerListener(@NonNull InterfaceC01280Cg interfaceC01280Cg) {
        List<InterfaceC01280Cg> list;
        if (interfaceC01280Cg == null || (list = this.mListeners) == null) {
            return;
        }
        list.remove(interfaceC01280Cg);
    }

    @Override // android.view.View, android.view.ViewParent
    public void requestLayout() {
        if (this.mInLayout) {
            return;
        }
        super.requestLayout();
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (getBackground() != null) goto L6;
     */
    @androidx.annotation.RestrictTo({kotlin.C02r.LIBRARY_GROUP_PREFIX})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setChildInsets(java.lang.Object r3, boolean r4) {
        /*
            r2 = this;
            r2.mLastInsets = r3
            r2.mDrawStatusBarBackground = r4
            if (r4 != 0) goto Ld
            android.graphics.drawable.Drawable r1 = r2.getBackground()
            r0 = 1
            if (r1 == 0) goto Le
        Ld:
            r0 = 0
        Le:
            r2.setWillNotDraw(r0)
            r2.requestLayout()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.drawerlayout.widget.DrawerLayout.setChildInsets(java.lang.Object, boolean):void");
    }

    public void setDrawerElevation(float f) {
        this.mDrawerElevation = f;
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            if (isDrawerView(childAt)) {
                childAt.setElevation(this.mDrawerElevation);
            }
        }
    }

    @Deprecated
    public void setDrawerListener(InterfaceC01280Cg interfaceC01280Cg) {
        if (interfaceC01280Cg != null) {
            addDrawerListener(interfaceC01280Cg);
        }
        this.mListener = interfaceC01280Cg;
    }

    public void setDrawerShadow(Drawable drawable, int i) {
        if (SET_DRAWER_SHADOW_FROM_ELEVATION) {
            return;
        }
        if ((i & 8388611) == 8388611) {
            this.mShadowStart = drawable;
        } else if ((i & NotificationCompat$WearableExtender.DEFAULT_CONTENT_ICON_GRAVITY) == 8388613) {
            this.mShadowEnd = drawable;
        } else if ((i & 3) == 3) {
            this.mShadowLeft = drawable;
        } else if ((i & 5) != 5) {
            return;
        } else {
            this.mShadowRight = drawable;
        }
        resolveShadowDrawables();
        invalidate();
    }

    public void setScrimColor(@ColorInt int i) {
        this.mScrimColor = i;
        invalidate();
    }

    public void setStatusBarBackground(int i) {
        this.mStatusBarBackground = i != 0 ? getContext().getDrawable(i) : null;
        invalidate();
    }

    public void setStatusBarBackgroundColor(@ColorInt int i) {
        this.mStatusBarBackground = new ColorDrawable(i);
        invalidate();
    }

    public void updateDrawerState(int i, View view) {
        int size;
        int i2 = this.mLeftDragger.A03;
        int i3 = this.mRightDragger.A03;
        int i4 = 2;
        if (i2 == 1 || i3 == 1) {
            i4 = 1;
        } else if (i2 != 2 && i3 != 2) {
            i4 = 0;
        }
        if (view != null && i == 0) {
            float f = AnonymousClass001.A0B(view).A01;
            if (f == Utils.MEMORY_PRESSURE_0) {
                dispatchOnDrawerClosed(view);
            } else if (f == 1.0f) {
                dispatchOnDrawerOpened(view);
            }
        }
        if (i4 != this.mDrawerState) {
            this.mDrawerState = i4;
            List<InterfaceC01280Cg> list = this.mListeners;
            if (list == null || (size = list.size() - 1) < 0) {
                return;
            }
            this.mListeners.get(size);
            throw AnonymousClass001.A0O("onDrawerStateChanged");
        }
    }

    private boolean dispatchTransformedGenericPointerEvent(MotionEvent motionEvent, View view) {
        if (!view.getMatrix().isIdentity()) {
            MotionEvent transformedMotionEvent = getTransformedMotionEvent(motionEvent, view);
            boolean dispatchGenericMotionEvent = view.dispatchGenericMotionEvent(transformedMotionEvent);
            transformedMotionEvent.recycle();
            return dispatchGenericMotionEvent;
        }
        float scrollX = getScrollX() - view.getLeft();
        float scrollY = getScrollY() - view.getTop();
        motionEvent.offsetLocation(scrollX, scrollY);
        boolean dispatchGenericMotionEvent2 = view.dispatchGenericMotionEvent(motionEvent);
        motionEvent.offsetLocation(-scrollX, -scrollY);
        return dispatchGenericMotionEvent2;
    }

    private MotionEvent getTransformedMotionEvent(MotionEvent motionEvent, View view) {
        float scrollX = getScrollX() - view.getLeft();
        float scrollY = getScrollY() - view.getTop();
        MotionEvent obtain = MotionEvent.obtain(motionEvent);
        obtain.offsetLocation(scrollX, scrollY);
        Matrix matrix = view.getMatrix();
        if (!matrix.isIdentity()) {
            Matrix matrix2 = this.mChildInvertedMatrix;
            if (matrix2 == null) {
                matrix2 = new Matrix();
                this.mChildInvertedMatrix = matrix2;
            }
            matrix.invert(matrix2);
            obtain.transform(this.mChildInvertedMatrix);
        }
        return obtain;
    }

    public static boolean hasOpaqueBackground(View view) {
        Drawable background = view.getBackground();
        return background != null && background.getOpacity() == -1;
    }

    private boolean hasPeekingDrawer() {
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            if (AnonymousClass001.A0B(getChildAt(i)).A03) {
                return true;
            }
        }
        return false;
    }

    private boolean hasVisibleDrawer() {
        return AnonymousClass001.A1W(findVisibleDrawer());
    }

    public static boolean includeChildForAccessibility(View view) {
        return (view.getImportantForAccessibility() == 4 || view.getImportantForAccessibility() == 2) ? false : true;
    }

    private Drawable resolveLeftShadow() {
        int layoutDirection = getLayoutDirection();
        if (layoutDirection == 0) {
            Drawable drawable = this.mShadowStart;
            if (drawable != null) {
                mirror(drawable, layoutDirection);
                return this.mShadowStart;
            }
        } else {
            Drawable drawable2 = this.mShadowEnd;
            if (drawable2 != null) {
                mirror(drawable2, layoutDirection);
                return this.mShadowEnd;
            }
        }
        return this.mShadowLeft;
    }

    private Drawable resolveRightShadow() {
        int layoutDirection = getLayoutDirection();
        if (layoutDirection == 0) {
            Drawable drawable = this.mShadowEnd;
            if (drawable != null) {
                mirror(drawable, layoutDirection);
                return this.mShadowEnd;
            }
        } else {
            Drawable drawable2 = this.mShadowStart;
            if (drawable2 != null) {
                mirror(drawable2, layoutDirection);
                return this.mShadowStart;
            }
        }
        return this.mShadowRight;
    }

    private void updateChildrenImportantForAccessibility(View view, boolean z) {
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = getChildAt(i);
            childAt.setImportantForAccessibility((z ? childAt != view : isDrawerView(childAt)) ? 4 : 1);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public void addFocusables(ArrayList<View> arrayList, int i, int i2) {
        if (getDescendantFocusability() != 393216) {
            int childCount = getChildCount();
            boolean z = false;
            for (int i3 = 0; i3 < childCount; i3++) {
                View childAt = getChildAt(i3);
                if (!isDrawerView(childAt)) {
                    this.mNonDrawerViews.add(childAt);
                } else if (isDrawerOpen(childAt)) {
                    childAt.addFocusables(arrayList, i, i2);
                    z = true;
                }
            }
            if (!z) {
                int size = this.mNonDrawerViews.size();
                for (int i4 = 0; i4 < size; i4++) {
                    View view = this.mNonDrawerViews.get(i4);
                    if (view.getVisibility() == 0) {
                        view.addFocusables(arrayList, i, i2);
                    }
                }
            }
            this.mNonDrawerViews.clear();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
    
        if (isDrawerView(r3) != false) goto L6;
     */
    @Override // android.view.ViewGroup
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void addView(android.view.View r3, int r4, android.view.ViewGroup.LayoutParams r5) {
        /*
            r2 = this;
            super.addView(r3, r4, r5)
            android.view.View r0 = r2.findOpenDrawer()
            if (r0 != 0) goto L10
            boolean r1 = r2.isDrawerView(r3)
            r0 = 1
            if (r1 == 0) goto L11
        L10:
            r0 = 4
        L11:
            r3.setImportantForAccessibility(r0)
            boolean r0 = androidx.drawerlayout.widget.DrawerLayout.CAN_HIDE_DESCENDANTS
            if (r0 != 0) goto L1d
            X.0vn r0 = r2.mChildAccessibilityDelegate
            kotlin.C00890Ai.A06(r3, r0)
        L1d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.drawerlayout.widget.DrawerLayout.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void");
    }

    public boolean checkDrawerViewAbsoluteGravity(View view, int i) {
        return AnonymousClass001.A1S(getDrawerViewAbsoluteGravity(view) & i, i);
    }

    public void close() {
        closeDrawer(8388611, true);
    }

    public void closeDrawers(boolean z) {
        C0CZ c0cz;
        int width;
        int childCount = getChildCount();
        boolean z2 = false;
        for (int i = 0; i < childCount; i++) {
            View childAt = getChildAt(i);
            C0Ch A0B = AnonymousClass001.A0B(childAt);
            if (isDrawerView(childAt) && (!z || A0B.A03)) {
                int width2 = childAt.getWidth();
                if (checkDrawerViewAbsoluteGravity(childAt, 3)) {
                    c0cz = this.mLeftDragger;
                    width = -width2;
                } else {
                    c0cz = this.mRightDragger;
                    width = getWidth();
                }
                z2 |= c0cz.A0I(childAt, width, childAt.getTop());
                A0B.A03 = false;
            }
        }
        C06430vl c06430vl = this.mLeftCallback;
        c06430vl.A03.removeCallbacks(c06430vl.A02);
        C06430vl c06430vl2 = this.mRightCallback;
        c06430vl2.A03.removeCallbacks(c06430vl2.A02);
        if (z2) {
            invalidate();
        }
    }

    @Override // android.view.View
    public void computeScroll() {
        int childCount = getChildCount();
        float f = Utils.MEMORY_PRESSURE_0;
        for (int i = 0; i < childCount; i++) {
            f = Math.max(f, AnonymousClass001.A0B(getChildAt(i)).A01);
        }
        this.mScrimOpacity = f;
        boolean A0G = this.mLeftDragger.A0G();
        boolean A0G2 = this.mRightDragger.A0G();
        if (A0G || A0G2) {
            postInvalidateOnAnimation();
        }
    }

    @Override // android.view.View
    public boolean dispatchGenericMotionEvent(MotionEvent motionEvent) {
        if ((motionEvent.getSource() & 2) == 0 || motionEvent.getAction() == 10 || this.mScrimOpacity <= Utils.MEMORY_PRESSURE_0) {
            return super.dispatchGenericMotionEvent(motionEvent);
        }
        int childCount = getChildCount();
        if (childCount == 0) {
            return false;
        }
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        for (int i = childCount - 1; i >= 0; i--) {
            View childAt = getChildAt(i);
            if (isInBoundsOfChild(x, y, childAt) && !isContentView(childAt) && dispatchTransformedGenericPointerEvent(motionEvent, childAt)) {
                return true;
            }
        }
        return false;
    }

    public void dispatchOnDrawerClosed(View view) {
        View rootView;
        int size;
        C0Ch A0B = AnonymousClass001.A0B(view);
        if ((A0B.A00 & 1) == 1) {
            A0B.A00 = 0;
            List<InterfaceC01280Cg> list = this.mListeners;
            if (list != null && (size = list.size() - 1) >= 0) {
                this.mListeners.get(size);
                throw AnonymousClass001.A0O("onDrawerClosed");
            }
            updateChildrenImportantForAccessibility(view, false);
            updateChildAccessibilityAction(view);
            if (!hasWindowFocus() || (rootView = getRootView()) == null) {
                return;
            }
            rootView.sendAccessibilityEvent(32);
        }
    }

    public void dispatchOnDrawerOpened(View view) {
        int size;
        C0Ch A0B = AnonymousClass001.A0B(view);
        if ((A0B.A00 & 1) == 0) {
            A0B.A00 = 1;
            List<InterfaceC01280Cg> list = this.mListeners;
            if (list != null && (size = list.size() - 1) >= 0) {
                this.mListeners.get(size);
                throw AnonymousClass001.A0O("onDrawerOpened");
            }
            updateChildrenImportantForAccessibility(view, true);
            updateChildAccessibilityAction(view);
            if (hasWindowFocus()) {
                sendAccessibilityEvent(32);
            }
        }
    }

    public View findDrawerWithGravity(int i) {
        int absoluteGravity = Gravity.getAbsoluteGravity(i, getLayoutDirection()) & 7;
        int childCount = getChildCount();
        for (int i2 = 0; i2 < childCount; i2++) {
            View childAt = getChildAt(i2);
            if ((getDrawerViewAbsoluteGravity(childAt) & 7) == absoluteGravity) {
                return childAt;
            }
        }
        return null;
    }

    public View findOpenDrawer() {
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = getChildAt(i);
            if ((AnonymousClass001.A0B(childAt).A00 & 1) == 1) {
                return childAt;
            }
        }
        return null;
    }

    public View findVisibleDrawer() {
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = getChildAt(i);
            if (isDrawerView(childAt) && isDrawerVisible(childAt)) {
                return childAt;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0018, code lost:
    
        if (r2 == 0) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x001a, code lost:
    
        r0 = r3.mLockModeRight;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0025, code lost:
    
        r0 = r3.mLockModeLeft;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0023, code lost:
    
        if (r2 == 0) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0035, code lost:
    
        if (r2 == 0) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x002e, code lost:
    
        r0 = r3.mLockModeStart;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0037, code lost:
    
        r0 = r3.mLockModeEnd;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x002c, code lost:
    
        if (r2 == 0) goto L23;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int getDrawerLockMode(int r4) {
        /*
            r3 = this;
            int r2 = r3.getLayoutDirection()
            r1 = 3
            if (r4 == r1) goto L28
            r0 = 5
            if (r4 == r0) goto L31
            r0 = 8388611(0x800003, float:1.1754948E-38)
            if (r4 == r0) goto L1f
            r0 = 8388613(0x800005, float:1.175495E-38)
            if (r4 != r0) goto L3a
            int r0 = r3.mLockModeEnd
            if (r0 != r1) goto L1e
            if (r2 != 0) goto L25
        L1a:
            int r0 = r3.mLockModeRight
        L1c:
            if (r0 == r1) goto L3a
        L1e:
            return r0
        L1f:
            int r0 = r3.mLockModeStart
            if (r0 != r1) goto L1e
            if (r2 != 0) goto L1a
        L25:
            int r0 = r3.mLockModeLeft
            goto L1c
        L28:
            int r0 = r3.mLockModeLeft
            if (r0 != r1) goto L1e
            if (r2 != 0) goto L37
        L2e:
            int r0 = r3.mLockModeStart
            goto L1c
        L31:
            int r0 = r3.mLockModeRight
            if (r0 != r1) goto L1e
            if (r2 != 0) goto L2e
        L37:
            int r0 = r3.mLockModeEnd
            goto L1c
        L3a:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.drawerlayout.widget.DrawerLayout.getDrawerLockMode(int):int");
    }

    @Nullable
    public CharSequence getDrawerTitle(int i) {
        int absoluteGravity = Gravity.getAbsoluteGravity(i, getLayoutDirection());
        if (absoluteGravity == 3) {
            return this.mTitleLeft;
        }
        if (absoluteGravity == 5) {
            return this.mTitleRight;
        }
        return null;
    }

    public int getDrawerViewAbsoluteGravity(View view) {
        return Gravity.getAbsoluteGravity(AnonymousClass001.A0B(view).A02, getLayoutDirection());
    }

    public float getDrawerViewOffset(View view) {
        return AnonymousClass001.A0B(view).A01;
    }

    @Nullable
    public Drawable getStatusBarBackgroundDrawable() {
        return this.mStatusBarBackground;
    }

    public boolean isContentView(View view) {
        return AnonymousClass001.A1P(AnonymousClass001.A0B(view).A02);
    }

    public boolean isDrawerOpen(@NonNull View view) {
        if (isDrawerView(view)) {
            return (AnonymousClass001.A0B(view).A00 & 1) == 1;
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" is not a drawer", AnonymousClass001.A0h(view, "View ")));
    }

    public boolean isDrawerView(View view) {
        int absoluteGravity = Gravity.getAbsoluteGravity(AnonymousClass001.A0B(view).A02, view.getLayoutDirection());
        return ((absoluteGravity & 3) == 0 && (absoluteGravity & 5) == 0) ? false : true;
    }

    public boolean isDrawerVisible(@NonNull View view) {
        if (isDrawerView(view)) {
            return AnonymousClass001.A1R((AnonymousClass001.A0B(view).A01 > Utils.MEMORY_PRESSURE_0 ? 1 : (AnonymousClass001.A0B(view).A01 == Utils.MEMORY_PRESSURE_0 ? 0 : -1)));
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" is not a drawer", AnonymousClass001.A0h(view, "View ")));
    }

    public boolean isOpen() {
        return isDrawerOpen(8388611);
    }

    public void moveDrawerToOffset(View view, float f) {
        float f2 = AnonymousClass001.A0B(view).A01;
        float width = view.getWidth();
        int i = ((int) (width * f)) - ((int) (f2 * width));
        if (!checkDrawerViewAbsoluteGravity(view, 3)) {
            i = -i;
        }
        view.offsetLeftAndRight(i);
        setDrawerViewOffset(view, f);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        this.mFirstLayout = true;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        this.mFirstLayout = true;
    }

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        Object obj;
        int systemWindowInsetTop;
        super.onDraw(canvas);
        if (!this.mDrawStatusBarBackground || this.mStatusBarBackground == null || (obj = this.mLastInsets) == null || (systemWindowInsetTop = ((WindowInsets) obj).getSystemWindowInsetTop()) <= 0) {
            return;
        }
        this.mStatusBarBackground.setBounds(0, 0, getWidth(), systemWindowInsetTop);
        this.mStatusBarBackground.draw(canvas);
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x0096, code lost:
    
        if (isContentView(r0) == false) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x001b, code lost:
    
        if (r2 != 3) goto L8;
     */
    @Override // android.view.ViewGroup
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onInterceptTouchEvent(android.view.MotionEvent r10) {
        /*
            r9 = this;
            int r2 = r10.getActionMasked()
            X.0CZ r0 = r9.mLeftDragger
            boolean r8 = r0.A0H(r10)
            X.0CZ r0 = r9.mRightDragger
            boolean r0 = r0.A0H(r10)
            r8 = r8 | r0
            r5 = 1
            r6 = 0
            if (r2 == 0) goto L74
            if (r2 == r5) goto L6e
            r1 = 2
            r0 = 3
            if (r2 == r1) goto L2e
            if (r2 == r0) goto L6e
        L1d:
            r1 = 0
        L1e:
            if (r8 != 0) goto L2d
            if (r1 != 0) goto L2d
            boolean r0 = r9.hasPeekingDrawer()
            if (r0 != 0) goto L2d
            boolean r0 = r9.mChildrenCanceledTouch
            if (r0 != 0) goto L2d
            r5 = 0
        L2d:
            return r5
        L2e:
            X.0CZ r7 = r9.mLeftDragger
            float[] r6 = r7.A0B
            int r4 = r6.length
            r3 = 0
        L34:
            if (r3 >= r4) goto L1d
            int r1 = r7.A05
            int r0 = r5 << r3
            r0 = r0 & r1
            if (r0 == 0) goto L6b
            float[] r0 = r7.A0D
            r2 = r0[r3]
            r0 = r6[r3]
            float r2 = r2 - r0
            float[] r0 = r7.A0E
            r1 = r0[r3]
            float[] r0 = r7.A0C
            r0 = r0[r3]
            float r1 = r1 - r0
            float r2 = r2 * r2
            float r1 = r1 * r1
            float r2 = r2 + r1
            int r0 = r7.A06
            int r0 = r0 * r0
            float r0 = (float) r0
            int r0 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r0 <= 0) goto L6b
            X.0vl r0 = r9.mLeftCallback
            androidx.drawerlayout.widget.DrawerLayout r1 = r0.A03
            java.lang.Runnable r0 = r0.A02
            r1.removeCallbacks(r0)
            X.0vl r0 = r9.mRightCallback
            androidx.drawerlayout.widget.DrawerLayout r1 = r0.A03
            java.lang.Runnable r0 = r0.A02
            r1.removeCallbacks(r0)
            goto L1d
        L6b:
            int r3 = r3 + 1
            goto L34
        L6e:
            r9.closeDrawers(r5)
            r9.mChildrenCanceledTouch = r6
            goto L1d
        L74:
            float r4 = r10.getX()
            float r3 = r10.getY()
            r9.mInitialMotionX = r4
            r9.mInitialMotionY = r3
            float r1 = r9.mScrimOpacity
            r0 = 0
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 <= 0) goto L98
            X.0CZ r2 = r9.mLeftDragger
            int r1 = (int) r4
            int r0 = (int) r3
            android.view.View r0 = r2.A0B(r1, r0)
            if (r0 == 0) goto L98
            boolean r0 = r9.isContentView(r0)
            r1 = 1
            if (r0 != 0) goto L99
        L98:
            r1 = 0
        L99:
            r9.mChildrenCanceledTouch = r6
            goto L1e
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.drawerlayout.widget.DrawerLayout.onInterceptTouchEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.view.View
    public Parcelable onSaveInstanceState() {
        SavedState savedState = new SavedState(super.onSaveInstanceState());
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            C0Ch A0B = AnonymousClass001.A0B(getChildAt(i));
            boolean A1S = AnonymousClass001.A1S(A0B.A00, 1);
            boolean z = A0B.A00 == 2;
            if (A1S || z) {
                savedState.A04 = A0B.A02;
                break;
            }
        }
        savedState.A01 = this.mLockModeLeft;
        savedState.A02 = this.mLockModeRight;
        savedState.A03 = this.mLockModeStart;
        savedState.A00 = this.mLockModeEnd;
        return savedState;
    }

    public void open() {
        openDrawer(8388611, true);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public void requestDisallowInterceptTouchEvent(boolean z) {
        super.requestDisallowInterceptTouchEvent(z);
        if (z) {
            closeDrawers(true);
        }
    }

    public void setDrawerTitle(int i, @Nullable CharSequence charSequence) {
        int absoluteGravity = Gravity.getAbsoluteGravity(i, getLayoutDirection());
        if (absoluteGravity == 3) {
            this.mTitleLeft = charSequence;
        } else if (absoluteGravity == 5) {
            this.mTitleRight = charSequence;
        }
    }

    public void setDrawerViewOffset(View view, float f) {
        C0Ch A0B = AnonymousClass001.A0B(view);
        if (f != A0B.A01) {
            A0B.A01 = f;
            dispatchOnDrawerSlide(view, f);
        }
    }

    @Override // android.view.View
    public void onRtlPropertiesChanged(int i) {
        resolveShadowDrawables();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0vn] */
    public DrawerLayout(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mChildAccessibilityDelegate = new C09U() { // from class: X.0vn
            @Override // kotlin.C09U
            public final void A06(View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
                super.A06(view, accessibilityNodeInfoCompat);
                if (DrawerLayout.includeChildForAccessibility(view)) {
                    return;
                }
                accessibilityNodeInfoCompat.A00.setParent(null);
            }
        };
        this.mScrimColor = DEFAULT_SCRIM_COLOR;
        this.mScrimPaint = new Paint();
        this.mFirstLayout = true;
        this.mLockModeLeft = 3;
        this.mLockModeRight = 3;
        this.mLockModeStart = 3;
        this.mLockModeEnd = 3;
        this.mShadowStart = null;
        this.mShadowEnd = null;
        this.mShadowLeft = null;
        this.mShadowRight = null;
        this.mActionDismiss = new C0vp(this);
        setDescendantFocusability(262144);
        Resources resources = getResources();
        float f = resources.getDisplayMetrics().density;
        this.mMinDrawerMargin = (int) ((64.0f * f) + 0.5f);
        float f2 = f * 400.0f;
        C06430vl c06430vl = new C06430vl(this, 3);
        this.mLeftCallback = c06430vl;
        C06430vl c06430vl2 = new C06430vl(this, 5);
        this.mRightCallback = c06430vl2;
        Context context2 = getContext();
        C0CZ c0cz = new C0CZ(context2, this, c06430vl);
        float f3 = 1.0f / 1.0f;
        c0cz.A06 = (int) (c0cz.A06 * f3);
        this.mLeftDragger = c0cz;
        c0cz.A07 = 1;
        c0cz.A01 = f2;
        c06430vl.A00 = c0cz;
        getContext();
        C0CZ c0cz2 = new C0CZ(context2, this, c06430vl2);
        c0cz2.A06 = (int) (c0cz2.A06 * f3);
        this.mRightDragger = c0cz2;
        c0cz2.A07 = 2;
        c0cz2.A01 = f2;
        c06430vl2.A00 = c0cz2;
        setFocusableInTouchMode(true);
        setImportantForAccessibility(1);
        C00890Ai.A06(this, new C09U() { // from class: X.0vo
            public final Rect A00 = new Rect();

            @Override // kotlin.C09U
            public final void A06(View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
                if (DrawerLayout.CAN_HIDE_DESCENDANTS) {
                    super.A06(view, accessibilityNodeInfoCompat);
                } else {
                    AccessibilityNodeInfo accessibilityNodeInfo = accessibilityNodeInfoCompat.A00;
                    AccessibilityNodeInfoCompat accessibilityNodeInfoCompat2 = new AccessibilityNodeInfoCompat(AccessibilityNodeInfo.obtain(accessibilityNodeInfo));
                    super.A06(view, accessibilityNodeInfoCompat2);
                    accessibilityNodeInfo.setSource(view);
                    Object parentForAccessibility = view.getParentForAccessibility();
                    if (parentForAccessibility instanceof View) {
                        accessibilityNodeInfo.setParent((View) parentForAccessibility);
                    }
                    Rect rect = this.A00;
                    AccessibilityNodeInfo accessibilityNodeInfo2 = accessibilityNodeInfoCompat2.A00;
                    accessibilityNodeInfo2.getBoundsInScreen(rect);
                    accessibilityNodeInfo.setBoundsInScreen(rect);
                    accessibilityNodeInfo.setVisibleToUser(accessibilityNodeInfo2.isVisibleToUser());
                    accessibilityNodeInfo.setPackageName(accessibilityNodeInfo2.getPackageName());
                    accessibilityNodeInfo.setClassName(accessibilityNodeInfo2.getClassName());
                    accessibilityNodeInfo.setContentDescription(accessibilityNodeInfo2.getContentDescription());
                    accessibilityNodeInfo.setEnabled(accessibilityNodeInfo2.isEnabled());
                    accessibilityNodeInfo.setFocused(accessibilityNodeInfo2.isFocused());
                    accessibilityNodeInfo.setAccessibilityFocused(accessibilityNodeInfo2.isAccessibilityFocused());
                    accessibilityNodeInfo.setSelected(accessibilityNodeInfo2.isSelected());
                    accessibilityNodeInfo.addAction(accessibilityNodeInfo2.getActions());
                    accessibilityNodeInfo2.recycle();
                    ViewGroup viewGroup = (ViewGroup) view;
                    int childCount = viewGroup.getChildCount();
                    for (int i2 = 0; i2 < childCount; i2++) {
                        View childAt = viewGroup.getChildAt(i2);
                        if (DrawerLayout.includeChildForAccessibility(childAt)) {
                            accessibilityNodeInfo.addChild(childAt);
                        }
                    }
                }
                AccessibilityNodeInfo accessibilityNodeInfo3 = accessibilityNodeInfoCompat.A00;
                accessibilityNodeInfo3.setClassName(DrawerLayout.ACCESSIBILITY_CLASS_NAME);
                accessibilityNodeInfo3.setFocusable(false);
                accessibilityNodeInfo3.setFocused(false);
                accessibilityNodeInfo3.removeAction((AccessibilityNodeInfo.AccessibilityAction) C0BS.A0F.A03);
                accessibilityNodeInfo3.removeAction((AccessibilityNodeInfo.AccessibilityAction) C0BS.A06.A03);
            }

            @Override // kotlin.C09U
            public final boolean A09(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
                if (DrawerLayout.CAN_HIDE_DESCENDANTS || DrawerLayout.includeChildForAccessibility(view)) {
                    return super.A09(viewGroup, view, accessibilityEvent);
                }
                return false;
            }

            @Override // kotlin.C09U
            public final void A03(View view, AccessibilityEvent accessibilityEvent) {
                super.A03(view, accessibilityEvent);
                accessibilityEvent.setClassName(DrawerLayout.ACCESSIBILITY_CLASS_NAME);
            }

            @Override // kotlin.C09U
            public final boolean A08(View view, AccessibilityEvent accessibilityEvent) {
                CharSequence drawerTitle;
                if (accessibilityEvent.getEventType() != 32) {
                    return super.A01.dispatchPopulateAccessibilityEvent(view, accessibilityEvent);
                }
                List<CharSequence> text = accessibilityEvent.getText();
                DrawerLayout drawerLayout = DrawerLayout.this;
                View findVisibleDrawer = drawerLayout.findVisibleDrawer();
                if (findVisibleDrawer == null || (drawerTitle = drawerLayout.getDrawerTitle(drawerLayout.getDrawerViewAbsoluteGravity(findVisibleDrawer))) == null) {
                    return true;
                }
                text.add(drawerTitle);
                return true;
            }
        });
        setMotionEventSplittingEnabled(false);
        if (getFitsSystemWindows()) {
            setOnApplyWindowInsetsListener(new View.OnApplyWindowInsetsListener() { // from class: X.0Cf
                @Override // android.view.View.OnApplyWindowInsetsListener
                public final WindowInsets onApplyWindowInsets(View view, WindowInsets windowInsets) {
                    ((DrawerLayout) view).setChildInsets(windowInsets, AnonymousClass001.A1R(windowInsets.getSystemWindowInsetTop()));
                    return windowInsets.consumeSystemWindowInsets();
                }
            });
            setSystemUiVisibility(1280);
            TypedArray obtainStyledAttributes = context.obtainStyledAttributes(THEME_ATTRS);
            try {
                this.mStatusBarBackground = obtainStyledAttributes.getDrawable(0);
                obtainStyledAttributes.recycle();
            } catch (Throwable th) {
                obtainStyledAttributes.recycle();
                throw th;
            }
        }
        TypedArray obtainStyledAttributes2 = context.obtainStyledAttributes(attributeSet, C14312xU.A00, i, 0);
        if (obtainStyledAttributes2.hasValue(0)) {
            this.mDrawerElevation = obtainStyledAttributes2.getDimension(0, Utils.MEMORY_PRESSURE_0);
        } else {
            getResources();
            this.mDrawerElevation = resources.getDimension(com.oculus.socialplatform.R.dimen.abc_edit_text_inset_top_material);
        }
        obtainStyledAttributes2.recycle();
        this.mNonDrawerViews = AnonymousClass001.A0m();
    }

    public void closeDrawer(@NonNull View view, boolean z) {
        C0CZ c0cz;
        int width;
        if (isDrawerView(view)) {
            C0Ch A0B = AnonymousClass001.A0B(view);
            if (this.mFirstLayout) {
                A0B.A01 = Utils.MEMORY_PRESSURE_0;
                A0B.A00 = 0;
            } else if (z) {
                A0B.A00 |= 4;
                if (checkDrawerViewAbsoluteGravity(view, 3)) {
                    c0cz = this.mLeftDragger;
                    width = -view.getWidth();
                } else {
                    c0cz = this.mRightDragger;
                    width = getWidth();
                }
                c0cz.A0I(view, width, view.getTop());
            } else {
                moveDrawerToOffset(view, Utils.MEMORY_PRESSURE_0);
                updateDrawerState(0, view);
                view.setVisibility(4);
            }
            invalidate();
            return;
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" is not a sliding drawer", AnonymousClass001.A0h(view, "View ")));
    }

    public void closeDrawers() {
        closeDrawers(false);
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new C0Ch(getContext(), attributeSet);
    }

    public int getDrawerLockMode(@NonNull View view) {
        if (isDrawerView(view)) {
            return getDrawerLockMode(AnonymousClass001.A0B(view).A02);
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" is not a drawer", AnonymousClass001.A0h(view, "View ")));
    }

    public boolean isDrawerOpen(int i) {
        View findDrawerWithGravity = findDrawerWithGravity(i);
        if (findDrawerWithGravity != null) {
            return isDrawerOpen(findDrawerWithGravity);
        }
        return false;
    }

    public boolean isDrawerVisible(int i) {
        View findDrawerWithGravity = findDrawerWithGravity(i);
        if (findDrawerWithGravity != null) {
            return isDrawerVisible(findDrawerWithGravity);
        }
        return false;
    }

    public void openDrawer(@NonNull View view, boolean z) {
        if (isDrawerView(view)) {
            C0Ch A0B = AnonymousClass001.A0B(view);
            if (this.mFirstLayout) {
                A0B.A01 = 1.0f;
                A0B.A00 = 1;
                updateChildrenImportantForAccessibility(view, true);
                updateChildAccessibilityAction(view);
            } else if (z) {
                A0B.A00 |= 2;
                if (checkDrawerViewAbsoluteGravity(view, 3)) {
                    this.mLeftDragger.A0I(view, 0, view.getTop());
                } else {
                    this.mRightDragger.A0I(view, getWidth() - view.getWidth(), view.getTop());
                }
            } else {
                moveDrawerToOffset(view, 1.0f);
                updateDrawerState(0, view);
                view.setVisibility(0);
            }
            invalidate();
            return;
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" is not a sliding drawer", AnonymousClass001.A0h(view, "View ")));
    }

    public void setDrawerLockMode(int i, int i2) {
        C0CZ c0cz;
        View findDrawerWithGravity;
        int absoluteGravity = Gravity.getAbsoluteGravity(i2, getLayoutDirection());
        if (i2 != 3) {
            if (i2 != 5) {
                if (i2 != 8388611) {
                    if (i2 == 8388613) {
                        this.mLockModeEnd = i;
                    }
                } else {
                    this.mLockModeStart = i;
                }
            } else {
                this.mLockModeRight = i;
            }
        } else {
            this.mLockModeLeft = i;
        }
        if (i != 0) {
            if (absoluteGravity == 3) {
                c0cz = this.mLeftDragger;
            } else {
                c0cz = this.mRightDragger;
            }
            c0cz.A0C();
            if (i != 1) {
                if (i == 2 && (findDrawerWithGravity = findDrawerWithGravity(absoluteGravity)) != null) {
                    openDrawer(findDrawerWithGravity, true);
                    return;
                }
                return;
            }
            View findDrawerWithGravity2 = findDrawerWithGravity(absoluteGravity);
            if (findDrawerWithGravity2 == null) {
                return;
            }
            closeDrawer(findDrawerWithGravity2, true);
        }
    }

    public void setDrawerShadow(@DrawableRes int i, int i2) {
        setDrawerShadow(getContext().getDrawable(i), i2);
    }

    public void setStatusBarBackground(@Nullable Drawable drawable) {
        this.mStatusBarBackground = drawable;
        invalidate();
    }

    public DrawerLayout(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, com.oculus.socialplatform.R.attr.drawerLayoutStyle);
    }

    public void closeDrawer(int i, boolean z) {
        View findDrawerWithGravity = findDrawerWithGravity(i);
        if (findDrawerWithGravity != null) {
            closeDrawer(findDrawerWithGravity, z);
            return;
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(gravityToString(i), AnonymousClass001.A0i("No drawer view found with gravity ")));
    }

    public void openDrawer(int i, boolean z) {
        View findDrawerWithGravity = findDrawerWithGravity(i);
        if (findDrawerWithGravity != null) {
            openDrawer(findDrawerWithGravity, z);
            return;
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(gravityToString(i), AnonymousClass001.A0i("No drawer view found with gravity ")));
    }

    public void setDrawerLockMode(int i, @NonNull View view) {
        if (isDrawerView(view)) {
            setDrawerLockMode(i, AnonymousClass001.A0B(view).A02);
            return;
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" is not a drawer with appropriate layout_gravity", AnonymousClass001.A0h(view, "View ")));
    }

    public void closeDrawer(@NonNull View view) {
        closeDrawer(view, true);
    }

    public void openDrawer(@NonNull View view) {
        openDrawer(view, true);
    }
}

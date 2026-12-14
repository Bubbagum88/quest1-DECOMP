package X;

import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Point;
import android.graphics.Rect;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.OverScroller;
import android.widget.ScrollView;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.fitnesstracker.R;
import java.lang.reflect.Field;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Cc, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Cc extends ScrollView implements C0H1, InterfaceC009409y, C0Ge, ViewGroup.OnHierarchyChangeListener, C0OF, C0Bs, InterfaceC01730Gz, View.OnLayoutChangeListener {
    public static final int UNSET_CONTENT_OFFSET = -1;
    public static Field sScrollerField;
    public static boolean sTriedToGetScrollerField;
    public final ValueAnimator DEFAULT_FLING_ANIMATOR;
    public boolean mActivelyScrolling;
    public Rect mClippingRect;
    public View mContentView;
    public boolean mDisableIntervalMomentum;
    public boolean mDragging;
    public Drawable mEndBackground;
    public int mEndFillColor;
    public final C01140Bg mFabricViewStateManager;
    public C0F4 mFpsListener;
    public long mLastScrollDispatchTime;
    public final C0F9 mOnScrollDispatchHelper;
    public String mOverflow;
    public final Rect mOverflowInset;
    public boolean mPagingEnabled;
    public C0A8 mPointerEvents;
    public Runnable mPostTouchRunnable;
    public C05820ds mReactBackgroundManager;
    public final C0HI mReactScrollViewScrollState;
    public final Rect mRect;
    public boolean mRemoveClippedSubviews;
    public boolean mScrollEnabled;
    public int mScrollEventThrottle;
    public String mScrollPerfTag;
    public final OverScroller mScroller;
    public boolean mSendMomentumEvents;
    public int mSnapInterval;
    public List mSnapOffsets;
    public int mSnapToAlignment;
    public boolean mSnapToEnd;
    public boolean mSnapToStart;
    public final Rect mTempRect;
    public final C0HL mVelocityHelper;
    public int pendingContentOffsetX;
    public int pendingContentOffsetY;

    private View getContentView() {
        return getChildAt(0);
    }

    private int getItemStartOffset(int i, int i2, int i3, int i4) {
        int i5;
        if (i == 1) {
            return i2;
        }
        if (i == 2) {
            i5 = (i4 - i3) / 2;
        } else {
            if (i != 3) {
                throw AnonymousClass000.A0G(C000200j.A0C("Invalid SnapToAlignment value: ", this.mSnapToAlignment));
            }
            i5 = i4 - i3;
        }
        return i2 - i5;
    }

    private boolean isContentReady() {
        View childAt = getChildAt(0);
        return (childAt == null || childAt.getWidth() == 0 || childAt.getHeight() == 0) ? false : true;
    }

    private void cancelPostTouchScrolling() {
        Runnable runnable = this.mPostTouchRunnable;
        if (runnable != null) {
            removeCallbacks(runnable);
            this.mPostTouchRunnable = null;
            getFlingAnimator().cancel();
        }
    }

    private int correctFlingVelocityY(int i) {
        if (Build.VERSION.SDK_INT != 28) {
            return i;
        }
        float signum = Math.signum(this.mOnScrollDispatchHelper.A01);
        if (signum == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            signum = Math.signum(i);
        }
        return (int) (Math.abs(i) * signum);
    }

    private void disableFpsListener() {
    }

    private void enableFpsListener() {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void flingAndSnap(int i) {
        int floor;
        int ceil;
        int i2;
        int i3;
        int i4;
        int top;
        int top2;
        int height;
        OverScroller overScroller;
        int i5 = i;
        if (getChildCount() > 0) {
            if (this.mSnapInterval == 0 && this.mSnapOffsets == null && this.mSnapToAlignment == 0) {
                smoothScrollAndSnap(i5);
                return;
            }
            boolean z = getFlingAnimator() != this.DEFAULT_FLING_ANIMATOR;
            int maxScrollY = getMaxScrollY();
            int predictFinalScrollPosition = predictFinalScrollPosition(i5);
            if (this.mDisableIntervalMomentum) {
                predictFinalScrollPosition = getScrollY();
            }
            int A04 = AnonymousClass000.A04(this);
            List list = this.mSnapOffsets;
            if (list != null) {
                i4 = AnonymousClass000.A06(list.get(0));
                List list2 = this.mSnapOffsets;
                i3 = AnonymousClass000.A06(list2.get(list2.size() - 1));
                i2 = maxScrollY;
                floor = 0;
                for (int i6 = 0; i6 < this.mSnapOffsets.size(); i6++) {
                    int A06 = AnonymousClass000.A06(this.mSnapOffsets.get(i6));
                    if (A06 <= predictFinalScrollPosition && predictFinalScrollPosition - A06 < predictFinalScrollPosition - floor) {
                        floor = A06;
                    }
                    if (A06 >= predictFinalScrollPosition && A06 - predictFinalScrollPosition < i2 - predictFinalScrollPosition) {
                        i2 = A06;
                    }
                }
            } else {
                int i7 = this.mSnapToAlignment;
                if (i7 != 0) {
                    int i8 = this.mSnapInterval;
                    if (i8 > 0) {
                        double d = i8;
                        double d2 = predictFinalScrollPosition / d;
                        floor = Math.max(getItemStartOffset(i7, (int) (Math.floor(d2) * d), i8, A04), 0);
                        ceil = getItemStartOffset(i7, (int) (Math.ceil(d2) * d), i8, A04);
                    } else {
                        ViewGroup viewGroup = (ViewGroup) getChildAt(0);
                        int i9 = maxScrollY;
                        int i10 = i9;
                        int i11 = 0;
                        int i12 = 0;
                        for (int i13 = 0; i13 < viewGroup.getChildCount(); i13++) {
                            View childAt = viewGroup.getChildAt(i13);
                            int i14 = this.mSnapToAlignment;
                            if (i14 != 1) {
                                if (i14 == 2) {
                                    top2 = childAt.getTop();
                                    height = (A04 - childAt.getHeight()) / 2;
                                } else {
                                    if (i14 != 3) {
                                        throw AnonymousClass000.A0G(C000200j.A0C("Invalid SnapToAlignment value: ", i14));
                                    }
                                    top2 = childAt.getTop();
                                    height = A04 - childAt.getHeight();
                                }
                                top = top2 - height;
                            } else {
                                top = childAt.getTop();
                            }
                            if (top <= predictFinalScrollPosition && predictFinalScrollPosition - top < predictFinalScrollPosition - i11) {
                                i11 = top;
                            }
                            if (top >= predictFinalScrollPosition && top - predictFinalScrollPosition < i10 - predictFinalScrollPosition) {
                                i10 = top;
                            }
                            i9 = Math.min(i9, top);
                            i12 = Math.max(i12, top);
                        }
                        floor = Math.max(i11, i9);
                        i2 = Math.min(i10, i12);
                        i3 = maxScrollY;
                        i4 = 0;
                    }
                } else {
                    double snapInterval = getSnapInterval();
                    double d3 = predictFinalScrollPosition / snapInterval;
                    floor = (int) (Math.floor(d3) * snapInterval);
                    ceil = (int) (Math.ceil(d3) * snapInterval);
                }
                i2 = Math.min(ceil, maxScrollY);
                i3 = maxScrollY;
                i4 = 0;
            }
            int i15 = predictFinalScrollPosition - floor;
            int i16 = i2 - predictFinalScrollPosition;
            int i17 = i2;
            if (Math.abs(i15) < Math.abs(i16)) {
                i17 = floor;
            }
            if (this.mSnapToEnd || predictFinalScrollPosition < i3) {
                if (this.mSnapToStart || predictFinalScrollPosition > i4) {
                    if (i > 0) {
                        if (!z) {
                            i5 = i + ((int) (i16 * 10.0d));
                        }
                        predictFinalScrollPosition = i2;
                    } else if (i < 0) {
                        if (!z) {
                            i5 = i - ((int) (i15 * 10.0d));
                        }
                        predictFinalScrollPosition = floor;
                    } else {
                        i5 = 0;
                        predictFinalScrollPosition = i17;
                    }
                } else if (getScrollY() > i4) {
                    predictFinalScrollPosition = i4;
                }
            } else if (getScrollY() < i3) {
                predictFinalScrollPosition = i3;
            }
            int min = Math.min(Math.max(0, predictFinalScrollPosition), maxScrollY);
            if (z || (overScroller = this.mScroller) == null) {
                reactSmoothScrollTo(getScrollX(), min);
                return;
            }
            this.mActivelyScrolling = true;
            int scrollX = getScrollX();
            int scrollY = getScrollY();
            if (i5 == 0) {
                i5 = min - getScrollY();
            }
            overScroller.fling(scrollX, scrollY, 0, i5, 0, 0, min, min, 0, (min == 0 || min == maxScrollY) ? A04 >> 1 : 0);
            postInvalidateOnAnimation();
        }
    }

    private int getMaxScrollY() {
        return Math.max(0, this.mContentView.getHeight() - AnonymousClass000.A04(this));
    }

    private OverScroller getOverScrollerFromParent() {
        if (!sTriedToGetScrollerField) {
            sTriedToGetScrollerField = true;
            try {
                Field declaredField = ScrollView.class.getDeclaredField("mScroller");
                sScrollerField = declaredField;
                declaredField.setAccessible(true);
            } catch (NoSuchFieldException unused) {
                C0GF.A06("ReactNative", "Failed to get mScroller field for ScrollView! This app will exhibit the bounce-back scrolling bug :(");
            }
        }
        Field field = sScrollerField;
        if (field == null) {
            return null;
        }
        try {
            Object obj = field.get(this);
            if (obj instanceof OverScroller) {
                return (OverScroller) obj;
            }
            C0GF.A06("ReactNative", "Failed to cast mScroller field in ScrollView (probably due to OEM changes to AOSP)! This app will exhibit the bounce-back scrolling bug :(");
            return null;
        } catch (IllegalAccessException e) {
            throw AnonymousClass001.A0J("Failed to get mScroller from ScrollView!", e);
        }
    }

    private int getScrollDelta(View view) {
        view.getDrawingRect(this.mTempRect);
        offsetDescendantRectToMyCoords(view, this.mTempRect);
        return computeScrollDeltaToGetChildRectOnScreen(this.mTempRect);
    }

    private int getSnapInterval() {
        int i = this.mSnapInterval;
        return i == 0 ? getHeight() : i;
    }

    private void handlePostTouchScrolling(int i, int i2) {
        if (this.mPostTouchRunnable == null) {
            if (this.mSendMomentumEvents) {
                C0HJ.A08(this, C0HK.MOMENTUM_BEGIN, i, i2);
            }
            this.mActivelyScrolling = false;
            Runnable runnable = new Runnable() { // from class: X.0FR
                public static final String __redex_internal_original_name = "ReactScrollView$1";
                public boolean A02 = false;
                public boolean A01 = true;
                public int A00 = 0;

                @Override // java.lang.Runnable
                public final void run() {
                    C0Cc c0Cc = C0Cc.this;
                    if (c0Cc.mActivelyScrolling) {
                        c0Cc.mActivelyScrolling = false;
                        this.A00 = 0;
                        this.A01 = true;
                    } else {
                        C0HJ.A05(c0Cc);
                        int i3 = this.A00 + 1;
                        this.A00 = i3;
                        this.A01 = AnonymousClass001.A0i(i3, 3);
                        if (c0Cc.mPagingEnabled && !this.A02) {
                            this.A02 = true;
                            c0Cc.flingAndSnap(0);
                            c0Cc.postOnAnimationDelayed(this, 20L);
                        } else if (c0Cc.mSendMomentumEvents) {
                            C0HJ.A08(c0Cc, C0HK.MOMENTUM_END, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                        }
                    }
                    if (this.A01) {
                        c0Cc.postOnAnimationDelayed(this, 20L);
                    } else {
                        c0Cc.mPostTouchRunnable = null;
                    }
                }
            };
            this.mPostTouchRunnable = runnable;
            postOnAnimationDelayed(runnable, 20L);
        }
    }

    private boolean isScrollPerfLoggingEnabled() {
        return false;
    }

    private void updateScrollAwayState(int i) {
        this.mReactScrollViewScrollState.A01 = i;
        C0HJ.A04(this);
    }

    @Override // android.view.ViewGroup, android.view.View
    public boolean dispatchGenericPointerEvent(MotionEvent motionEvent) {
        if (C0A8.canChildrenBeTouchTarget(this.mPointerEvents)) {
            return super.dispatchGenericPointerEvent(motionEvent);
        }
        return false;
    }

    @Override // android.widget.ScrollView, android.view.View
    public void draw(Canvas canvas) {
        if (this.mEndFillColor != 0) {
            View childAt = getChildAt(0);
            if (this.mEndBackground != null && childAt != null && childAt.getBottom() < getHeight()) {
                this.mEndBackground.setBounds(0, childAt.getBottom(), getWidth(), getHeight());
                this.mEndBackground.draw(canvas);
            }
        }
        getDrawingRect(this.mRect);
        if (!this.mOverflow.equals("visible")) {
            canvas.clipRect(this.mRect);
        }
        super.draw(canvas);
    }

    @Override // X.InterfaceC009409y
    public void getClippingRect(Rect rect) {
        Rect rect2 = this.mClippingRect;
        C01860Id.A02(rect2);
        rect.set(rect2);
    }

    @Override // X.C0Bs
    public C01140Bg getFabricViewStateManager() {
        return this.mFabricViewStateManager;
    }

    @Override // X.C0Ge
    public ValueAnimator getFlingAnimator() {
        return this.DEFAULT_FLING_ANIMATOR;
    }

    public long getLastScrollDispatchTime() {
        return this.mLastScrollDispatchTime;
    }

    @Override // X.C09d
    public String getOverflow() {
        return this.mOverflow;
    }

    @Override // X.C0OF
    public Rect getOverflowInset() {
        return this.mOverflowInset;
    }

    public C0A8 getPointerEvents() {
        return this.mPointerEvents;
    }

    @Override // X.C0H1
    public C0HI getReactScrollViewScrollState() {
        return this.mReactScrollViewScrollState;
    }

    @Override // X.InterfaceC009409y
    public boolean getRemoveClippedSubviews() {
        return this.mRemoveClippedSubviews;
    }

    public boolean getScrollEnabled() {
        return this.mScrollEnabled;
    }

    public int getScrollEventThrottle() {
        return this.mScrollEventThrottle;
    }

    @Override // android.view.ViewGroup.OnHierarchyChangeListener
    public void onChildViewAdded(View view, View view2) {
        this.mContentView = view2;
        view2.addOnLayoutChangeListener(this);
    }

    @Override // android.view.ViewGroup.OnHierarchyChangeListener
    public void onChildViewRemoved(View view, View view2) {
        this.mContentView.removeOnLayoutChangeListener(this);
        this.mContentView = null;
    }

    @Override // android.widget.ScrollView, android.view.ViewGroup
    public boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        if (this.mScrollEnabled) {
            if (!C0A8.canChildrenBeTouchTarget(this.mPointerEvents)) {
                return true;
            }
            try {
                if (super.onInterceptTouchEvent(motionEvent)) {
                    handleInterceptedTouchEvent(motionEvent);
                    return true;
                }
            } catch (IllegalArgumentException e) {
                C0GF.A0B("Error intercepting touch event.", e);
                return false;
            }
        }
        return false;
    }

    @Override // android.widget.ScrollView, android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int i5 = this.pendingContentOffsetX;
        if (i5 == -1) {
            i5 = getScrollX();
        }
        int i6 = this.pendingContentOffsetY;
        if (i6 == -1) {
            i6 = getScrollY();
        }
        scrollTo(i5, i6);
        Iterator it = C0HJ.A02.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I("onLayout");
        }
    }

    @Override // android.view.View.OnLayoutChangeListener
    public void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        if (this.mContentView != null) {
            int scrollY = getScrollY();
            int maxScrollY = getMaxScrollY();
            if (scrollY > maxScrollY) {
                scrollTo(getScrollX(), maxScrollY);
            }
        }
    }

    @Override // android.widget.ScrollView, android.view.View
    public void onOverScrolled(int i, int i2, boolean z, boolean z2) {
        int maxScrollY;
        OverScroller overScroller = this.mScroller;
        if (overScroller != null && this.mContentView != null && !overScroller.isFinished() && this.mScroller.getCurrY() != this.mScroller.getFinalY() && i2 >= (maxScrollY = getMaxScrollY())) {
            this.mScroller.abortAnimation();
            i2 = maxScrollY;
        }
        super.onOverScrolled(i, i2, z, z2);
    }

    @Override // android.widget.ScrollView, android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        if (!this.mScrollEnabled || !C0A8.canBeTouchTarget(this.mPointerEvents)) {
            return false;
        }
        this.mVelocityHelper.A00(motionEvent);
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 1) {
            if (this.mDragging) {
                C0HJ.A05(this);
                C0HL c0hl = this.mVelocityHelper;
                float f = c0hl.A00;
                float f2 = c0hl.A01;
                C0HJ.A08(this, C0HK.END_DRAG, f, f2);
                C02o.A00(motionEvent, this);
                this.mDragging = false;
                handlePostTouchScrolling(Math.round(f), Math.round(f2));
            }
        } else if (actionMasked == 0) {
            cancelPostTouchScrolling();
        }
        return super.onTouchEvent(motionEvent);
    }

    @Override // android.widget.ScrollView, android.view.ViewGroup, android.view.ViewParent
    public void requestChildFocus(View view, View view2) {
        if (view2 != null) {
            scrollToChild(view2);
        }
        super.requestChildFocus(view, view2);
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        this.mReactBackgroundManager.A02(i);
    }

    public void setBorderColor(int i, float f, float f2) {
        C05820ds.A00(this.mReactBackgroundManager).A0F(i, f, f2);
    }

    public void setBorderRadius(float f, int i) {
        C05820ds.A00(this.mReactBackgroundManager).A0D(f, i);
    }

    public void setBorderStyle(String str) {
        C05820ds.A00(this.mReactBackgroundManager).A0G(str);
    }

    public void setBorderWidth(int i, float f) {
        C05820ds.A00(this.mReactBackgroundManager).A0E(i, f);
    }

    public void setDecelerationRate(float f) {
        this.mReactScrollViewScrollState.A00 = f;
        OverScroller overScroller = this.mScroller;
        if (overScroller != null) {
            overScroller.setFriction(1.0f - f);
        }
    }

    public void setEndFillColor(int i) {
        if (i != this.mEndFillColor) {
            this.mEndFillColor = i;
            this.mEndBackground = new ColorDrawable(i);
        }
    }

    public void setOverflow(String str) {
        this.mOverflow = str;
        invalidate();
    }

    @Override // X.C0OF
    public void setOverflowInset(int i, int i2, int i3, int i4) {
        this.mOverflowInset.set(i, i2, i3, i4);
    }

    public void setRemoveClippedSubviews(boolean z) {
        if (z && this.mClippingRect == null) {
            this.mClippingRect = AnonymousClass001.A04();
        }
        this.mRemoveClippedSubviews = z;
        updateClippingRect();
    }

    @Override // X.C0Ge
    public void startFlingAnimator(int i, int i2) {
        this.DEFAULT_FLING_ANIMATOR.cancel();
        ValueAnimator valueAnimator = this.DEFAULT_FLING_ANIMATOR;
        Context context = getContext();
        if (!C0HJ.A01) {
            C0HJ.A01 = true;
            try {
                C0HJ.A00 = new C0H3(context).A00();
            } catch (Throwable unused) {
            }
        }
        valueAnimator.setDuration(C0HJ.A00).setIntValues(i, i2);
        this.DEFAULT_FLING_ANIMATOR.start();
    }

    @Override // X.InterfaceC009409y
    public void updateClippingRect() {
        if (this.mRemoveClippedSubviews) {
            C01860Id.A02(this.mClippingRect);
            C009309w.A00(this, this.mClippingRect);
            KeyEvent.Callback childAt = getChildAt(0);
            if (childAt instanceof InterfaceC009409y) {
                ((InterfaceC009409y) childAt).updateClippingRect();
            }
        }
    }

    public C0Cc(Context context, C0F4 c0f4) {
        super(context);
        this.mOnScrollDispatchHelper = new C0F9();
        this.mVelocityHelper = new C0HL();
        this.mRect = AnonymousClass001.A04();
        this.mTempRect = AnonymousClass001.A04();
        this.mOverflowInset = AnonymousClass001.A04();
        this.mOverflow = "hidden";
        this.mPagingEnabled = false;
        this.mScrollEnabled = true;
        this.mFpsListener = null;
        this.mEndFillColor = 0;
        this.mDisableIntervalMomentum = false;
        this.mSnapInterval = 0;
        this.mSnapToStart = true;
        this.mSnapToEnd = true;
        this.mSnapToAlignment = 0;
        this.pendingContentOffsetX = -1;
        this.pendingContentOffsetY = -1;
        this.mFabricViewStateManager = new C01140Bg();
        this.mReactScrollViewScrollState = new C0HI(0);
        this.DEFAULT_FLING_ANIMATOR = ObjectAnimator.ofInt(this, "scrollY", 0, 0);
        this.mPointerEvents = C0A8.AUTO;
        this.mLastScrollDispatchTime = 0L;
        this.mScrollEventThrottle = 0;
        this.mFpsListener = c0f4;
        this.mReactBackgroundManager = new C05820ds(this);
        this.mScroller = getOverScrollerFromParent();
        setOnHierarchyChangeListener(this);
        setScrollBarStyle(ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED);
        C08V.A07(this, new C0NX());
    }

    private int predictFinalScrollPosition(int i) {
        if (getFlingAnimator() == this.DEFAULT_FLING_ANIMATOR) {
            return C0HJ.A03(this, 0, i, 0, getMaxScrollY()).y;
        }
        return getFlingExtrapolatedDistance(i) + C0HJ.A00(this, getScrollY(), this.mReactScrollViewScrollState.A05.y, i);
    }

    private void scrollToChild(View view) {
        Rect A04 = AnonymousClass001.A04();
        view.getDrawingRect(A04);
        offsetDescendantRectToMyCoords(view, A04);
        int computeScrollDeltaToGetChildRectOnScreen = computeScrollDeltaToGetChildRectOnScreen(A04);
        if (computeScrollDeltaToGetChildRectOnScreen != 0) {
            scrollBy(0, computeScrollDeltaToGetChildRectOnScreen);
        }
    }

    private void setPendingContentOffsets(int i, int i2) {
        if (isContentReady()) {
            this.pendingContentOffsetX = -1;
            this.pendingContentOffsetY = -1;
        } else {
            this.pendingContentOffsetX = i;
            this.pendingContentOffsetY = i2;
        }
    }

    private void smoothScrollAndSnap(int i) {
        double snapInterval = getSnapInterval();
        double A00 = C0HJ.A00(this, getScrollY(), this.mReactScrollViewScrollState.A05.y, i);
        double predictFinalScrollPosition = predictFinalScrollPosition(i);
        double d = A00 / snapInterval;
        int floor = (int) Math.floor(d);
        int ceil = (int) Math.ceil(d);
        int round = (int) Math.round(d);
        int round2 = (int) Math.round(predictFinalScrollPosition / snapInterval);
        if (i > 0) {
            if (ceil == floor) {
                ceil++;
            }
            if (round < ceil && round2 > floor) {
                round = ceil;
            }
        } else if (i < 0) {
            if (floor == ceil) {
                floor--;
            }
            if (round > floor && round2 < ceil) {
                round = floor;
            }
        }
        double d2 = round * snapInterval;
        if (d2 != A00) {
            this.mActivelyScrolling = true;
            reactSmoothScrollTo(getScrollX(), (int) d2);
        }
    }

    @Override // android.widget.ScrollView
    public boolean executeKeyEvent(KeyEvent keyEvent) {
        int keyCode = keyEvent.getKeyCode();
        if (this.mScrollEnabled || !(keyCode == 19 || keyCode == 20)) {
            return super.executeKeyEvent(keyEvent);
        }
        return false;
    }

    @Override // android.widget.ScrollView
    public void fling(int i) {
        int correctFlingVelocityY = correctFlingVelocityY(i);
        if (this.mPagingEnabled) {
            flingAndSnap(correctFlingVelocityY);
        } else if (this.mScroller != null) {
            this.mScroller.fling(getScrollX(), getScrollY(), 0, correctFlingVelocityY, 0, 0, 0, Integer.MAX_VALUE, 0, AnonymousClass000.A04(this) >> 1);
            postInvalidateOnAnimation();
        } else {
            super.fling(correctFlingVelocityY);
        }
        handlePostTouchScrolling(0, correctFlingVelocityY);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public boolean getChildVisibleRect(View view, Rect rect, Point point) {
        return super.getChildVisibleRect(view, rect, point);
    }

    public int getFlingExtrapolatedDistance(int i) {
        return C0HJ.A03(this, 0, i, 0, getMaxScrollY()).y;
    }

    public void handleInterceptedTouchEvent(MotionEvent motionEvent) {
        C08U.A00(this).A5K(motionEvent, this);
        C0HJ.A08(this, C0HK.BEGIN_DRAG, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        this.mDragging = true;
        getFlingAnimator().cancel();
    }

    public boolean isPartiallyScrolledInView(View view) {
        int scrollDelta = getScrollDelta(view);
        view.getDrawingRect(this.mTempRect);
        return scrollDelta != 0 && Math.abs(scrollDelta) < this.mTempRect.width();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.mRemoveClippedSubviews) {
            updateClippingRect();
        }
    }

    @Override // android.view.View
    public void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfo accessibilityNodeInfo) {
        super.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        String str = (String) getTag(R.id.react_test_id);
        if (str != null) {
            accessibilityNodeInfo.setViewIdResourceName(str);
        }
    }

    @Override // android.widget.ScrollView, android.widget.FrameLayout, android.view.View
    public void onMeasure(int i, int i2) {
        C0B8.A00(i, i2);
        setMeasuredDimension(View.MeasureSpec.getSize(i), View.MeasureSpec.getSize(i2));
    }

    @Override // android.view.View
    public void onScrollChanged(int i, int i2, int i3, int i4) {
        super.onScrollChanged(i, i2, i3, i4);
        this.mActivelyScrolling = true;
        if (this.mOnScrollDispatchHelper.A00(i, i2)) {
            if (this.mRemoveClippedSubviews) {
                updateClippingRect();
            }
            C0F9 c0f9 = this.mOnScrollDispatchHelper;
            float f = c0f9.A00;
            float f2 = c0f9.A01;
            C0HJ.A05(this);
            C0HJ.A08(this, C0HK.SCROLL, f, f2);
        }
    }

    @Override // android.widget.ScrollView, android.view.View
    public void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (this.mRemoveClippedSubviews) {
            updateClippingRect();
        }
    }

    public void reactSmoothScrollTo(int i, int i2) {
        C0HJ.A06(this, i, i2);
        setPendingContentOffsets(i, i2);
    }

    @Override // android.widget.ScrollView, android.view.View
    public void scrollTo(int i, int i2) {
        super.scrollTo(i, i2);
        C0HJ.A05(this);
        setPendingContentOffsets(i, i2);
    }

    public void setScrollAwayTopPaddingEnabledUnstable(int i) {
        int childCount = getChildCount();
        C01860Id.A05(childCount == 1, "React Native ScrollView always has exactly 1 child; a content View");
        if (childCount > 0) {
            int i2 = 0;
            do {
                getChildAt(i2).setTranslationY(i);
                i2++;
            } while (i2 < childCount);
            setPadding(0, 0, 0, i);
        }
        updateScrollAwayState(i);
        setRemoveClippedSubviews(this.mRemoveClippedSubviews);
    }

    public static /* synthetic */ void access$400(C0Cc c0Cc) {
    }

    public void setDisableIntervalMomentum(boolean z) {
        this.mDisableIntervalMomentum = z;
    }

    @Override // X.InterfaceC01730Gz
    public void setLastScrollDispatchTime(long j) {
        this.mLastScrollDispatchTime = j;
    }

    public void setPagingEnabled(boolean z) {
        this.mPagingEnabled = z;
    }

    public void setPointerEvents(C0A8 c0a8) {
        this.mPointerEvents = c0a8;
    }

    public void setScrollEnabled(boolean z) {
        this.mScrollEnabled = z;
    }

    public void setScrollEventThrottle(int i) {
        this.mScrollEventThrottle = i;
    }

    public void setScrollPerfTag(String str) {
        this.mScrollPerfTag = str;
    }

    public void setSendMomentumEvents(boolean z) {
        this.mSendMomentumEvents = z;
    }

    public void setSnapInterval(int i) {
        this.mSnapInterval = i;
    }

    public void setSnapOffsets(List list) {
        this.mSnapOffsets = list;
    }

    public void setSnapToAlignment(int i) {
        this.mSnapToAlignment = i;
    }

    public void setSnapToEnd(boolean z) {
        this.mSnapToEnd = z;
    }

    public void setSnapToStart(boolean z) {
        this.mSnapToStart = z;
    }

    public void flashScrollIndicators() {
        awakenScrollBars();
    }

    public C0Cc(Context context) {
        this(context, null);
    }

    public void setBorderRadius(float f) {
        this.mReactBackgroundManager.A01(f);
    }
}

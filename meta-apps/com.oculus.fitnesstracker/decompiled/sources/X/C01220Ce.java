package X;

import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Point;
import android.graphics.Rect;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.view.FocusFinder;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.widget.HorizontalScrollView;
import android.widget.OverScroller;
import com.facebook.react.modules.i18nmanager.I18nUtil;
import com.facebook.react.uimanager.BaseViewManager;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Ce, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01220Ce extends HorizontalScrollView implements C0H1, InterfaceC009409y, C0Ge, C0OF, C0Bs, InterfaceC01730Gz {
    public static boolean DEBUG_MODE = false;
    public static int NO_SCROLL_POSITION = Integer.MIN_VALUE;
    public static String TAG = "ReactHorizontalScrollView";
    public static final int UNSET_CONTENT_OFFSET = -1;
    public static Field sScrollerField;
    public static boolean sTriedToGetScrollerField;
    public final ValueAnimator DEFAULT_FLING_ANIMATOR;
    public boolean mActivelyScrolling;
    public Rect mClippingRect;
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
    public boolean mPagedArrowScrolling;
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
    public int mScrollXAfterMeasure;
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

    public static void A00(View view) {
        if (DEBUG_MODE) {
            view.getId();
        }
    }

    private void cancelPostTouchScrolling() {
        Runnable runnable = this.mPostTouchRunnable;
        if (runnable != null) {
            removeCallbacks(runnable);
            this.mPostTouchRunnable = null;
            getFlingAnimator().cancel();
        }
    }

    private void disableFpsListener() {
    }

    private void enableFpsListener() {
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x0121, code lost:
    
        if (r2 == r11) goto L68;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void flingAndSnap(int r23) {
        /*
            Method dump skipped, instructions count: 449
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01220Ce.flingAndSnap(int):void");
    }

    private OverScroller getOverScrollerFromParent() {
        if (!sTriedToGetScrollerField) {
            sTriedToGetScrollerField = true;
            try {
                Field declaredField = HorizontalScrollView.class.getDeclaredField("mScroller");
                sScrollerField = declaredField;
                declaredField.setAccessible(true);
            } catch (NoSuchFieldException unused) {
                C0GF.A06(TAG, "Failed to get mScroller field for HorizontalScrollView! This app will exhibit the bounce-back scrolling bug :(");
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
            C0GF.A06(TAG, "Failed to cast mScroller field in HorizontalScrollView (probably due to OEM changes to AOSP)! This app will exhibit the bounce-back scrolling bug :(");
            return null;
        } catch (IllegalAccessException e) {
            throw AnonymousClass001.A0J("Failed to get mScroller from HorizontalScrollView!", e);
        }
    }

    private int getScrollDelta(View view) {
        view.getDrawingRect(this.mTempRect);
        offsetDescendantRectToMyCoords(view, this.mTempRect);
        return computeScrollDeltaToGetChildRectOnScreen(this.mTempRect);
    }

    private int getSnapInterval() {
        int i = this.mSnapInterval;
        return i == 0 ? getWidth() : i;
    }

    private boolean isScrollPerfLoggingEnabled() {
        return false;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void addFocusables(ArrayList arrayList, int i, int i2) {
        if (!this.mPagingEnabled || this.mPagedArrowScrolling) {
            super.addFocusables(arrayList, i, i2);
            return;
        }
        ArrayList A0i = AnonymousClass000.A0i();
        super.addFocusables(A0i, i, i2);
        Iterator it = A0i.iterator();
        while (it.hasNext()) {
            View view = (View) it.next();
            if (AnonymousClass000.A1Q(getScrollDelta(view)) || isPartiallyScrolledInView(view) || view.isFocused()) {
                arrayList.add(view);
            }
        }
    }

    @Override // android.widget.HorizontalScrollView
    public boolean arrowScroll(int i) {
        if (!this.mPagingEnabled) {
            return super.arrowScroll(i);
        }
        boolean z = true;
        this.mPagedArrowScrolling = true;
        if (getChildCount() > 0) {
            View findNextFocus = FocusFinder.getInstance().findNextFocus(this, findFocus(), i);
            View childAt = getChildAt(0);
            if (childAt == null || findNextFocus == null || findNextFocus.getParent() != childAt) {
                smoothScrollToNextPage(i);
            } else {
                if (!AnonymousClass000.A1Q(getScrollDelta(findNextFocus)) && !isMostlyScrolledInView(findNextFocus)) {
                    smoothScrollToNextPage(i);
                }
                findNextFocus.requestFocus();
            }
        } else {
            z = false;
        }
        this.mPagedArrowScrolling = false;
        return z;
    }

    @Override // android.view.ViewGroup, android.view.View
    public boolean dispatchGenericPointerEvent(MotionEvent motionEvent) {
        if (C0A8.canChildrenBeTouchTarget(this.mPointerEvents)) {
            return super.dispatchGenericPointerEvent(motionEvent);
        }
        return false;
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public void draw(Canvas canvas) {
        if (this.mEndFillColor != 0) {
            View childAt = getChildAt(0);
            if (this.mEndBackground != null && childAt != null && childAt.getRight() < getWidth()) {
                this.mEndBackground.setBounds(childAt.getRight(), 0, getWidth(), getHeight());
                this.mEndBackground.draw(canvas);
            }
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

    @Override // android.widget.HorizontalScrollView, android.view.ViewGroup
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

    @Override // android.widget.HorizontalScrollView, android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        OverScroller overScroller;
        if (DEBUG_MODE) {
            getId();
        }
        int i5 = this.mScrollXAfterMeasure;
        if (i5 != NO_SCROLL_POSITION && (overScroller = this.mScroller) != null && i5 != overScroller.getFinalX() && !this.mScroller.isFinished()) {
            A00(this);
            OverScroller overScroller2 = this.mScroller;
            overScroller2.startScroll(this.mScrollXAfterMeasure, overScroller2.getFinalY(), 0, 0);
            this.mScroller.forceFinished(true);
            this.mScrollXAfterMeasure = NO_SCROLL_POSITION;
        }
        int i6 = this.pendingContentOffsetX;
        if (i6 == -1) {
            i6 = getScrollX();
        }
        int i7 = this.pendingContentOffsetY;
        if (i7 == -1) {
            i7 = getScrollY();
        }
        scrollTo(i6, i7);
        Iterator it = C0HJ.A02.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I("onLayout");
        }
    }

    @Override // android.view.View
    public void onScrollChanged(int i, int i2, int i3, int i4) {
        if (DEBUG_MODE) {
            getId();
        }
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

    @Override // android.widget.HorizontalScrollView, android.view.View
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

    @Override // android.widget.HorizontalScrollView, android.view.ViewGroup, android.view.ViewParent
    public void requestChildFocus(View view, View view2) {
        if (view2 != null && !this.mPagingEnabled) {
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

    public C01220Ce(Context context, C0F4 c0f4) {
        super(context);
        this.mScrollXAfterMeasure = NO_SCROLL_POSITION;
        this.mOnScrollDispatchHelper = new C0F9();
        this.mVelocityHelper = new C0HL();
        this.mRect = AnonymousClass001.A04();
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
        this.mPagedArrowScrolling = false;
        this.pendingContentOffsetX = -1;
        this.pendingContentOffsetY = -1;
        this.mFabricViewStateManager = new C01140Bg();
        this.DEFAULT_FLING_ANIMATOR = ObjectAnimator.ofInt(this, "scrollX", 0, 0);
        this.mPointerEvents = C0A8.AUTO;
        this.mLastScrollDispatchTime = 0L;
        this.mScrollEventThrottle = 0;
        this.mTempRect = AnonymousClass001.A04();
        this.mReactBackgroundManager = new C05820ds(this);
        this.mFpsListener = c0f4;
        C08V.A07(this, new C0NX());
        this.mScroller = getOverScrollerFromParent();
        this.mReactScrollViewScrollState = new C0HI(I18nUtil.A00().A02(context) ? 1 : 0);
    }

    private void handlePostTouchScrolling(int i, int i2) {
        A00(this);
        if (this.mPostTouchRunnable == null) {
            if (this.mSendMomentumEvents) {
                C0HJ.A08(this, C0HK.MOMENTUM_BEGIN, i, i2);
            }
            this.mActivelyScrolling = false;
            Runnable runnable = new Runnable() { // from class: X.0FF
                public static final String __redex_internal_original_name = "ReactHorizontalScrollView$1";
                public boolean A02 = false;
                public boolean A01 = true;
                public int A00 = 0;

                @Override // java.lang.Runnable
                public final void run() {
                    C01220Ce c01220Ce = C01220Ce.this;
                    if (c01220Ce.mActivelyScrolling) {
                        c01220Ce.mActivelyScrolling = false;
                        this.A00 = 0;
                        this.A01 = true;
                    } else {
                        C0HJ.A05(c01220Ce);
                        int i3 = this.A00 + 1;
                        this.A00 = i3;
                        this.A01 = AnonymousClass001.A0i(i3, 3);
                        if (c01220Ce.mPagingEnabled && !this.A02) {
                            this.A02 = true;
                            c01220Ce.flingAndSnap(0);
                            c01220Ce.postOnAnimationDelayed(this, 20L);
                        } else if (c01220Ce.mSendMomentumEvents) {
                            C0HJ.A08(c01220Ce, C0HK.MOMENTUM_END, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                        }
                    }
                    if (this.A01) {
                        c01220Ce.postOnAnimationDelayed(this, 20L);
                    } else {
                        c01220Ce.mPostTouchRunnable = null;
                    }
                }
            };
            this.mPostTouchRunnable = runnable;
            postOnAnimationDelayed(runnable, 20L);
        }
    }

    private boolean isMostlyScrolledInView(View view) {
        int scrollDelta = getScrollDelta(view);
        view.getDrawingRect(this.mTempRect);
        return scrollDelta != 0 && Math.abs(scrollDelta) < (this.mTempRect.width() >> 1);
    }

    private boolean isScrolledInView(View view) {
        return AnonymousClass000.A1Q(getScrollDelta(view));
    }

    private int predictFinalScrollPosition(int i) {
        int max = Math.max(0, computeHorizontalScrollRange() - getWidth());
        if (getFlingAnimator() == this.DEFAULT_FLING_ANIMATOR) {
            return C0HJ.A03(this, i, 0, max, 0).x;
        }
        return getFlingExtrapolatedDistance(i) + C0HJ.A00(this, getScrollX(), this.mReactScrollViewScrollState.A05.x, i);
    }

    private void scrollToChild(View view) {
        int scrollDelta = getScrollDelta(view);
        if (scrollDelta != 0) {
            scrollBy(scrollDelta, 0);
        }
    }

    private void setPendingContentOffsets(int i, int i2) {
        A00(this);
        if (isContentReady()) {
            this.pendingContentOffsetX = -1;
            this.pendingContentOffsetY = -1;
        } else {
            this.pendingContentOffsetX = i;
            this.pendingContentOffsetY = i2;
        }
    }

    private void smoothScrollAndSnap(int i) {
        A00(this);
        double snapInterval = getSnapInterval();
        double A00 = C0HJ.A00(this, getScrollX(), this.mReactScrollViewScrollState.A05.x, i);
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
            reactSmoothScrollTo((int) d2, getScrollY());
        }
    }

    private void smoothScrollToNextPage(int i) {
        A00(this);
        int width = getWidth();
        int scrollX = getScrollX();
        int i2 = scrollX / width;
        if (scrollX % width != 0) {
            i2++;
        }
        int i3 = i2 + 1;
        if (i == 17) {
            i3 = i2 - 1;
        }
        if (i3 < 0) {
            i3 = 0;
        }
        reactSmoothScrollTo(i3 * width, getScrollY());
        handlePostTouchScrolling(0, 0);
    }

    @Override // android.widget.HorizontalScrollView
    public boolean executeKeyEvent(KeyEvent keyEvent) {
        int keyCode = keyEvent.getKeyCode();
        if (this.mScrollEnabled || !(keyCode == 21 || keyCode == 22)) {
            return super.executeKeyEvent(keyEvent);
        }
        return false;
    }

    @Override // android.widget.HorizontalScrollView
    public void fling(int i) {
        A00(this);
        int abs = (int) (Math.abs(i) * Math.signum(this.mOnScrollDispatchHelper.A00));
        if (this.mPagingEnabled) {
            flingAndSnap(abs);
        } else if (this.mScroller != null) {
            this.mScroller.fling(getScrollX(), getScrollY(), abs, 0, 0, Integer.MAX_VALUE, 0, 0, ((getWidth() - getPaddingStart()) - getPaddingEnd()) >> 1, 0);
            postInvalidateOnAnimation();
        } else {
            super.fling(abs);
        }
        handlePostTouchScrolling(abs, 0);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public boolean getChildVisibleRect(View view, Rect rect, Point point) {
        return super.getChildVisibleRect(view, rect, point);
    }

    public int getFlingExtrapolatedDistance(int i) {
        return C0HJ.A03(this, i, 0, Math.max(0, computeHorizontalScrollRange() - getWidth()), 0).x;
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
    public void onDraw(Canvas canvas) {
        A00(this);
        getDrawingRect(this.mRect);
        if (!this.mOverflow.equals("visible")) {
            canvas.clipRect(this.mRect);
        }
        super.onDraw(canvas);
    }

    @Override // android.widget.HorizontalScrollView, android.widget.FrameLayout, android.view.View
    public void onMeasure(int i, int i2) {
        OverScroller overScroller;
        C0B8.A00(i, i2);
        int size = View.MeasureSpec.getSize(i);
        int size2 = View.MeasureSpec.getSize(i2);
        A00(this);
        boolean z = getMeasuredHeight() != size2;
        setMeasuredDimension(size, size2);
        if (!z || (overScroller = this.mScroller) == null) {
            return;
        }
        this.mScrollXAfterMeasure = overScroller.getCurrX();
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public void onOverScrolled(int i, int i2, boolean z, boolean z2) {
        int computeHorizontalScrollRange;
        A00(this);
        OverScroller overScroller = this.mScroller;
        if (overScroller != null && !overScroller.isFinished() && this.mScroller.getCurrX() != this.mScroller.getFinalX() && i >= (computeHorizontalScrollRange = computeHorizontalScrollRange() - getWidth())) {
            this.mScroller.abortAnimation();
            i = computeHorizontalScrollRange;
        }
        super.onOverScrolled(i, i2, z, z2);
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (this.mRemoveClippedSubviews) {
            updateClippingRect();
        }
    }

    @Override // android.widget.HorizontalScrollView
    public boolean pageScroll(int i) {
        boolean pageScroll = super.pageScroll(i);
        if (this.mPagingEnabled && pageScroll) {
            handlePostTouchScrolling(0, 0);
        }
        return pageScroll;
    }

    public void reactSmoothScrollTo(int i, int i2) {
        C0HJ.A06(this, i, i2);
        setPendingContentOffsets(i, i2);
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public void scrollTo(int i, int i2) {
        A00(this);
        super.scrollTo(i, i2);
        C0HJ.A05(this);
        setPendingContentOffsets(i, i2);
    }

    public static /* synthetic */ void access$400(C01220Ce c01220Ce) {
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

    public C01220Ce(Context context) {
        this(context, null);
    }

    public void setBorderRadius(float f) {
        this.mReactBackgroundManager.A01(f);
    }
}

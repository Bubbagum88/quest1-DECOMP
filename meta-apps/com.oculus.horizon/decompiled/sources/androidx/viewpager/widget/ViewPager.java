package androidx.viewpager.widget;

import android.R;
import android.content.Context;
import android.database.DataSetObserver;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.SystemClock;
import android.util.AttributeSet;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.VelocityTracker;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.animation.Interpolator;
import android.widget.EdgeEffect;
import android.widget.Scroller;
import androidx.annotation.CallSuper;
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import androidx.customview.view.AbsSavedState;
import androidx.viewpager.widget.ViewPager;
import com.oculus.qplclient.Utils;
import java.lang.annotation.ElementType;
import java.lang.annotation.Inherited;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass094;
import kotlin.C07620os;
import kotlin.C07670ox;
import kotlin.C0HE;
import kotlin.C0HL;
import kotlin.C0HN;
import kotlin.C0HO;
import kotlin.C0HP;
import kotlin.C0HQ;
import kotlin.C0HR;
import kotlin.C0HS;
import kotlin.C0HU;

/* loaded from: classes.dex */
public class ViewPager extends ViewGroup {
    public static final String ACCESSIBILITY_CLASS_NAME = "androidx.viewpager.widget.ViewPager";
    public static final int CLOSE_ENOUGH = 2;
    public static final boolean DEBUG = false;
    public static final int DEFAULT_GUTTER_SIZE = 16;
    public static final int DEFAULT_OFFSCREEN_PAGES = 1;
    public static final int DRAW_ORDER_DEFAULT = 0;
    public static final int DRAW_ORDER_FORWARD = 1;
    public static final int DRAW_ORDER_REVERSE = 2;
    public static final int INVALID_POINTER = -1;
    public static final int MAX_SETTLE_DURATION = 600;
    public static final int MIN_DISTANCE_FOR_FLING = 25;
    public static final int MIN_FLING_VELOCITY = 400;
    public static final int SCROLL_STATE_DRAGGING = 1;
    public static final int SCROLL_STATE_IDLE = 0;
    public static final int SCROLL_STATE_SETTLING = 2;
    public static final String TAG = "ViewPager";
    public int mActivePointerId;
    public C0HE mAdapter;
    public List<C0HP> mAdapterChangeListeners;
    public int mBottomPageBounds;
    public boolean mCalledSuper;
    public int mCloseEnough;
    public int mCurItem;
    public int mDecorChildCount;
    public int mDefaultGutterSize;
    public boolean mDragInGutterEnabled;
    public int mDrawingOrder;
    public ArrayList<View> mDrawingOrderedChildren;
    public final Runnable mEndScrollRunnable;
    public int mExpectedAdapterCount;
    public long mFakeDragBeginTime;
    public boolean mFakeDragging;
    public boolean mFirstLayout;
    public float mFirstOffset;
    public int mFlingDistance;
    public int mGutterSize;
    public boolean mInLayout;
    public float mInitialMotionX;
    public float mInitialMotionY;
    public C0HQ mInternalPageChangeListener;
    public boolean mIsBeingDragged;
    public boolean mIsScrollStarted;
    public boolean mIsUnableToDrag;
    public final ArrayList<C0HN> mItems;
    public float mLastMotionX;
    public float mLastMotionY;
    public float mLastOffset;
    public EdgeEffect mLeftEdge;
    public Drawable mMarginDrawable;
    public int mMaximumVelocity;
    public int mMinimumVelocity;
    public C0HS mObserver;
    public int mOffscreenPageLimit;
    public C0HQ mOnPageChangeListener;
    public List<C0HQ> mOnPageChangeListeners;
    public int mPageMargin;
    public C0HR mPageTransformer;
    public int mPageTransformerLayerType;
    public boolean mPopulatePending;
    public Parcelable mRestoredAdapterState;
    public ClassLoader mRestoredClassLoader;
    public int mRestoredCurItem;
    public EdgeEffect mRightEdge;
    public int mScrollState;
    public Scroller mScroller;
    public boolean mScrollingCacheEnabled;
    public final C0HN mTempItem;
    public final Rect mTempRect;
    public int mTopPageBounds;
    public int mTouchSlop;
    public VelocityTracker mVelocityTracker;
    public static final int[] LAYOUT_ATTRS = {R.attr.layout_gravity};
    public static final Comparator<C0HN> COMPARATOR = new Comparator<C0HN>() { // from class: X.0HJ
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(C0HN c0hn, C0HN c0hn2) {
            return c0hn.A02 - c0hn2.A02;
        }
    };
    public static final Interpolator sInterpolator = new Interpolator() { // from class: X.0HK
        @Override // android.animation.TimeInterpolator
        public final float getInterpolation(float f) {
            float f2 = f - 1.0f;
            return (f2 * f2 * f2 * f2 * f2) + 1.0f;
        }
    };
    public static final C0HU sPositionComparator = new Comparator<View>() { // from class: X.0HU
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(View view, View view2) {
            C0HO c0ho = (C0HO) view.getLayoutParams();
            C0HO c0ho2 = (C0HO) view2.getLayoutParams();
            boolean z = c0ho.A02;
            if (z != c0ho2.A02) {
                return z ? 1 : -1;
            }
            return 0;
        }
    };

    @Target({ElementType.TYPE})
    @Inherited
    @Retention(RetentionPolicy.RUNTIME)
    public @interface DecorView {
    }

    public static class SavedState extends AbsSavedState {
        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.ClassLoaderCreator<SavedState>() { // from class: X.0HT
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
                return new ViewPager.SavedState(parcel, null);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
                return new ViewPager.SavedState[i];
            }

            @Override // android.os.Parcelable.ClassLoaderCreator
            public final /* bridge */ /* synthetic */ ViewPager.SavedState createFromParcel(Parcel parcel, ClassLoader classLoader) {
                return new ViewPager.SavedState(parcel, classLoader);
            }
        };
        public int A00;
        public Parcelable A01;
        public ClassLoader A02;

        public final String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("FragmentPager.SavedState{");
            sbA0f.append(Integer.toHexString(System.identityHashCode(this)));
            sbA0f.append(" position=");
            sbA0f.append(this.A00);
            return AnonymousClass000.A0U("}", sbA0f);
        }

        @Override // androidx.customview.view.AbsSavedState, android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            super.writeToParcel(parcel, i);
            parcel.writeInt(this.A00);
            parcel.writeParcelable(this.A01, i);
        }

        public SavedState(@NonNull Parcelable parcelable) {
            super(parcelable);
        }

        public SavedState(Parcel parcel, ClassLoader classLoader) {
            super(parcel, classLoader);
            classLoader = classLoader == null ? getClass().getClassLoader() : classLoader;
            this.A00 = parcel.readInt();
            this.A01 = parcel.readParcelable(classLoader);
            this.A02 = classLoader;
        }
    }

    private void endDrag() {
        this.mIsBeingDragged = false;
        this.mIsUnableToDrag = false;
        VelocityTracker velocityTracker = this.mVelocityTracker;
        if (velocityTracker != null) {
            velocityTracker.recycle();
            this.mVelocityTracker = null;
        }
    }

    private void removeNonDecorViews() {
        int i = 0;
        while (i < getChildCount()) {
            if (!((C0HO) getChildAt(i).getLayoutParams()).A02) {
                removeViewAt(i);
                i--;
            }
            i++;
        }
    }

    private boolean resetTouch() {
        this.mActivePointerId = -1;
        endDrag();
        this.mLeftEdge.onRelease();
        this.mRightEdge.onRelease();
        return this.mLeftEdge.isFinished() || this.mRightEdge.isFinished();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void addTouchables(ArrayList<View> arrayList) {
        C0HN c0hnInfoForChild;
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            if (childAt.getVisibility() == 0 && (c0hnInfoForChild = infoForChild(childAt)) != null && c0hnInfoForChild.A02 == this.mCurItem) {
                childAt.addTouchables(arrayList);
            }
        }
    }

    @Override // android.view.View
    public void computeScroll() {
        this.mIsScrollStarted = true;
        if (this.mScroller.isFinished() || !this.mScroller.computeScrollOffset()) {
            completeScroll(true);
            return;
        }
        int scrollX = getScrollX();
        int scrollY = getScrollY();
        int currX = this.mScroller.getCurrX();
        int currY = this.mScroller.getCurrY();
        if (scrollX != currX || scrollY != currY) {
            scrollTo(currX, currY);
            if (!pageScrolled(currX)) {
                this.mScroller.abortAnimation();
                scrollTo(0, currY);
            }
        }
        postInvalidateOnAnimation();
    }

    public C0HN infoForChild(View view) {
        ArrayList<C0HN> arrayList = this.mItems;
        if (0 >= arrayList.size()) {
            return null;
        }
        arrayList.get(0);
        throw AnonymousClass000.A0K("isViewFromObject");
    }

    public C0HN infoForPosition(int i) {
        int i2 = 0;
        while (true) {
            ArrayList<C0HN> arrayList = this.mItems;
            if (i2 >= arrayList.size()) {
                return null;
            }
            C0HN c0hn = arrayList.get(i2);
            if (c0hn.A02 == i) {
                return c0hn;
            }
            i2++;
        }
    }

    public void initViewPager() {
        setWillNotDraw(false);
        setDescendantFocusability(262144);
        setFocusable(true);
        Context context = getContext();
        this.mScroller = new Scroller(context, sInterpolator);
        ViewConfiguration viewConfiguration = ViewConfiguration.get(context);
        float f = context.getResources().getDisplayMetrics().density;
        this.mTouchSlop = viewConfiguration.getScaledPagingTouchSlop();
        this.mMinimumVelocity = (int) (400.0f * f);
        this.mMaximumVelocity = viewConfiguration.getScaledMaximumFlingVelocity();
        this.mLeftEdge = new EdgeEffect(context);
        this.mRightEdge = new EdgeEffect(context);
        this.mFlingDistance = (int) (25.0f * f);
        this.mCloseEnough = (int) (2.0f * f);
        this.mDefaultGutterSize = (int) (f * 16.0f);
        setAccessibilityDelegate(new AnonymousClass094() { // from class: X.0oi
            @Override // kotlin.AnonymousClass094
            public final void A00(View view, AccessibilityEvent accessibilityEvent) {
                super.A00(view, accessibilityEvent);
                accessibilityEvent.setClassName(ViewPager.ACCESSIBILITY_CLASS_NAME);
                accessibilityEvent.setScrollable(false);
                accessibilityEvent.getEventType();
            }

            @Override // kotlin.AnonymousClass094
            public final void A01(View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
                super.A01(view, accessibilityNodeInfoCompat);
                AccessibilityNodeInfo accessibilityNodeInfo = accessibilityNodeInfoCompat.A00;
                accessibilityNodeInfo.setClassName(ViewPager.ACCESSIBILITY_CLASS_NAME);
                accessibilityNodeInfo.setScrollable(false);
            }

            @Override // kotlin.AnonymousClass094
            public final boolean A02(View view, int i, Bundle bundle) {
                return super.A02(view, i, bundle);
            }
        }.A00);
        if (getImportantForAccessibility() == 0) {
            setImportantForAccessibility(1);
        }
        final C07620os c07620os = new C07620os(this);
        if (Build.VERSION.SDK_INT < 30) {
            setTag(com.oculus.horizon.R.id.tag_on_apply_window_listener, c07620os);
        }
        setOnApplyWindowInsetsListener(new View.OnApplyWindowInsetsListener() { // from class: X.0A2
            public C01080Aq A00 = null;

            public static int A00(Rect rect, View view, C01080Aq c01080Aq, int i) {
                C0Am c0Am = C0AK.A00(view, c01080Aq).A00;
                rect.left = Math.min(c0Am.A01().A01, rect.left);
                rect.top = Math.min(c0Am.A01().A03, rect.top);
                rect.right = Math.min(c0Am.A01().A02, rect.right);
                rect.bottom = Math.min(c0Am.A01().A00, rect.bottom);
                return i + 1;
            }

            /* JADX WARN: Removed duplicated region for block: B:14:0x0066  */
            @Override // android.view.View.OnApplyWindowInsetsListener
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final android.view.WindowInsets onApplyWindowInsets(android.view.View r10, android.view.WindowInsets r11) {
                /*
                    r9 = this;
                    X.0Aq r3 = kotlin.C01080Aq.A00(r10, r11)
                    int r6 = android.os.Build.VERSION.SDK_INT
                    r5 = 30
                    if (r6 >= r5) goto L66
                    android.view.View r1 = r2
                    r0 = 2131296347(0x7f09005b, float:1.8210608E38)
                    java.lang.Object r0 = r1.getTag(r0)
                    android.view.View$OnApplyWindowInsetsListener r0 = (android.view.View.OnApplyWindowInsetsListener) r0
                    if (r0 == 0) goto L1a
                    r0.onApplyWindowInsets(r1, r11)
                L1a:
                    X.0Aq r0 = r9.A00
                    boolean r0 = r3.equals(r0)
                    if (r0 == 0) goto L66
                    X.09l r2 = r3
                    X.0os r2 = (kotlin.C07620os) r2
                    X.0Aq r7 = kotlin.C0AK.A01(r10, r3)
                    X.0Am r1 = r7.A00
                    boolean r0 = r1.A0B()
                    if (r0 != 0) goto Le6
                    android.graphics.Rect r5 = r2.A00
                    X.06G r0 = r1.A01()
                    int r0 = r0.A01
                    r5.left = r0
                    X.06G r0 = r1.A01()
                    int r0 = r0.A03
                    r5.top = r0
                    X.06G r0 = r1.A01()
                    int r0 = r0.A02
                    r5.right = r0
                    X.06G r0 = r1.A01()
                    int r0 = r0.A00
                    r5.bottom = r0
                    r3 = 0
                    androidx.viewpager.widget.ViewPager r2 = r2.A01
                    int r1 = r2.getChildCount()
                L5b:
                    if (r3 >= r1) goto Lcc
                    android.view.View r0 = r2.getChildAt(r3)
                    int r3 = A00(r5, r0, r7, r3)
                    goto L5b
                L66:
                    r9.A00 = r3
                    X.09l r1 = r3
                    X.0os r1 = (kotlin.C07620os) r1
                    X.0Aq r7 = kotlin.C0AK.A01(r10, r3)
                    X.0Am r2 = r7.A00
                    boolean r0 = r2.A0B()
                    if (r0 != 0) goto Lc6
                    android.graphics.Rect r8 = r1.A00
                    X.06G r0 = r2.A01()
                    int r0 = r0.A01
                    r8.left = r0
                    X.06G r0 = r2.A01()
                    int r0 = r0.A03
                    r8.top = r0
                    X.06G r0 = r2.A01()
                    int r0 = r0.A02
                    r8.right = r0
                    X.06G r0 = r2.A01()
                    int r0 = r0.A00
                    r8.bottom = r0
                    r3 = 0
                    androidx.viewpager.widget.ViewPager r2 = r1.A01
                    int r1 = r2.getChildCount()
                La1:
                    if (r3 >= r1) goto Lac
                    android.view.View r0 = r2.getChildAt(r3)
                    int r3 = A00(r8, r0, r7, r3)
                    goto La1
                Lac:
                    int r4 = r8.left
                    int r3 = r8.top
                    int r2 = r8.right
                    int r1 = r8.bottom
                    X.0Ak r0 = new X.0Ak
                    r0.<init>(r7)
                    X.06G r1 = kotlin.C06G.A00(r4, r3, r2, r1)
                    X.0Al r0 = r0.A00
                    r0.A01(r1)
                    X.0Aq r7 = r0.A00()
                Lc6:
                    if (r6 >= r5) goto Le6
                    r10.requestApplyInsets()
                    goto Le6
                Lcc:
                    int r4 = r5.left
                    int r3 = r5.top
                    int r2 = r5.right
                    int r1 = r5.bottom
                    X.0Ak r0 = new X.0Ak
                    r0.<init>(r7)
                    X.06G r1 = kotlin.C06G.A00(r4, r3, r2, r1)
                    X.0Al r0 = r0.A00
                    r0.A01(r1)
                    X.0Aq r7 = r0.A00()
                Le6:
                    X.0Am r1 = r7.A00
                    boolean r0 = r1 instanceof kotlin.C07110nh
                    if (r0 == 0) goto Lf1
                    X.0nh r1 = (kotlin.C07110nh) r1
                    android.view.WindowInsets r0 = r1.A04
                    return r0
                Lf1:
                    r0 = 0
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0A2.onApplyWindowInsets(android.view.View, android.view.WindowInsets):android.view.WindowInsets");
            }
        });
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0081  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00a0  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00a8  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00b2  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00b7  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onMeasure(int r18, int r19) {
        /*
            Method dump skipped, instructions count: 248
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.viewpager.widget.ViewPager.onMeasure(int, int):void");
    }

    /* JADX WARN: Type inference failed for: r0v11, types: [X.0HS] */
    public void setAdapter(@Nullable C0HE c0he) {
        this.mAdapter = c0he;
        this.mExpectedAdapterCount = 0;
        if (c0he != null) {
            if (this.mObserver == null) {
                this.mObserver = new DataSetObserver() { // from class: X.0HS
                    @Override // android.database.DataSetObserver
                    public final void onChanged() {
                        this.A00.dataSetChanged();
                        throw null;
                    }

                    @Override // android.database.DataSetObserver
                    public final void onInvalidated() {
                        this.A00.dataSetChanged();
                        throw null;
                    }
                };
            }
            throw AnonymousClass000.A0K("setViewPagerObserver");
        }
        List<C0HP> list = this.mAdapterChangeListeners;
        if (list == null || list.isEmpty()) {
            return;
        }
        int size = this.mAdapterChangeListeners.size();
        for (int i = 0; i < size; i++) {
            ((C07670ox) this.mAdapterChangeListeners.get(i)).A01.updateAdapter(null, c0he);
        }
    }

    public void setCurrentItem(int i) {
        this.mPopulatePending = false;
        setScrollingCacheEnabled(false);
    }

    public void setCurrentItemInternal(int i, boolean z, boolean z2, int i2) {
        setScrollingCacheEnabled(false);
    }

    public void setOffscreenPageLimit(int i) {
        if (i < 1) {
            StringBuilder sbA0e = AnonymousClass000.A0e("Requested offscreen page limit ");
            sbA0e.append(i);
            Log.w(TAG, AnonymousClass000.A0V(" too small; defaulting to ", sbA0e, 1));
            i = 1;
        }
        if (i != this.mOffscreenPageLimit) {
            this.mOffscreenPageLimit = i;
            populate();
        }
    }

    public void setPageTransformer(boolean z, @Nullable C0HR c0hr) {
        setPageTransformer(z, c0hr, 2);
    }

    private void calculatePageOffsets(C0HN c0hn, int i, C0HN c0hn2) {
        throw AnonymousClass000.A0K("getCount");
    }

    private void completeScroll(boolean z) {
        boolean z2 = false;
        if (this.mScrollState == 2) {
            z2 = true;
            setScrollingCacheEnabled(false);
            if (!this.mScroller.isFinished()) {
                this.mScroller.abortAnimation();
                int scrollX = getScrollX();
                int scrollY = getScrollY();
                int currX = this.mScroller.getCurrX();
                int currY = this.mScroller.getCurrY();
                if (scrollX != currX || scrollY != currY) {
                    scrollTo(currX, currY);
                    if (currX != scrollX) {
                        pageScrolled(currX);
                    }
                }
            }
        }
        this.mPopulatePending = false;
        int i = 0;
        while (true) {
            ArrayList<C0HN> arrayList = this.mItems;
            if (i >= arrayList.size()) {
                break;
            }
            arrayList.get(i);
            i++;
        }
        if (z2) {
            Runnable runnable = this.mEndScrollRunnable;
            if (z) {
                postOnAnimation(runnable);
            } else {
                runnable.run();
            }
        }
    }

    private void dispatchOnPageScrolled(int i, float f, int i2) {
        C0HQ c0hq = this.mOnPageChangeListener;
        if (c0hq != null) {
            int i3 = i;
            C07670ox c07670ox = (C07670ox) c0hq;
            if (f > 0.5f) {
                i3 = i + 1;
            }
            c07670ox.A01.updateTextPositions(i3, f, false);
        }
        List<C0HQ> list = this.mOnPageChangeListeners;
        if (list != null) {
            int size = list.size();
            for (int i4 = 0; i4 < size; i4++) {
                C0HQ c0hq2 = this.mOnPageChangeListeners.get(i4);
                if (c0hq2 != null) {
                    int i5 = i;
                    C07670ox c07670ox2 = (C07670ox) c0hq2;
                    if (f > 0.5f) {
                        i5 = i + 1;
                    }
                    c07670ox2.A01.updateTextPositions(i5, f, false);
                }
            }
        }
        C0HQ c0hq3 = this.mInternalPageChangeListener;
        if (c0hq3 != null) {
            C07670ox c07670ox3 = (C07670ox) c0hq3;
            if (f > 0.5f) {
                i++;
            }
            c07670ox3.A01.updateTextPositions(i, f, false);
        }
    }

    private void dispatchOnPageSelected(int i) {
        C0HQ c0hq = this.mOnPageChangeListener;
        if (c0hq != null) {
            C07670ox c07670ox = (C07670ox) c0hq;
            if (c07670ox.A00 == 0) {
                PagerTitleStrip pagerTitleStrip = c07670ox.A01;
                pagerTitleStrip.updateText(pagerTitleStrip.mPager.mCurItem, null);
                float f = pagerTitleStrip.mLastKnownPositionOffset;
                float f2 = Utils.MEMORY_PRESSURE_0;
                if (f >= Utils.MEMORY_PRESSURE_0) {
                    f2 = f;
                }
                pagerTitleStrip.updateTextPositions(pagerTitleStrip.mPager.mCurItem, f2, true);
            }
        }
        List<C0HQ> list = this.mOnPageChangeListeners;
        if (list != null) {
            int size = list.size();
            for (int i2 = 0; i2 < size; i2++) {
                C0HQ c0hq2 = this.mOnPageChangeListeners.get(i2);
                if (c0hq2 != null) {
                    C07670ox c07670ox2 = (C07670ox) c0hq2;
                    if (c07670ox2.A00 == 0) {
                        PagerTitleStrip pagerTitleStrip2 = c07670ox2.A01;
                        pagerTitleStrip2.updateText(pagerTitleStrip2.mPager.mCurItem, null);
                        float f3 = pagerTitleStrip2.mLastKnownPositionOffset;
                        float f4 = Utils.MEMORY_PRESSURE_0;
                        if (f3 >= Utils.MEMORY_PRESSURE_0) {
                            f4 = f3;
                        }
                        pagerTitleStrip2.updateTextPositions(pagerTitleStrip2.mPager.mCurItem, f4, true);
                    }
                }
            }
        }
        C0HQ c0hq3 = this.mInternalPageChangeListener;
        if (c0hq3 != null) {
            C07670ox c07670ox3 = (C07670ox) c0hq3;
            if (c07670ox3.A00 == 0) {
                PagerTitleStrip pagerTitleStrip3 = c07670ox3.A01;
                pagerTitleStrip3.updateText(pagerTitleStrip3.mPager.mCurItem, null);
                float f5 = pagerTitleStrip3.mLastKnownPositionOffset;
                float f6 = Utils.MEMORY_PRESSURE_0;
                if (f5 >= Utils.MEMORY_PRESSURE_0) {
                    f6 = f5;
                }
                pagerTitleStrip3.updateTextPositions(pagerTitleStrip3.mPager.mCurItem, f6, true);
            }
        }
    }

    private void dispatchOnScrollStateChanged(int i) {
        C0HQ c0hq = this.mOnPageChangeListener;
        if (c0hq != null) {
            ((C07670ox) c0hq).A00 = i;
        }
        List<C0HQ> list = this.mOnPageChangeListeners;
        if (list != null) {
            int size = list.size();
            for (int i2 = 0; i2 < size; i2++) {
                C0HQ c0hq2 = this.mOnPageChangeListeners.get(i2);
                if (c0hq2 != null) {
                    ((C07670ox) c0hq2).A00 = i;
                }
            }
        }
        C0HQ c0hq3 = this.mInternalPageChangeListener;
        if (c0hq3 != null) {
            ((C07670ox) c0hq3).A00 = i;
        }
    }

    private Rect getChildRectInPagerCoordinates(Rect rect, View view) {
        if (rect == null) {
            rect = new Rect();
        }
        if (view == null) {
            rect.set(0, 0, 0, 0);
        } else {
            rect.left = view.getLeft();
            rect.right = view.getRight();
            rect.top = view.getTop();
            rect.bottom = view.getBottom();
            ViewParent parent = view.getParent();
            while ((parent instanceof ViewGroup) && parent != this) {
                ViewGroup viewGroup = (ViewGroup) parent;
                rect.left += viewGroup.getLeft();
                rect.right += viewGroup.getRight();
                rect.top += viewGroup.getTop();
                rect.bottom += viewGroup.getBottom();
                parent = viewGroup.getParent();
            }
        }
        return rect;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0017, code lost:
    
        if (r8.mCalledSuper != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean pageScrolled(int r9) {
        /*
            r8 = this;
            java.util.ArrayList<X.0HN> r0 = r8.mItems
            int r0 = r0.size()
            java.lang.String r7 = "onPageScrolled did not call superclass implementation"
            r6 = 0
            if (r0 != 0) goto L1a
            boolean r0 = r8.mFirstLayout
            if (r0 != 0) goto L19
            r8.mCalledSuper = r6
            r0 = 0
            r8.onPageScrolled(r6, r0, r6)
            boolean r0 = r8.mCalledSuper
            if (r0 == 0) goto L42
        L19:
            return r6
        L1a:
            X.0HN r5 = r8.infoForCurrentScrollPosition()
            int r1 = r8.getClientWidth()
            int r0 = r8.mPageMargin
            int r4 = r1 + r0
            float r3 = (float) r0
            float r0 = (float) r1
            float r3 = r3 / r0
            int r2 = r5.A02
            float r1 = (float) r9
            float r1 = r1 / r0
            float r0 = r5.A00
            float r1 = r1 - r0
            float r0 = r5.A01
            float r0 = r0 + r3
            float r1 = r1 / r0
            float r0 = (float) r4
            float r0 = r0 * r1
            int r0 = (int) r0
            r8.mCalledSuper = r6
            r8.onPageScrolled(r2, r1, r0)
            boolean r0 = r8.mCalledSuper
            if (r0 == 0) goto L42
            r0 = 1
            return r0
        L42:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r7)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.viewpager.widget.ViewPager.pageScrolled(int):boolean");
    }

    private boolean performDrag(float f) {
        this.mLastMotionX = f;
        getScrollX();
        getClientWidth();
        ArrayList<C0HN> arrayList = this.mItems;
        arrayList.get(0);
        arrayList.get(arrayList.size() - 1);
        throw AnonymousClass000.A0K("getCount");
    }

    private void recomputeScrollPosition(int i, int i2, int i3, int i4) {
        int iMin;
        if (i2 <= 0 || this.mItems.isEmpty()) {
            C0HN c0hnInfoForPosition = infoForPosition(this.mCurItem);
            iMin = (int) ((c0hnInfoForPosition != null ? Math.min(c0hnInfoForPosition.A00, this.mLastOffset) : Utils.MEMORY_PRESSURE_0) * ((i - getPaddingLeft()) - getPaddingRight()));
            if (iMin == getScrollX()) {
                return;
            } else {
                completeScroll(false);
            }
        } else if (!this.mScroller.isFinished()) {
            this.mScroller.setFinalX(this.mCurItem * getClientWidth());
            return;
        } else {
            iMin = (int) ((getScrollX() / (((i2 - getPaddingLeft()) - getPaddingRight()) + i4)) * (((i - getPaddingLeft()) - getPaddingRight()) + i3));
        }
        scrollTo(iMin, getScrollY());
    }

    private void setScrollingCacheEnabled(boolean z) {
        if (this.mScrollingCacheEnabled != z) {
            this.mScrollingCacheEnabled = z;
        }
    }

    private void sortChildDrawingOrder() {
        if (this.mDrawingOrder != 0) {
            ArrayList<View> arrayList = this.mDrawingOrderedChildren;
            if (arrayList == null) {
                this.mDrawingOrderedChildren = AnonymousClass000.A0j();
            } else {
                arrayList.clear();
            }
            int childCount = getChildCount();
            for (int i = 0; i < childCount; i++) {
                this.mDrawingOrderedChildren.add(getChildAt(i));
            }
            Collections.sort(this.mDrawingOrderedChildren, sPositionComparator);
        }
    }

    public C0HN addNewItem(int i, int i2) {
        throw AnonymousClass000.A0K("instantiateItem");
    }

    public void addOnAdapterChangeListener(@NonNull C0HP c0hp) {
        List listA0j = this.mAdapterChangeListeners;
        if (listA0j == null) {
            listA0j = AnonymousClass000.A0j();
            this.mAdapterChangeListeners = listA0j;
        }
        listA0j.add(c0hp);
    }

    public void addOnPageChangeListener(@NonNull C0HQ c0hq) {
        List listA0j = this.mOnPageChangeListeners;
        if (listA0j == null) {
            listA0j = AnonymousClass000.A0j();
            this.mOnPageChangeListeners = listA0j;
        }
        listA0j.add(c0hq);
    }

    public boolean beginFakeDrag() {
        boolean z = false;
        if (!this.mIsBeingDragged) {
            z = true;
            this.mFakeDragging = true;
            setScrollState(1);
            this.mLastMotionX = Utils.MEMORY_PRESSURE_0;
            this.mInitialMotionX = Utils.MEMORY_PRESSURE_0;
            VelocityTracker velocityTracker = this.mVelocityTracker;
            if (velocityTracker == null) {
                this.mVelocityTracker = VelocityTracker.obtain();
            } else {
                velocityTracker.clear();
            }
            long jUptimeMillis = SystemClock.uptimeMillis();
            MotionEvent motionEventObtain = MotionEvent.obtain(jUptimeMillis, jUptimeMillis, 0, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, 0);
            this.mVelocityTracker.addMovement(motionEventObtain);
            motionEventObtain.recycle();
            this.mFakeDragBeginTime = jUptimeMillis;
        }
        return z;
    }

    public boolean canScroll(View view, boolean z, int i, int i2, int i3) {
        int i4;
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int scrollX = view.getScrollX();
            int scrollY = view.getScrollY();
            for (int childCount = viewGroup.getChildCount() - 1; childCount >= 0; childCount--) {
                View childAt = viewGroup.getChildAt(childCount);
                int i5 = i2 + scrollX;
                if (i5 >= childAt.getLeft() && i5 < childAt.getRight() && (i4 = i3 + scrollY) >= childAt.getTop() && i4 < childAt.getBottom() && canScroll(childAt, true, i, i5 - childAt.getLeft(), i4 - childAt.getTop())) {
                    return true;
                }
            }
        }
        return z && view.canScrollHorizontally(-i);
    }

    @Override // android.view.View
    public boolean canScrollHorizontally(int i) {
        return false;
    }

    @Override // android.view.ViewGroup
    public boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return (layoutParams instanceof C0HO) && super.checkLayoutParams(layoutParams);
    }

    public void clearOnPageChangeListeners() {
        List<C0HQ> list = this.mOnPageChangeListeners;
        if (list != null) {
            list.clear();
        }
    }

    public void dataSetChanged() {
        throw AnonymousClass000.A0K("getCount");
    }

    public float distanceInfluenceForSnapDuration(float f) {
        return (float) Math.sin((f - 0.5f) * 0.47123894f);
    }

    public void endFakeDrag() {
        if (!this.mFakeDragging) {
            throw AnonymousClass000.A0J("No fake drag in progress. Call beginFakeDrag first.");
        }
        endDrag();
        this.mFakeDragging = false;
    }

    public void fakeDragBy(float f) {
        if (!this.mFakeDragging) {
            throw AnonymousClass000.A0J("No fake drag in progress. Call beginFakeDrag first.");
        }
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C0HO();
    }

    @Override // android.view.ViewGroup
    public int getChildDrawingOrder(int i, int i2) {
        if (this.mDrawingOrder == 2) {
            i2 = (i - 1) - i2;
        }
        this.mDrawingOrderedChildren.get(i2).getLayoutParams();
        return 0;
    }

    public boolean isGutterDrag(float f, float f2) {
        if (this.mDragInGutterEnabled) {
            return false;
        }
        return (f < ((float) this.mGutterSize) && f2 > Utils.MEMORY_PRESSURE_0) || (f > ((float) (getWidth() - this.mGutterSize)) && f2 < Utils.MEMORY_PRESSURE_0);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        removeCallbacks(this.mEndScrollRunnable);
        Scroller scroller = this.mScroller;
        if (scroller != null && !scroller.isFinished()) {
            this.mScroller.abortAnimation();
        }
        super.onDetachedFromWindow();
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        int action = motionEvent.getAction() & 255;
        if (action == 3 || action == 1) {
            resetTouch();
            return false;
        }
        if (action != 0) {
            if (this.mIsBeingDragged) {
                return true;
            }
            if (this.mIsUnableToDrag) {
                return false;
            }
        }
        if (action == 0) {
            float x = motionEvent.getX();
            this.mInitialMotionX = x;
            this.mLastMotionX = x;
            float y = motionEvent.getY();
            this.mInitialMotionY = y;
            this.mLastMotionY = y;
            this.mActivePointerId = motionEvent.getPointerId(0);
            this.mIsUnableToDrag = false;
            this.mIsScrollStarted = true;
            this.mScroller.computeScrollOffset();
            if (this.mScrollState != 2 || Math.abs(this.mScroller.getFinalX() - this.mScroller.getCurrX()) <= this.mCloseEnough) {
                completeScroll(false);
                this.mIsBeingDragged = false;
            } else {
                this.mScroller.abortAnimation();
                this.mPopulatePending = false;
                populate();
                this.mIsBeingDragged = true;
                requestParentDisallowInterceptTouchEvent(true);
                setScrollState(1);
            }
        } else if (action == 2) {
            int i = this.mActivePointerId;
            if (i != -1) {
                int iFindPointerIndex = motionEvent.findPointerIndex(i);
                float x2 = motionEvent.getX(iFindPointerIndex);
                float f = x2 - this.mLastMotionX;
                float fAbs = Math.abs(f);
                float y2 = motionEvent.getY(iFindPointerIndex);
                float fAbs2 = Math.abs(y2 - this.mInitialMotionY);
                if (f != Utils.MEMORY_PRESSURE_0 && !isGutterDrag(this.mLastMotionX, f) && canScroll(this, false, (int) f, (int) x2, (int) y2)) {
                    this.mLastMotionX = x2;
                    this.mLastMotionY = y2;
                    this.mIsUnableToDrag = true;
                    return false;
                }
                float f2 = this.mTouchSlop;
                if (fAbs > f2 && fAbs * 0.5f > fAbs2) {
                    this.mIsBeingDragged = true;
                    requestParentDisallowInterceptTouchEvent(true);
                    setScrollState(1);
                    float f3 = this.mInitialMotionX;
                    float f4 = this.mTouchSlop;
                    this.mLastMotionX = f > Utils.MEMORY_PRESSURE_0 ? f3 + f4 : f3 - f4;
                    this.mLastMotionY = y2;
                    setScrollingCacheEnabled(true);
                } else if (fAbs2 > f2) {
                    this.mIsUnableToDrag = true;
                }
                if (this.mIsBeingDragged) {
                    performDrag(x2);
                    throw null;
                }
            }
        } else if (action == 6) {
            onSecondaryPointerUp(motionEvent);
        }
        VelocityTracker velocityTrackerObtain = this.mVelocityTracker;
        if (velocityTrackerObtain == null) {
            velocityTrackerObtain = VelocityTracker.obtain();
            this.mVelocityTracker = velocityTrackerObtain;
        }
        velocityTrackerObtain.addMovement(motionEvent);
        return this.mIsBeingDragged;
    }

    @CallSuper
    public void onPageScrolled(int i, float f, int i2) {
        if (this.mDecorChildCount > 0) {
            int scrollX = getScrollX();
            int paddingLeft = getPaddingLeft();
            int paddingRight = getPaddingRight();
            int width = getWidth();
            int childCount = getChildCount();
            int iMax = paddingLeft;
            for (int i3 = 0; i3 < childCount; i3++) {
                View childAt = getChildAt(i3);
                C0HO c0ho = (C0HO) childAt.getLayoutParams();
                if (c0ho.A02) {
                    int i4 = c0ho.A01 & 7;
                    if (i4 == 1) {
                        iMax = Math.max((width - childAt.getMeasuredWidth()) >> 1, paddingLeft);
                    } else if (i4 == 3) {
                        paddingLeft += childAt.getWidth();
                    } else if (i4 == 5) {
                        iMax = (width - paddingRight) - childAt.getMeasuredWidth();
                        paddingRight += childAt.getMeasuredWidth();
                    }
                    int left = (iMax + scrollX) - childAt.getLeft();
                    if (left != 0) {
                        childAt.offsetLeftAndRight(left);
                    }
                    iMax = paddingLeft;
                }
            }
        }
        dispatchOnPageScrolled(i, f, i2);
        this.mCalledSuper = true;
    }

    @Override // android.view.View
    public void onRestoreInstanceState(Parcelable parcelable) {
        if (!(parcelable instanceof SavedState)) {
            super.onRestoreInstanceState(parcelable);
            return;
        }
        SavedState savedState = (SavedState) parcelable;
        super.onRestoreInstanceState(((AbsSavedState) savedState).A00);
        this.mRestoredCurItem = savedState.A00;
        this.mRestoredAdapterState = savedState.A01;
        this.mRestoredClassLoader = savedState.A02;
    }

    @Override // android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        boolean z = true;
        if (!this.mFakeDragging) {
            z = false;
            if (motionEvent.getAction() == 0) {
                motionEvent.getEdgeFlags();
            }
        }
        return z;
    }

    public boolean pageLeft() {
        if (this.mCurItem <= 0) {
            return false;
        }
        this.mPopulatePending = false;
        setScrollingCacheEnabled(false);
        return true;
    }

    public void populate(int i) {
        int i2 = this.mCurItem;
        if (i2 != i) {
            infoForPosition(i2);
            this.mCurItem = i;
        }
        sortChildDrawingOrder();
    }

    public void removeOnAdapterChangeListener(@NonNull C0HP c0hp) {
        List<C0HP> list = this.mAdapterChangeListeners;
        if (list != null) {
            list.remove(c0hp);
        }
    }

    public void removeOnPageChangeListener(@NonNull C0HQ c0hq) {
        List<C0HQ> list = this.mOnPageChangeListeners;
        if (list != null) {
            list.remove(c0hq);
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewManager
    public void removeView(View view) {
        if (this.mInLayout) {
            removeViewInLayout(view);
        } else {
            super.removeView(view);
        }
    }

    public void setDragInGutterEnabled(boolean z) {
        this.mDragInGutterEnabled = z;
    }

    public C0HQ setInternalPageChangeListener(C0HQ c0hq) {
        C0HQ c0hq2 = this.mInternalPageChangeListener;
        this.mInternalPageChangeListener = c0hq;
        return c0hq2;
    }

    @Deprecated
    public void setOnPageChangeListener(C0HQ c0hq) {
        this.mOnPageChangeListener = c0hq;
    }

    public void setPageMargin(int i) {
        int i2 = this.mPageMargin;
        this.mPageMargin = i;
        int width = getWidth();
        recomputeScrollPosition(width, width, i, i2);
        requestLayout();
    }

    public void setPageMarginDrawable(@Nullable Drawable drawable) {
        boolean z;
        this.mMarginDrawable = drawable;
        if (drawable != null) {
            refreshDrawableState();
            z = false;
        } else {
            z = true;
        }
        setWillNotDraw(z);
        invalidate();
    }

    public void setScrollState(int i) {
        if (this.mScrollState != i) {
            this.mScrollState = i;
            dispatchOnScrollStateChanged(i);
        }
    }

    public ViewPager(@NonNull Context context) {
        super(context);
        this.mItems = AnonymousClass000.A0j();
        this.mTempItem = new C0HN();
        this.mTempRect = new Rect();
        this.mEndScrollRunnable = C0HL.A00(this);
        this.mScrollState = 0;
        initViewPager();
    }

    private int determineTargetPage(int i, float f, int i2, int i3) {
        if (Math.abs(i3) <= this.mFlingDistance || Math.abs(i2) <= this.mMinimumVelocity) {
            i += (int) (f + (i >= this.mCurItem ? 0.4f : 0.6f));
        } else if (i2 <= 0) {
            i++;
        }
        ArrayList<C0HN> arrayList = this.mItems;
        if (arrayList.size() > 0) {
            return Math.max(arrayList.get(0).A02, Math.min(i, arrayList.get(arrayList.size() - 1).A02));
        }
        return i;
    }

    private void enableLayers(boolean z) {
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            getChildAt(i).setLayerType(z ? this.mPageTransformerLayerType : 0, null);
        }
    }

    private int getClientWidth() {
        return (getMeasuredWidth() - getPaddingLeft()) - getPaddingRight();
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x005f, code lost:
    
        return r12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private kotlin.C0HN infoForCurrentScrollPosition() {
        /*
            r13 = this;
            int r1 = r13.getClientWidth()
            if (r1 <= 0) goto L5b
            int r0 = r13.getScrollX()
            float r8 = (float) r0
            float r1 = (float) r1
            float r8 = r8 / r1
            int r0 = r13.mPageMargin
            float r7 = (float) r0
            float r7 = r7 / r1
        L11:
            r12 = 0
            r11 = 1
            r6 = 0
            r10 = 1
            r9 = -1
            r5 = 0
            r2 = 0
        L18:
            java.util.ArrayList<X.0HN> r4 = r13.mItems
            int r0 = r4.size()
            if (r6 >= r0) goto L5f
            java.lang.Object r3 = r4.get(r6)
            X.0HN r3 = (kotlin.C0HN) r3
            if (r10 != 0) goto L3c
            int r1 = r3.A02
            int r0 = r9 + 1
            if (r1 == r0) goto L3c
            X.0HN r3 = r13.mTempItem
            float r5 = r5 + r2
            float r5 = r5 + r7
            r3.A00 = r5
            r3.A02 = r0
            r0 = 1065353216(0x3f800000, float:1.0)
            r3.A01 = r0
            int r6 = r6 + (-1)
        L3c:
            float r5 = r3.A00
            float r2 = r3.A01
            float r1 = r2 + r5
            float r1 = r1 + r7
            if (r10 != 0) goto L49
            int r0 = (r8 > r5 ? 1 : (r8 == r5 ? 0 : -1))
            if (r0 < 0) goto L5f
        L49:
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 < 0) goto L5e
            int r0 = r4.size()
            int r0 = r0 - r11
            if (r6 == r0) goto L5e
            int r9 = r3.A02
            int r6 = r6 + 1
            r12 = r3
            r10 = 0
            goto L18
        L5b:
            r8 = 0
            r7 = 0
            goto L11
        L5e:
            return r3
        L5f:
            return r12
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.viewpager.widget.ViewPager.infoForCurrentScrollPosition():X.0HN");
    }

    public static boolean isDecorView(@NonNull View view) {
        return AnonymousClass000.A1V(view.getClass().getAnnotation(DecorView.class));
    }

    private void onSecondaryPointerUp(MotionEvent motionEvent) {
        int actionIndex = motionEvent.getActionIndex();
        if (motionEvent.getPointerId(actionIndex) == this.mActivePointerId) {
            boolean zA1N = AnonymousClass000.A1N(actionIndex);
            this.mLastMotionX = motionEvent.getX(zA1N ? 1 : 0);
            this.mActivePointerId = motionEvent.getPointerId(zA1N ? 1 : 0);
            VelocityTracker velocityTracker = this.mVelocityTracker;
            if (velocityTracker != null) {
                velocityTracker.clear();
            }
        }
    }

    private void requestParentDisallowInterceptTouchEvent(boolean z) {
        ViewParent parent = getParent();
        if (parent != null) {
            parent.requestDisallowInterceptTouchEvent(z);
        }
    }

    private void scrollToItem(int i, boolean z, int i2, boolean z2) {
        C0HN c0hnInfoForPosition = infoForPosition(i);
        int clientWidth = c0hnInfoForPosition != null ? (int) (getClientWidth() * Math.max(this.mFirstOffset, Math.min(c0hnInfoForPosition.A00, this.mLastOffset))) : 0;
        if (z) {
            smoothScrollTo(clientWidth, 0, i2);
            if (z2) {
                dispatchOnPageSelected(i);
                return;
            }
            return;
        }
        if (z2) {
            dispatchOnPageSelected(i);
        }
        completeScroll(false);
        scrollTo(clientWidth, 0);
        pageScrolled(clientWidth);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void addFocusables(ArrayList<View> arrayList, int i, int i2) {
        C0HN c0hnInfoForChild;
        int size = arrayList.size();
        int descendantFocusability = getDescendantFocusability();
        if (descendantFocusability != 393216) {
            for (int i3 = 0; i3 < getChildCount(); i3++) {
                View childAt = getChildAt(i3);
                if (childAt.getVisibility() == 0 && (c0hnInfoForChild = infoForChild(childAt)) != null && c0hnInfoForChild.A02 == this.mCurItem) {
                    childAt.addFocusables(arrayList, i, i2);
                }
            }
            if (descendantFocusability == 262144 && size != arrayList.size()) {
                return;
            }
        }
        if (isFocusable()) {
            if ((i2 & 1) == 1 && isInTouchMode() && !isFocusableInTouchMode()) {
                return;
            }
            arrayList.add(this);
        }
    }

    @Override // android.view.ViewGroup
    public void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        if (!checkLayoutParams(layoutParams)) {
            layoutParams = new C0HO();
        }
        C0HO c0ho = (C0HO) layoutParams;
        boolean zIsDecorView = c0ho.A02 | isDecorView(view);
        c0ho.A02 = zIsDecorView;
        if (!this.mInLayout) {
            super.addView(view, i, layoutParams);
        } else {
            if (zIsDecorView) {
                throw AnonymousClass000.A0J("Cannot add pager decor view during layout");
            }
            c0ho.A00 = true;
            addViewInLayout(view, i, layoutParams);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x00a5, code lost:
    
        if (r8 != 1) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean arrowScroll(int r8) {
        /*
            r7 = this;
            android.view.View r6 = r7.findFocus()
            r4 = 1
            r5 = 0
            r3 = 0
            if (r6 == r7) goto L53
            if (r6 == 0) goto L3e
            android.view.ViewParent r1 = r6.getParent()
        Lf:
            boolean r0 = r1 instanceof android.view.ViewGroup
            if (r0 == 0) goto L1a
            if (r1 == r7) goto L3e
            android.view.ViewParent r1 = r1.getParent()
            goto Lf
        L1a:
            java.lang.StringBuilder r2 = kotlin.AnonymousClass000.A0b()
            java.lang.String r0 = kotlin.AnonymousClass000.A0P(r6)
            r2.append(r0)
            android.view.ViewParent r1 = r6.getParent()
        L29:
            boolean r0 = r1 instanceof android.view.ViewGroup
            if (r0 == 0) goto L40
            java.lang.String r0 = " => "
            r2.append(r0)
            java.lang.String r0 = kotlin.AnonymousClass000.A0P(r1)
            r2.append(r0)
            android.view.ViewParent r1 = r1.getParent()
            goto L29
        L3e:
            r3 = r6
            goto L53
        L40:
            java.lang.String r0 = "arrowScroll tried to find focus based on non-child current focused view "
            java.lang.String r1 = r2.toString()
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0U(r1, r0)
            java.lang.String r0 = "ViewPager"
            android.util.Log.e(r0, r1)
        L53:
            android.view.FocusFinder r0 = android.view.FocusFinder.getInstance()
            android.view.View r2 = r0.findNextFocus(r7, r3, r8)
            r1 = 66
            r0 = 17
            if (r2 == 0) goto La3
            if (r2 == r3) goto La3
            if (r8 != r0) goto L87
            android.graphics.Rect r0 = r7.mTempRect
            android.graphics.Rect r0 = r7.getChildRectInPagerCoordinates(r0, r2)
            int r1 = r0.left
            android.graphics.Rect r0 = r7.mTempRect
            android.graphics.Rect r0 = r7.getChildRectInPagerCoordinates(r0, r3)
            int r0 = r0.left
            if (r3 == 0) goto L9e
            if (r1 < r0) goto L9e
        L79:
            boolean r5 = r7.pageLeft()
        L7d:
            if (r5 == 0) goto L86
            int r0 = android.view.SoundEffectConstants.getContantForFocusDirection(r8)
            r7.playSoundEffect(r0)
        L86:
            return r5
        L87:
            if (r8 != r1) goto L86
            android.graphics.Rect r0 = r7.mTempRect
            android.graphics.Rect r0 = r7.getChildRectInPagerCoordinates(r0, r2)
            int r1 = r0.left
            android.graphics.Rect r0 = r7.mTempRect
            android.graphics.Rect r0 = r7.getChildRectInPagerCoordinates(r0, r3)
            int r0 = r0.left
            if (r3 == 0) goto L9e
            if (r1 > r0) goto L9e
            goto L7d
        L9e:
            boolean r5 = r2.requestFocus()
            goto L7d
        La3:
            if (r8 == r0) goto L79
            if (r8 != r4) goto L86
            goto L79
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.viewpager.widget.ViewPager.arrowScroll(int):boolean");
    }

    @Override // android.view.ViewGroup, android.view.View
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent) || executeKeyEvent(keyEvent);
    }

    @Override // android.view.View
    public boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        C0HN c0hnInfoForChild;
        if (accessibilityEvent.getEventType() == 4096) {
            return super.dispatchPopulateAccessibilityEvent(accessibilityEvent);
        }
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = getChildAt(i);
            if (childAt.getVisibility() == 0 && (c0hnInfoForChild = infoForChild(childAt)) != null && c0hnInfoForChild.A02 == this.mCurItem && childAt.dispatchPopulateAccessibilityEvent(accessibilityEvent)) {
                return true;
            }
        }
        return false;
    }

    @Override // android.view.View
    public void draw(Canvas canvas) {
        super.draw(canvas);
        boolean zDraw = false;
        if (getOverScrollMode() != 0) {
            this.mLeftEdge.finish();
            this.mRightEdge.finish();
            return;
        }
        if (!this.mLeftEdge.isFinished()) {
            int iSave = canvas.save();
            int height = (getHeight() - getPaddingTop()) - getPaddingBottom();
            int width = getWidth();
            canvas.rotate(270.0f);
            canvas.translate((-height) + getPaddingTop(), this.mFirstOffset * width);
            this.mLeftEdge.setSize(height, width);
            zDraw = false | this.mLeftEdge.draw(canvas);
            canvas.restoreToCount(iSave);
        }
        if (!this.mRightEdge.isFinished()) {
            int iSave2 = canvas.save();
            int width2 = getWidth();
            int height2 = (getHeight() - getPaddingTop()) - getPaddingBottom();
            canvas.rotate(90.0f);
            canvas.translate(-getPaddingTop(), (-(this.mLastOffset + 1.0f)) * width2);
            this.mRightEdge.setSize(height2, width2);
            zDraw |= this.mRightEdge.draw(canvas);
            canvas.restoreToCount(iSave2);
        }
        if (zDraw) {
            postInvalidateOnAnimation();
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public void drawableStateChanged() {
        super.drawableStateChanged();
        Drawable drawable = this.mMarginDrawable;
        if (drawable == null || !drawable.isStateful()) {
            return;
        }
        drawable.setState(getDrawableState());
    }

    public boolean executeKeyEvent(@NonNull KeyEvent keyEvent) {
        if (keyEvent.getAction() != 0) {
            return false;
        }
        int keyCode = keyEvent.getKeyCode();
        int i = 2;
        if (keyCode != 21) {
            if (keyCode != 22) {
                if (keyCode != 61) {
                    return false;
                }
                if (!keyEvent.hasNoModifiers()) {
                    i = 1;
                    if (!keyEvent.hasModifiers(1)) {
                        return false;
                    }
                }
            } else {
                if (keyEvent.hasModifiers(2)) {
                    return false;
                }
                i = 66;
            }
        } else {
            if (keyEvent.hasModifiers(2)) {
                return pageLeft();
            }
            i = 17;
        }
        return arrowScroll(i);
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new C0HO(getContext(), attributeSet);
    }

    public C0HN infoForAnyChild(View view) {
        while (true) {
            Object parent = view.getParent();
            if (parent == this) {
                return infoForChild(view);
            }
            if (!(parent instanceof View)) {
                return null;
            }
            view = (View) parent;
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        this.mFirstLayout = true;
    }

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        if (this.mPageMargin <= 0 || this.mMarginDrawable == null) {
            return;
        }
        this.mItems.size();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        boolean z2;
        C0HN c0hnInfoForChild;
        int iMax;
        int iMax2;
        int childCount = getChildCount();
        int i5 = i3 - i;
        int i6 = i4 - i2;
        int paddingLeft = getPaddingLeft();
        int paddingTop = getPaddingTop();
        int paddingRight = getPaddingRight();
        int paddingBottom = getPaddingBottom();
        int scrollX = getScrollX();
        int i7 = 0;
        for (int i8 = 0; i8 < childCount; i8++) {
            View childAt = getChildAt(i8);
            if (childAt.getVisibility() != 8) {
                C0HO c0ho = (C0HO) childAt.getLayoutParams();
                if (c0ho.A02) {
                    int i9 = c0ho.A01;
                    int i10 = i9 & 7;
                    int i11 = i9 & 112;
                    if (i10 == 1) {
                        iMax = Math.max((i5 - childAt.getMeasuredWidth()) >> 1, paddingLeft);
                    } else if (i10 == 3) {
                        iMax = paddingLeft;
                        paddingLeft = childAt.getMeasuredWidth() + paddingLeft;
                    } else if (i10 != 5) {
                        iMax = paddingLeft;
                    } else {
                        iMax = (i5 - paddingRight) - childAt.getMeasuredWidth();
                        paddingRight += childAt.getMeasuredWidth();
                    }
                    if (i11 == 16) {
                        iMax2 = Math.max((i6 - childAt.getMeasuredHeight()) >> 1, paddingTop);
                    } else if (i11 == 48) {
                        iMax2 = paddingTop;
                        paddingTop = childAt.getMeasuredHeight() + paddingTop;
                    } else if (i11 != 80) {
                        iMax2 = paddingTop;
                    } else {
                        iMax2 = (i6 - paddingBottom) - childAt.getMeasuredHeight();
                        paddingBottom += childAt.getMeasuredHeight();
                    }
                    int i12 = iMax + scrollX;
                    childAt.layout(i12, iMax2, childAt.getMeasuredWidth() + i12, childAt.getMeasuredHeight() + iMax2);
                    i7++;
                }
            }
        }
        int i13 = (i5 - paddingLeft) - paddingRight;
        for (int i14 = 0; i14 < childCount; i14++) {
            View childAt2 = getChildAt(i14);
            if (childAt2.getVisibility() != 8) {
                C0HO c0ho2 = (C0HO) childAt2.getLayoutParams();
                if (!c0ho2.A02 && (c0hnInfoForChild = infoForChild(childAt2)) != null) {
                    float f = i13;
                    int i15 = ((int) (c0hnInfoForChild.A00 * f)) + paddingLeft;
                    if (c0ho2.A00) {
                        c0ho2.A00 = false;
                        childAt2.measure(View.MeasureSpec.makeMeasureSpec((int) (f * Utils.MEMORY_PRESSURE_0), 1073741824), View.MeasureSpec.makeMeasureSpec((i6 - paddingTop) - paddingBottom, 1073741824));
                    }
                    childAt2.layout(i15, paddingTop, childAt2.getMeasuredWidth() + i15, childAt2.getMeasuredHeight() + paddingTop);
                }
            }
        }
        this.mTopPageBounds = paddingTop;
        this.mBottomPageBounds = i6 - paddingBottom;
        this.mDecorChildCount = i7;
        if (this.mFirstLayout) {
            z2 = false;
            scrollToItem(this.mCurItem, false, 0, false);
        } else {
            z2 = false;
        }
        this.mFirstLayout = z2;
    }

    @Override // android.view.ViewGroup
    public boolean onRequestFocusInDescendants(int i, Rect rect) {
        C0HN c0hnInfoForChild;
        int childCount = getChildCount();
        int i2 = -1;
        int i3 = childCount - 1;
        int i4 = -1;
        if ((i & 2) != 0) {
            i2 = childCount;
            i3 = 0;
            i4 = 1;
        }
        while (i3 != i2) {
            View childAt = getChildAt(i3);
            if (childAt.getVisibility() == 0 && (c0hnInfoForChild = infoForChild(childAt)) != null && c0hnInfoForChild.A02 == this.mCurItem && childAt.requestFocus(i, rect)) {
                return true;
            }
            i3 += i4;
        }
        return false;
    }

    @Override // android.view.View
    public Parcelable onSaveInstanceState() {
        SavedState savedState = new SavedState(super.onSaveInstanceState());
        savedState.A00 = this.mCurItem;
        return savedState;
    }

    @Override // android.view.View
    public void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (i != i3) {
            int i5 = this.mPageMargin;
            recomputeScrollPosition(i, i3, i5, i5);
        }
    }

    public void smoothScrollTo(int i, int i2, int i3) {
        int scrollX;
        if (getChildCount() == 0) {
            setScrollingCacheEnabled(false);
            return;
        }
        Scroller scroller = this.mScroller;
        if (scroller == null || scroller.isFinished()) {
            scrollX = getScrollX();
        } else {
            boolean z = this.mIsScrollStarted;
            Scroller scroller2 = this.mScroller;
            scrollX = z ? scroller2.getCurrX() : scroller2.getStartX();
            this.mScroller.abortAnimation();
            setScrollingCacheEnabled(false);
        }
        int scrollY = getScrollY();
        int i4 = i - scrollX;
        int i5 = i2 - scrollY;
        if (i4 == 0 && i5 == 0) {
            completeScroll(false);
            populate();
            setScrollState(0);
            return;
        }
        setScrollingCacheEnabled(true);
        setScrollState(2);
        int clientWidth = getClientWidth();
        int i6 = clientWidth >> 1;
        float fAbs = Math.abs(i4);
        float f = clientWidth;
        float f2 = i6;
        float fDistanceInfluenceForSnapDuration = f2 + (distanceInfluenceForSnapDuration(Math.min(1.0f, (fAbs * 1.0f) / f)) * f2);
        int iAbs = Math.abs(i3);
        int iMin = Math.min(iAbs > 0 ? Math.round(Math.abs(fDistanceInfluenceForSnapDuration / iAbs) * 1000.0f) << 2 : (int) (((fAbs / ((f * 1.0f) + this.mPageMargin)) + 1.0f) * 100.0f), MAX_SETTLE_DURATION);
        this.mIsScrollStarted = false;
        this.mScroller.startScroll(scrollX, scrollY, i4, i5, iMin);
        postInvalidateOnAnimation();
    }

    @Override // android.view.View
    public boolean verifyDrawable(Drawable drawable) {
        return super.verifyDrawable(drawable) || drawable == this.mMarginDrawable;
    }

    @Nullable
    public C0HE getAdapter() {
        return null;
    }

    public int getCurrentItem() {
        return this.mCurItem;
    }

    public int getOffscreenPageLimit() {
        return this.mOffscreenPageLimit;
    }

    public int getPageMargin() {
        return this.mPageMargin;
    }

    public boolean isDragInGutterEnabled() {
        return this.mDragInGutterEnabled;
    }

    public boolean isFakeDragging() {
        return this.mFakeDragging;
    }

    public boolean pageRight() {
        return false;
    }

    public ViewPager(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mItems = AnonymousClass000.A0j();
        this.mTempItem = new C0HN();
        this.mTempRect = new Rect();
        this.mEndScrollRunnable = C0HL.A00(this);
        this.mScrollState = 0;
        initViewPager();
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return new C0HO();
    }

    public void populate() {
        populate(this.mCurItem);
    }

    public void setCurrentItem(int i, boolean z) {
        this.mPopulatePending = false;
        setScrollingCacheEnabled(false);
    }

    public void setCurrentItemInternal(int i, boolean z, boolean z2) {
        setScrollingCacheEnabled(false);
    }

    public void setPageMarginDrawable(@DrawableRes int i) {
        setPageMarginDrawable(getContext().getDrawable(i));
    }

    public void setPageTransformer(boolean z, @Nullable C0HR c0hr, int i) {
        int i2 = 1;
        boolean zA1V = AnonymousClass000.A1V(c0hr);
        this.mPageTransformer = c0hr;
        setChildrenDrawingOrderEnabled(zA1V);
        if (zA1V) {
            if (z) {
                i2 = 2;
            }
            this.mDrawingOrder = i2;
            this.mPageTransformerLayerType = i;
            populate();
            return;
        }
        this.mDrawingOrder = 0;
    }
}

package androidx.recyclerview.widget;

import X.AbstractC06950gr;
import X.AbstractC06960gs;
import X.AbstractC07030gz;
import X.AbstractC07180hL;
import X.AbstractC07400hj;
import X.AbstractC07420hl;
import X.AbstractC07510hv;
import X.AbstractC07540hy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass025;
import X.AnonymousClass084;
import X.C000200j;
import X.C009209v;
import X.C01x;
import X.C06910gm;
import X.C06920gn;
import X.C06940gq;
import X.C06990gv;
import X.C07000gw;
import X.C07020gy;
import X.C07040h1;
import X.C07060h3;
import X.C07090hC;
import X.C07100hD;
import X.C07110hE;
import X.C07150hI;
import X.C07170hK;
import X.C07190hN;
import X.C07210hQ;
import X.C07220hR;
import X.C07240hT;
import X.C07250hU;
import X.C07260hV;
import X.C07280hX;
import X.C07330hc;
import X.C07350he;
import X.C07370hg;
import X.C08V;
import X.C0h0;
import X.C0h4;
import X.C0h7;
import X.C0hM;
import X.C0i2;
import X.InterfaceC07340hd;
import X.InterfaceC07380hh;
import X.InterfaceC07480hs;
import X.InterfaceC07490ht;
import X.InterfaceC07500hu;
import X.InterfaceC07520hw;
import X.InterfaceC07530hx;
import X.InterfaceC07550hz;
import X.RunnableC06970gt;
import X.RunnableC06980gu;
import android.R;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.LayoutTransition;
import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.StateListDrawable;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.SystemClock;
import android.os.Trace;
import android.util.AttributeSet;
import android.util.Log;
import android.util.SparseArray;
import android.view.Display;
import android.view.MotionEvent;
import android.view.VelocityTracker;
import android.view.View;
import android.view.ViewConfiguration;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.ViewPropertyAnimator;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityManager;
import android.view.animation.Interpolator;
import android.widget.EdgeEffect;
import android.widget.OverScroller;
import androidx.customview.view.AbsSavedState;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.redex.IDxLAdapterShape0S0400000_1;
import com.facebook.redex.IDxObjectShape12S0000000_1;
import com.facebook.redex.IDxObjectShape1S0101000;
import java.lang.ref.WeakReference;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* loaded from: classes2.dex */
public class RecyclerView extends ViewGroup {
    public static final boolean ALLOW_SIZE_IN_UNSPECIFIED_SPEC = true;
    public static final boolean ALLOW_THREAD_GAP_WORK = true;
    public static final boolean DEBUG = false;
    public static final int DEFAULT_ORIENTATION = 1;
    public static final boolean DISPATCH_TEMP_DETACH = false;
    public static final boolean FORCE_ABS_FOCUS_SEARCH_DIRECTION = false;
    public static final boolean FORCE_INVALIDATE_DISPLAY_LIST = false;
    public static final long FOREVER_NS = Long.MAX_VALUE;
    public static final int HORIZONTAL = 0;
    public static final boolean IGNORE_DETACHED_FOCUSED_CHILD = false;
    public static final int INVALID_POINTER = -1;
    public static final int INVALID_TYPE = -1;
    public static final Class[] LAYOUT_MANAGER_CONSTRUCTOR_SIGNATURE;
    public static final int MAX_SCROLL_DURATION = 2000;
    public static final int[] NESTED_SCROLLING_ATTRS = {R.attr.nestedScrollingEnabled};
    public static final long NO_ID = -1;
    public static final int NO_POSITION = -1;
    public static final boolean POST_UPDATES_ON_ANIMATION = true;
    public static final int SCROLL_STATE_DRAGGING = 1;
    public static final int SCROLL_STATE_IDLE = 0;
    public static final int SCROLL_STATE_SETTLING = 2;
    public static final String TAG = "RecyclerView";
    public static final int TOUCH_SLOP_DEFAULT = 0;
    public static final int TOUCH_SLOP_PAGING = 1;
    public static final String TRACE_BIND_VIEW_TAG = "RV OnBindView";
    public static final String TRACE_CREATE_VIEW_TAG = "RV CreateView";
    public static final String TRACE_HANDLE_ADAPTER_UPDATES_TAG = "RV PartialInvalidate";
    public static final String TRACE_NESTED_PREFETCH_TAG = "RV Nested Prefetch";
    public static final String TRACE_ON_DATA_SET_CHANGE_LAYOUT_TAG = "RV FullInvalidate";
    public static final String TRACE_ON_LAYOUT_TAG = "RV OnLayout";
    public static final String TRACE_PREFETCH_TAG = "RV Prefetch";
    public static final String TRACE_SCROLL_TAG = "RV Scroll";
    public static final int UNDEFINED_DURATION = Integer.MIN_VALUE;
    public static final boolean VERBOSE_TRACING = false;
    public static final int VERTICAL = 1;
    public static final C07350he sDefaultEdgeEffectFactory;
    public static final Interpolator sQuinticInterpolator;
    public C07110hE mAccessibilityDelegate;
    public final AccessibilityManager mAccessibilityManager;
    public C0h0 mAdapter;
    public C06990gv mAdapterHelper;
    public boolean mAdapterUpdateDuringMeasure;
    public EdgeEffect mBottomGlow;
    public InterfaceC07480hs mChildDrawingOrderCallback;
    public C07000gw mChildHelper;
    public boolean mClipToPadding;
    public boolean mDataSetHasChangedAfterLayout;
    public boolean mDispatchItemsChangedEvent;
    public int mDispatchScrollCounter;
    public int mEatenAccessibilityChangeFlags;
    public AbstractC07400hj mEdgeEffectFactory;
    public boolean mEnableFastScroller;
    public boolean mFirstLayoutComplete;
    public RunnableC06980gu mGapWorker;
    public boolean mHasFixedSize;
    public boolean mIgnoreMotionEventTillDown;
    public int mInitialTouchX;
    public int mInitialTouchY;
    public int mInterceptRequestLayoutDepth;
    public InterfaceC07520hw mInterceptingOnItemTouchListener;
    public boolean mIsAttached;
    public AbstractC07030gz mItemAnimator;
    public InterfaceC07490ht mItemAnimatorListener;
    public Runnable mItemAnimatorRunner;
    public final ArrayList mItemDecorations;
    public boolean mItemsAddedOrRemoved;
    public boolean mItemsChanged;
    public int mLastAutoMeasureNonExactMeasuredHeight;
    public int mLastAutoMeasureNonExactMeasuredWidth;
    public boolean mLastAutoMeasureSkippedDueToExact;
    public int mLastTouchX;
    public int mLastTouchY;
    public AbstractC06950gr mLayout;
    public int mLayoutOrScrollCounter;
    public boolean mLayoutSuppressed;
    public boolean mLayoutWasDefered;
    public EdgeEffect mLeftGlow;
    public final int mMaxFlingVelocity;
    public final int mMinFlingVelocity;
    public final int[] mMinMaxLayoutPositions;
    public final int[] mNestedOffsets;
    public final C07170hK mObserver;
    public List mOnChildAttachStateListeners;
    public AbstractC07510hv mOnFlingListener;
    public final ArrayList mOnItemTouchListeners;
    public final List mPendingAccessibilityImportanceChange;
    public SavedState mPendingSavedState;
    public boolean mPostedAnimatorRunner;
    public C07040h1 mPrefetchRegistry;
    public boolean mPreserveFocusAfterLayout;
    public final C06940gq mRecycler;
    public InterfaceC07530hx mRecyclerListener;
    public final List mRecyclerListeners;
    public final int[] mReusableIntPair;
    public EdgeEffect mRightGlow;
    public float mScaledHorizontalScrollFactor;
    public float mScaledVerticalScrollFactor;
    public AbstractC07420hl mScrollListener;
    public List mScrollListeners;
    public final int[] mScrollOffset;
    public int mScrollPointerId;
    public int mScrollState;
    public AnonymousClass084 mScrollingChildHelper;
    public final C07060h3 mState;
    public final Rect mTempRect;
    public final Rect mTempRect2;
    public final RectF mTempRectF;
    public EdgeEffect mTopGlow;
    public int mTouchSlop;
    public final Runnable mUpdateChildViewsRunnable;
    public VelocityTracker mVelocityTracker;
    public final RunnableC06970gt mViewFlinger;
    public final InterfaceC07550hz mViewInfoProcessCallback;
    public final C0h4 mViewInfoStore;

    private void animateChange(AbstractC06960gs abstractC06960gs, AbstractC06960gs abstractC06960gs2, C07330hc c07330hc, C07330hc c07330hc2, boolean z, boolean z2) {
        abstractC06960gs.setIsRecyclable(false);
        if (z) {
            addAnimatingView(abstractC06960gs);
        }
        if (abstractC06960gs != abstractC06960gs2) {
            if (z2) {
                addAnimatingView(abstractC06960gs2);
            }
            abstractC06960gs.mShadowedHolder = abstractC06960gs2;
            addAnimatingView(abstractC06960gs);
            this.mRecycler.A0C(abstractC06960gs);
            abstractC06960gs2.setIsRecyclable(false);
            abstractC06960gs2.mShadowingHolder = abstractC06960gs;
        }
        if (this.mItemAnimator.A0A(c07330hc, c07330hc2, abstractC06960gs, abstractC06960gs2)) {
            postAnimationRunner();
        }
    }

    private String getFullClassName(Context context, String str) {
        StringBuilder A0e;
        if (str.charAt(0) == '.') {
            A0e = AnonymousClass000.A0e();
            A0e.append(context.getPackageName());
        } else {
            if (str.contains(".")) {
                return str;
            }
            A0e = AnonymousClass000.A0e();
            A0e.append(RecyclerView.class.getPackage().getName());
            A0e.append('.');
        }
        return AnonymousClass000.A0P(str, A0e);
    }

    /* JADX WARN: Code restructure failed: missing block: B:66:0x00ab, code lost:
    
        if (r3 <= r2) goto L66;
     */
    /* JADX WARN: Removed duplicated region for block: B:48:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:52:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean isPreferredNextFocus(android.view.View r12, android.view.View r13, int r14) {
        /*
            r11 = this;
            r4 = 0
            if (r13 == 0) goto L85
            if (r13 == r11) goto L85
            if (r13 == r12) goto L85
            android.view.View r0 = r11.findContainingItemView(r13)
            if (r0 == 0) goto L85
            r6 = 1
            if (r12 == 0) goto Lbe
            android.view.View r0 = r11.findContainingItemView(r12)
            if (r0 == 0) goto Lbe
            android.graphics.Rect r2 = r11.mTempRect
            int r1 = r12.getWidth()
            int r0 = r12.getHeight()
            r2.set(r4, r4, r1, r0)
            android.graphics.Rect r2 = r11.mTempRect2
            int r1 = r13.getWidth()
            int r0 = r13.getHeight()
            r2.set(r4, r4, r1, r0)
            android.graphics.Rect r0 = r11.mTempRect
            r11.offsetDescendantRectToMyCoords(r12, r0)
            android.graphics.Rect r0 = r11.mTempRect2
            r11.offsetDescendantRectToMyCoords(r13, r0)
            X.0gr r0 = r11.mLayout
            androidx.recyclerview.widget.RecyclerView r0 = r0.mRecyclerView
            int r0 = r0.getLayoutDirection()
            r10 = -1
            r9 = 1
            if (r0 != r6) goto L47
            r9 = -1
        L47:
            android.graphics.Rect r8 = r11.mTempRect
            int r3 = r8.left
            android.graphics.Rect r7 = r11.mTempRect2
            int r2 = r7.left
            if (r3 < r2) goto L55
            int r1 = r8.right
            if (r1 > r2) goto La4
        L55:
            int r1 = r8.right
            int r0 = r7.right
            if (r1 >= r0) goto La4
            r5 = 1
        L5c:
            int r3 = r8.top
            int r2 = r7.top
            if (r3 < r2) goto L66
            int r1 = r8.bottom
            if (r1 > r2) goto L99
        L66:
            int r1 = r8.bottom
            int r0 = r7.bottom
            if (r1 >= r0) goto L99
            r10 = 1
        L6d:
            if (r14 == r6) goto L91
            r0 = 2
            if (r14 == r0) goto L89
            r0 = 17
            if (r14 == r0) goto L96
            r0 = 33
            if (r14 == r0) goto L86
            r0 = 66
            if (r14 == r0) goto L8e
            r0 = 130(0x82, float:1.82E-43)
            if (r14 != r0) goto Laf
            if (r10 <= 0) goto L85
        L84:
            r4 = 1
        L85:
            return r4
        L86:
            if (r10 >= 0) goto L85
            goto L84
        L89:
            if (r10 > 0) goto L84
            if (r10 != 0) goto L85
            int r5 = r5 * r9
        L8e:
            if (r5 <= 0) goto L85
            goto L84
        L91:
            if (r10 < 0) goto L84
            if (r10 != 0) goto L85
            int r5 = r5 * r9
        L96:
            if (r5 >= 0) goto L85
            goto L84
        L99:
            int r0 = r7.bottom
            if (r1 > r0) goto L9f
            if (r3 < r0) goto La2
        L9f:
            if (r3 <= r2) goto La2
            goto L6d
        La2:
            r10 = 0
            goto L6d
        La4:
            int r0 = r7.right
            if (r1 > r0) goto Laa
            if (r3 < r0) goto Lad
        Laa:
            r5 = -1
            if (r3 > r2) goto L5c
        Lad:
            r5 = 0
            goto L5c
        Laf:
            java.lang.String r1 = "Invalid direction: "
            java.lang.String r0 = r11.exceptionLabel()
            java.lang.String r0 = X.C000200j.A07(r14, r1, r0)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
            throw r0
        Lbe:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.isPreferredNextFocus(android.view.View, android.view.View, int):boolean");
    }

    private void requestChildOnScreen(View view, View view2) {
        View view3 = view;
        if (view2 != null) {
            view3 = view2;
        }
        this.mTempRect.set(0, 0, view3.getWidth(), view3.getHeight());
        ViewGroup.LayoutParams layoutParams = view3.getLayoutParams();
        if (layoutParams instanceof C07150hI) {
            C07150hI c07150hI = (C07150hI) layoutParams;
            if (!c07150hI.A02) {
                Rect rect = c07150hI.A03;
                Rect rect2 = this.mTempRect;
                rect2.left -= rect.left;
                rect2.right += rect.right;
                rect2.top -= rect.top;
                rect2.bottom += rect.bottom;
            }
        }
        if (view2 != null) {
            offsetDescendantRectToMyCoords(view2, this.mTempRect);
            offsetRectIntoDescendantCoords(view, this.mTempRect);
        }
        this.mLayout.requestChildRectangleOnScreen(this, view, this.mTempRect, !this.mFirstLayoutComplete, AnonymousClass000.A1U(view2));
    }

    public void addItemDecoration(AbstractC07180hL abstractC07180hL) {
        addItemDecoration(abstractC07180hL, -1);
    }

    public void animateAppearance(AbstractC06960gs abstractC06960gs, C07330hc c07330hc, C07330hc c07330hc2) {
        int i;
        int i2;
        abstractC06960gs.setIsRecyclable(false);
        C0i2 c0i2 = (C0i2) this.mItemAnimator;
        if (c07330hc == null || ((i = c07330hc.A00) == (i2 = c07330hc2.A00) && c07330hc.A01 == c07330hc2.A01)) {
            C0i2.A01(c0i2, abstractC06960gs);
            abstractC06960gs.itemView.setAlpha(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            c0i2.A06.add(abstractC06960gs);
        } else if (!c0i2.A0C(abstractC06960gs, i, c07330hc.A01, i2, c07330hc2.A01)) {
            return;
        }
        postAnimationRunner();
    }

    public void animateDisappearance(AbstractC06960gs abstractC06960gs, C07330hc c07330hc, C07330hc c07330hc2) {
        int i;
        int i2;
        addAnimatingView(abstractC06960gs);
        abstractC06960gs.setIsRecyclable(false);
        C0i2 c0i2 = (C0i2) this.mItemAnimator;
        int i3 = c07330hc.A00;
        int i4 = c07330hc.A01;
        View view = abstractC06960gs.itemView;
        if (c07330hc2 == null) {
            i = view.getLeft();
            i2 = view.getTop();
        } else {
            i = c07330hc2.A00;
            i2 = c07330hc2.A01;
        }
        if (AnonymousClass000.A1P(abstractC06960gs.mFlags & 8) || (i3 == i && i4 == i2)) {
            C0i2.A01(c0i2, abstractC06960gs);
            c0i2.A09.add(abstractC06960gs);
        } else {
            view.layout(i, i2, view.getWidth() + i, view.getHeight() + i2);
            if (!c0i2.A0C(abstractC06960gs, i3, i4, i, i2)) {
                return;
            }
        }
        postAnimationRunner();
    }

    public AbstractC06960gs findViewHolderForLayoutPosition(int i) {
        return findViewHolderForPosition(i, false);
    }

    @Deprecated
    public AbstractC06960gs findViewHolderForPosition(int i) {
        return findViewHolderForPosition(i, false);
    }

    @Override // android.view.ViewGroup, android.view.View
    public CharSequence getAccessibilityClassName() {
        return "androidx.recyclerview.widget.RecyclerView";
    }

    public void initFastScroller(StateListDrawable stateListDrawable, Drawable drawable, StateListDrawable stateListDrawable2, Drawable drawable2) {
        if (stateListDrawable == null || drawable == null || stateListDrawable2 == null || drawable2 == null) {
            throw AnonymousClass000.A0E(A01(this, "Trying to set fast scroller without both required drawables."));
        }
        Resources resources = getContext().getResources();
        new C07020gy(drawable, drawable2, stateListDrawable, stateListDrawable2, this, resources.getDimensionPixelSize(com.oculus.fitnesstracker.R.dimen.abc_button_padding_horizontal_material), resources.getDimensionPixelSize(com.oculus.fitnesstracker.R.dimen.fastscroll_minimum_range), resources.getDimensionPixelOffset(com.oculus.fitnesstracker.R.dimen.fastscroll_margin));
    }

    public void invalidateGlows() {
        this.mBottomGlow = null;
        this.mTopGlow = null;
        this.mRightGlow = null;
        this.mLeftGlow = null;
    }

    public void nestedScrollBy(int i, int i2) {
        nestedScrollByInternal(i, i2, null, 1);
    }

    public void onChildAttachedToWindow(View view) {
    }

    public void onChildDetachedFromWindow(View view) {
    }

    public void onScrollStateChanged(int i) {
    }

    public void onScrolled(int i, int i2) {
    }

    public void recordAnimationInfoIfBouncedHiddenView(AbstractC06960gs abstractC06960gs, C07330hc c07330hc) {
        abstractC06960gs.setFlags(0, 8192);
        if (this.mState.A0D && AnonymousClass000.A1P(abstractC06960gs.mFlags & 2) && !AnonymousClass000.A1P(abstractC06960gs.mFlags & 8) && !abstractC06960gs.shouldIgnore()) {
            this.mViewInfoStore.A00.A02(getChangedHolderKey(abstractC06960gs), abstractC06960gs);
        }
        AnonymousClass025 anonymousClass025 = this.mViewInfoStore.A01;
        C07210hQ c07210hQ = (C07210hQ) anonymousClass025.get(abstractC06960gs);
        if (c07210hQ == null) {
            c07210hQ = C07210hQ.A00();
            anonymousClass025.put(abstractC06960gs, c07210hQ);
        }
        c07210hQ.A02 = c07330hc;
        c07210hQ.A00 |= 4;
    }

    public void setAdapter(C0h0 c0h0) {
        suppressLayout(false);
        setAdapterInternal(c0h0, false, true);
        processDataSetCompletelyChanged(false);
        requestLayout();
    }

    public void setChildDrawingOrderCallback(InterfaceC07480hs interfaceC07480hs) {
        if (interfaceC07480hs != null) {
            this.mChildDrawingOrderCallback = interfaceC07480hs;
            setChildrenDrawingOrderEnabled(true);
        }
    }

    public void smoothScrollBy(int i, int i2, Interpolator interpolator, int i3) {
        smoothScrollBy(i, i2, interpolator, i3, false);
    }

    public void stopScroll() {
        setScrollState(0);
        stopScrollersInternal();
    }

    public void swapAdapter(C0h0 c0h0, boolean z) {
        suppressLayout(false);
        setAdapterInternal(c0h0, true, z);
        processDataSetCompletelyChanged(true);
        requestLayout();
    }

    public final class SavedState extends AbsSavedState {
        public static final Parcelable.Creator CREATOR = new IDxObjectShape12S0000000_1(2);
        public Parcelable A00;

        @Override // androidx.customview.view.AbsSavedState, android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            super.writeToParcel(parcel, i);
            parcel.writeParcelable(this.A00, 0);
        }

        public SavedState(Parcelable parcelable) {
            super(parcelable);
        }

        public SavedState(Parcel parcel, ClassLoader classLoader) {
            super(parcel, classLoader);
            this.A00 = parcel.readParcelable(classLoader == null ? AbstractC06950gr.class.getClassLoader() : classLoader);
        }
    }

    public RecyclerView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mObserver = new C07170hK(this);
        this.mRecycler = new C06940gq(this);
        this.mViewInfoStore = new C0h4();
        this.mUpdateChildViewsRunnable = new Runnable() { // from class: X.0hO
            public static final String __redex_internal_original_name = "RecyclerView$1";

            @Override // java.lang.Runnable
            public final void run() {
                RecyclerView recyclerView = RecyclerView.this;
                if (!recyclerView.mFirstLayoutComplete || recyclerView.isLayoutRequested()) {
                    return;
                }
                if (!recyclerView.mIsAttached) {
                    recyclerView.requestLayout();
                } else if (recyclerView.mLayoutSuppressed) {
                    recyclerView.mLayoutWasDefered = true;
                } else {
                    recyclerView.consumePendingUpdateOperations();
                }
            }
        };
        this.mTempRect = AnonymousClass001.A04();
        this.mTempRect2 = AnonymousClass001.A04();
        this.mTempRectF = new RectF();
        this.mRecyclerListeners = AnonymousClass000.A0i();
        this.mItemDecorations = AnonymousClass000.A0i();
        this.mOnItemTouchListeners = AnonymousClass000.A0i();
        this.mInterceptRequestLayoutDepth = 0;
        this.mDataSetHasChangedAfterLayout = false;
        this.mDispatchItemsChangedEvent = false;
        this.mLayoutOrScrollCounter = 0;
        this.mDispatchScrollCounter = 0;
        this.mEdgeEffectFactory = sDefaultEdgeEffectFactory;
        this.mItemAnimator = new C0i2();
        this.mScrollState = 0;
        this.mScrollPointerId = -1;
        this.mScaledHorizontalScrollFactor = Float.MIN_VALUE;
        this.mScaledVerticalScrollFactor = Float.MIN_VALUE;
        this.mPreserveFocusAfterLayout = true;
        this.mViewFlinger = new RunnableC06970gt(this);
        this.mPrefetchRegistry = ALLOW_THREAD_GAP_WORK ? new C07040h1() : null;
        this.mState = new C07060h3();
        this.mItemsAddedOrRemoved = false;
        this.mItemsChanged = false;
        this.mItemAnimatorListener = new C07250hU(this);
        this.mPostedAnimatorRunner = false;
        this.mMinMaxLayoutPositions = new int[2];
        this.mScrollOffset = new int[2];
        this.mNestedOffsets = new int[2];
        this.mReusableIntPair = new int[2];
        this.mPendingAccessibilityImportanceChange = AnonymousClass000.A0i();
        this.mItemAnimatorRunner = new Runnable() { // from class: X.0i3
            public static final String __redex_internal_original_name = "RecyclerView$2";

            @Override // java.lang.Runnable
            public final void run() {
                RecyclerView recyclerView = RecyclerView.this;
                AbstractC07030gz abstractC07030gz = recyclerView.mItemAnimator;
                if (abstractC07030gz != null) {
                    final C0i2 c0i2 = (C0i2) abstractC07030gz;
                    ArrayList arrayList = c0i2.A09;
                    boolean z = !arrayList.isEmpty();
                    ArrayList arrayList2 = c0i2.A08;
                    boolean z2 = !arrayList2.isEmpty();
                    ArrayList arrayList3 = c0i2.A07;
                    boolean z3 = !arrayList3.isEmpty();
                    ArrayList arrayList4 = c0i2.A06;
                    boolean z4 = !arrayList4.isEmpty();
                    if (z || z2 || z4 || z3) {
                        Iterator it = arrayList.iterator();
                        while (it.hasNext()) {
                            AbstractC06960gs abstractC06960gs = (AbstractC06960gs) it.next();
                            View view = abstractC06960gs.itemView;
                            ViewPropertyAnimator animate = view.animate();
                            c0i2.A0A.add(abstractC06960gs);
                            animate.setDuration(((AbstractC07030gz) c0i2).A03).alpha(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER).setListener(new IDxLAdapterShape0S0400000_1(view, animate, c0i2, abstractC06960gs, 0)).start();
                        }
                        arrayList.clear();
                        if (z2) {
                            final ArrayList A0i = AnonymousClass000.A0i();
                            A0i.addAll(arrayList2);
                            c0i2.A05.add(A0i);
                            arrayList2.clear();
                            Runnable runnable = new Runnable() { // from class: X.0i5
                                public static final String __redex_internal_original_name = "DefaultItemAnimator$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    ArrayList arrayList5 = A0i;
                                    Iterator it2 = arrayList5.iterator();
                                    while (it2.hasNext()) {
                                        C07610i9 c07610i9 = (C07610i9) it2.next();
                                        final C0i2 c0i22 = C0i2.this;
                                        final AbstractC06960gs abstractC06960gs2 = c07610i9.A04;
                                        int i2 = c07610i9.A00;
                                        int i3 = c07610i9.A01;
                                        int i4 = c07610i9.A02;
                                        int i5 = c07610i9.A03;
                                        final View view2 = abstractC06960gs2.itemView;
                                        final int i6 = i4 - i2;
                                        final int i7 = i5 - i3;
                                        if (i6 != 0) {
                                            view2.animate().translationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                                        }
                                        if (i7 != 0) {
                                            view2.animate().translationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                                        }
                                        final ViewPropertyAnimator animate2 = view2.animate();
                                        c0i22.A04.add(abstractC06960gs2);
                                        animate2.setDuration(((AbstractC07030gz) c0i22).A02).setListener(new AnimatorListenerAdapter() { // from class: X.0i7
                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationCancel(Animator animator) {
                                                if (i6 != 0) {
                                                    view2.setTranslationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                                                }
                                                if (i7 != 0) {
                                                    view2.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                                                }
                                            }

                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationEnd(Animator animator) {
                                                animate2.setListener(null);
                                                C0i2 c0i23 = c0i22;
                                                AbstractC06960gs abstractC06960gs3 = abstractC06960gs2;
                                                c0i23.A08(abstractC06960gs3);
                                                c0i23.A04.remove(abstractC06960gs3);
                                                c0i23.A0B();
                                            }

                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationStart(Animator animator) {
                                            }
                                        }).start();
                                    }
                                    arrayList5.clear();
                                    C0i2.this.A05.remove(arrayList5);
                                }
                            };
                            if (z) {
                                ((C07610i9) A0i.get(0)).A04.itemView.postOnAnimationDelayed(runnable, ((AbstractC07030gz) c0i2).A03);
                            } else {
                                runnable.run();
                            }
                        }
                        if (z3) {
                            final ArrayList A0i2 = AnonymousClass000.A0i();
                            A0i2.addAll(arrayList3);
                            c0i2.A03.add(A0i2);
                            arrayList3.clear();
                            Runnable runnable2 = new Runnable() { // from class: X.0i4
                                public static final String __redex_internal_original_name = "DefaultItemAnimator$2";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    ArrayList arrayList5 = A0i2;
                                    Iterator it2 = arrayList5.iterator();
                                    while (it2.hasNext()) {
                                        C07600i8 c07600i8 = (C07600i8) it2.next();
                                        C0i2 c0i22 = C0i2.this;
                                        AbstractC06960gs abstractC06960gs2 = c07600i8.A05;
                                        View view2 = abstractC06960gs2 == null ? null : abstractC06960gs2.itemView;
                                        AbstractC06960gs abstractC06960gs3 = c07600i8.A04;
                                        View view3 = abstractC06960gs3 != null ? abstractC06960gs3.itemView : null;
                                        if (view2 != null) {
                                            ViewPropertyAnimator duration = view2.animate().setDuration(((AbstractC07030gz) c0i22).A01);
                                            c0i22.A02.add(c07600i8.A05);
                                            duration.translationX(c07600i8.A02 - c07600i8.A00);
                                            duration.translationY(c07600i8.A03 - c07600i8.A01);
                                            duration.alpha(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER).setListener(new IDxLAdapterShape0S0400000_1(view2, duration, c07600i8, c0i22, 2)).start();
                                        }
                                        if (view3 != null) {
                                            ViewPropertyAnimator animate2 = view3.animate();
                                            c0i22.A02.add(c07600i8.A04);
                                            animate2.translationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER).translationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER).setDuration(((AbstractC07030gz) c0i22).A01).alpha(1.0f).setListener(new IDxLAdapterShape0S0400000_1(view3, animate2, c07600i8, c0i22, 3)).start();
                                        }
                                    }
                                    arrayList5.clear();
                                    C0i2.this.A03.remove(arrayList5);
                                }
                            };
                            if (z) {
                                ((C07600i8) A0i2.get(0)).A05.itemView.postOnAnimationDelayed(runnable2, ((AbstractC07030gz) c0i2).A03);
                            } else {
                                runnable2.run();
                            }
                        }
                        if (z4) {
                            final ArrayList A0i3 = AnonymousClass000.A0i();
                            A0i3.addAll(arrayList4);
                            c0i2.A01.add(A0i3);
                            arrayList4.clear();
                            Runnable runnable3 = new Runnable() { // from class: X.0i6
                                public static final String __redex_internal_original_name = "DefaultItemAnimator$3";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    ArrayList arrayList5 = A0i3;
                                    Iterator it2 = arrayList5.iterator();
                                    while (it2.hasNext()) {
                                        AbstractC06960gs abstractC06960gs2 = (AbstractC06960gs) it2.next();
                                        C0i2 c0i22 = C0i2.this;
                                        View view2 = abstractC06960gs2.itemView;
                                        ViewPropertyAnimator animate2 = view2.animate();
                                        c0i22.A00.add(abstractC06960gs2);
                                        animate2.alpha(1.0f).setDuration(((AbstractC07030gz) c0i22).A00).setListener(new IDxLAdapterShape0S0400000_1(view2, animate2, c0i22, abstractC06960gs2, 1)).start();
                                    }
                                    arrayList5.clear();
                                    C0i2.this.A01.remove(arrayList5);
                                }
                            };
                            if (z || z2 || z3) {
                                C06920gn.A0K(A0i3, 0).itemView.postOnAnimationDelayed(runnable3, (z ? ((AbstractC07030gz) c0i2).A03 : 0L) + Math.max(z2 ? ((AbstractC07030gz) c0i2).A02 : 0L, z3 ? ((AbstractC07030gz) c0i2).A01 : 0L));
                            } else {
                                runnable3.run();
                            }
                        }
                    }
                }
                recyclerView.mPostedAnimatorRunner = false;
            }
        };
        this.mLastAutoMeasureNonExactMeasuredWidth = 0;
        this.mLastAutoMeasureNonExactMeasuredHeight = 0;
        this.mViewInfoProcessCallback = new C07260hV(this);
        setScrollContainer(true);
        setFocusableInTouchMode(true);
        ViewConfiguration viewConfiguration = ViewConfiguration.get(context);
        this.mTouchSlop = viewConfiguration.getScaledTouchSlop();
        this.mScaledHorizontalScrollFactor = viewConfiguration.getScaledHorizontalScrollFactor();
        this.mScaledVerticalScrollFactor = viewConfiguration.getScaledVerticalScrollFactor();
        this.mMinFlingVelocity = viewConfiguration.getScaledMinimumFlingVelocity();
        this.mMaxFlingVelocity = viewConfiguration.getScaledMaximumFlingVelocity();
        setWillNotDraw(AnonymousClass000.A1S(getOverScrollMode(), 2));
        this.mItemAnimator.A04 = this.mItemAnimatorListener;
        initAdapterManager();
        initChildrenHelper();
        initAutofill();
        if (getImportantForAccessibility() == 0) {
            setImportantForAccessibility(1);
        }
        this.mAccessibilityManager = (AccessibilityManager) getContext().getSystemService("accessibility");
        setAccessibilityDelegateCompat(new C07110hE(this));
        int[] iArr = C07370hg.A00;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, iArr, i, 0);
        C08V.A05(context, obtainStyledAttributes, attributeSet, this, iArr, i);
        String string = obtainStyledAttributes.getString(8);
        if (obtainStyledAttributes.getInt(2, -1) == -1) {
            setDescendantFocusability(262144);
        }
        this.mClipToPadding = obtainStyledAttributes.getBoolean(1, true);
        boolean z = obtainStyledAttributes.getBoolean(3, false);
        this.mEnableFastScroller = z;
        if (z) {
            initFastScroller((StateListDrawable) obtainStyledAttributes.getDrawable(6), obtainStyledAttributes.getDrawable(7), (StateListDrawable) obtainStyledAttributes.getDrawable(4), obtainStyledAttributes.getDrawable(5));
        }
        obtainStyledAttributes.recycle();
        createLayoutManager(context, string, attributeSet, i, 0);
        int[] iArr2 = NESTED_SCROLLING_ATTRS;
        TypedArray obtainStyledAttributes2 = context.obtainStyledAttributes(attributeSet, iArr2, i, 0);
        C08V.A05(context, obtainStyledAttributes2, attributeSet, this, iArr2, i);
        boolean z2 = obtainStyledAttributes2.getBoolean(0, true);
        obtainStyledAttributes2.recycle();
        setNestedScrollingEnabled(z2);
        setTag(com.oculus.fitnesstracker.R.id.is_pooling_container_tag, true);
    }

    public static AbstractC06960gs A00(RecyclerView recyclerView, int i) {
        return getChildViewHolderInt(((C07220hR) recyclerView.mChildHelper.A01).A00.getChildAt(i));
    }

    public static void A02(MotionEvent motionEvent, RecyclerView recyclerView, int i, int i2) {
        if (i == 3) {
            recyclerView.cancelScroll();
            return;
        }
        if (i != 5) {
            if (i == 6) {
                recyclerView.onPointerUp(motionEvent);
                return;
            }
            return;
        }
        recyclerView.mScrollPointerId = motionEvent.getPointerId(i2);
        int x = (int) (motionEvent.getX(i2) + 0.5f);
        recyclerView.mLastTouchX = x;
        recyclerView.mInitialTouchX = x;
        int y = (int) (motionEvent.getY(i2) + 0.5f);
        recyclerView.mLastTouchY = y;
        recyclerView.mInitialTouchY = y;
    }

    private void addAnimatingView(AbstractC06960gs abstractC06960gs) {
        View view = abstractC06960gs.itemView;
        boolean A1W = AnonymousClass000.A1W(view.getParent(), this);
        this.mRecycler.A0C(getChildViewHolder(view));
        boolean isTmpDetached = abstractC06960gs.isTmpDetached();
        C07000gw c07000gw = this.mChildHelper;
        if (isTmpDetached) {
            c07000gw.A0A(view, view.getLayoutParams(), -1, true);
            return;
        }
        RecyclerView A01 = C07000gw.A01(c07000gw);
        if (A1W) {
            int indexOfChild = A01.indexOfChild(view);
            if (indexOfChild < 0) {
                throw AnonymousClass000.A0E(AnonymousClass000.A0O("view is not a child, cannot hide ", view));
            }
            c07000gw.A00.A04(indexOfChild);
            C07000gw.A02(view, c07000gw);
            return;
        }
        int childCount = A01.getChildCount();
        c07000gw.A00.A05(childCount, true);
        C07000gw.A02(view, c07000gw);
        RecyclerView A012 = C07000gw.A01(c07000gw);
        A012.addView(view, childCount);
        A012.dispatchChildAttached(view);
    }

    public static void clearNestedRecyclerViewIfNotNested(AbstractC06960gs abstractC06960gs) {
        WeakReference weakReference = abstractC06960gs.mNestedRecyclerView;
        if (weakReference != null) {
            Object obj = weakReference.get();
            while (true) {
                for (View view = (View) obj; view != null; view = null) {
                    if (view == abstractC06960gs.itemView) {
                        return;
                    }
                    obj = view.getParent();
                    if (!(obj instanceof View)) {
                    }
                }
                abstractC06960gs.mNestedRecyclerView = null;
                return;
            }
        }
    }

    private void createLayoutManager(Context context, String str, AttributeSet attributeSet, int i, int i2) {
        Constructor constructor;
        if (str != null) {
            String trim = str.trim();
            if (trim.isEmpty()) {
                return;
            }
            String fullClassName = getFullClassName(context, trim);
            try {
                Class<? extends U> asSubclass = Class.forName(fullClassName, false, isInEditMode() ? C06920gn.A0P(this) : context.getClassLoader()).asSubclass(AbstractC06950gr.class);
                Object[] objArr = null;
                try {
                    constructor = asSubclass.getConstructor(LAYOUT_MANAGER_CONSTRUCTOR_SIGNATURE);
                    objArr = new Object[]{context, attributeSet, Integer.valueOf(i), Integer.valueOf(i2)};
                } catch (NoSuchMethodException e) {
                    try {
                        constructor = asSubclass.getConstructor(new Class[0]);
                    } catch (NoSuchMethodException e2) {
                        e2.initCause(e);
                        throw new IllegalStateException(C000200j.A0H(attributeSet.getPositionDescription(), ": Error creating LayoutManager ", fullClassName), e2);
                    }
                }
                constructor.setAccessible(true);
                setLayoutManager((AbstractC06950gr) constructor.newInstance(objArr));
            } catch (ClassCastException e3) {
                throw new IllegalStateException(C000200j.A0H(attributeSet.getPositionDescription(), ": Class is not a LayoutManager ", fullClassName), e3);
            } catch (ClassNotFoundException e4) {
                throw new IllegalStateException(C000200j.A0H(attributeSet.getPositionDescription(), ": Unable to find LayoutManager ", fullClassName), e4);
            } catch (IllegalAccessException e5) {
                throw new IllegalStateException(C000200j.A0H(attributeSet.getPositionDescription(), ": Cannot access non-public constructor ", fullClassName), e5);
            } catch (InstantiationException e6) {
                throw new IllegalStateException(C000200j.A0H(attributeSet.getPositionDescription(), ": Could not instantiate the LayoutManager: ", fullClassName), e6);
            } catch (InvocationTargetException e7) {
                throw new IllegalStateException(C000200j.A0H(attributeSet.getPositionDescription(), ": Could not instantiate the LayoutManager: ", fullClassName), e7);
            }
        }
    }

    private boolean didChildRangeChange(int i, int i2) {
        findMinMaxChildLayoutPositions(this.mMinMaxLayoutPositions);
        int[] iArr = this.mMinMaxLayoutPositions;
        return (iArr[0] == i && iArr[1] == i2) ? false : true;
    }

    private void dispatchContentChangedIfNecessary() {
        int i = this.mEatenAccessibilityChangeFlags;
        this.mEatenAccessibilityChangeFlags = 0;
        if (i == 0 || !isAccessibilityEnabled()) {
            return;
        }
        AccessibilityEvent obtain = AccessibilityEvent.obtain();
        obtain.setEventType(AbstractC06960gs.FLAG_MOVED);
        obtain.setContentChangeTypes(i);
        sendAccessibilityEventUnchecked(obtain);
    }

    private void dispatchLayoutStep1() {
        C07210hQ c07210hQ;
        C07060h3 c07060h3 = this.mState;
        c07060h3.A01(1);
        fillRemainingScrollValues(c07060h3);
        this.mState.A0A = false;
        startInterceptRequestLayout();
        C0h4 c0h4 = this.mViewInfoStore;
        c0h4.A01.clear();
        C01x c01x = c0h4.A00;
        int i = c01x.A00;
        Object[] objArr = c01x.A03;
        for (int i2 = 0; i2 < i; i2++) {
            objArr[i2] = null;
        }
        c01x.A00 = 0;
        c01x.A01 = false;
        onEnterLayoutOrScroll();
        processAdapterUpdatesAndSetAnimationFlags();
        saveFocusInfo();
        C07060h3 c07060h32 = this.mState;
        c07060h32.A0D = c07060h32.A04 && this.mItemsChanged;
        this.mItemsChanged = false;
        this.mItemsAddedOrRemoved = false;
        c07060h32.A09 = c07060h32.A0B;
        c07060h32.A06 = this.mAdapter.getItemCount();
        findMinMaxChildLayoutPositions(this.mMinMaxLayoutPositions);
        if (this.mState.A04) {
            int A04 = this.mChildHelper.A04();
            for (int i3 = 0; i3 < A04; i3++) {
                AbstractC06960gs childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A07(i3));
                if (!childViewHolderInt.shouldIgnore() && (!AnonymousClass000.A1P(childViewHolderInt.mFlags & 4) || this.mAdapter.mHasStableIds)) {
                    AbstractC07030gz abstractC07030gz = this.mItemAnimator;
                    AbstractC07030gz.A00(childViewHolderInt);
                    childViewHolderInt.getUnmodifiedPayloads();
                    C07330hc A05 = abstractC07030gz.A05(childViewHolderInt);
                    AnonymousClass025 anonymousClass025 = this.mViewInfoStore.A01;
                    C07210hQ c07210hQ2 = (C07210hQ) anonymousClass025.get(childViewHolderInt);
                    if (c07210hQ2 == null) {
                        c07210hQ2 = C07210hQ.A00();
                        anonymousClass025.put(childViewHolderInt, c07210hQ2);
                    }
                    c07210hQ2.A02 = A05;
                    c07210hQ2.A00 |= 4;
                    if (this.mState.A0D && AnonymousClass000.A1P(childViewHolderInt.mFlags & 2) && !AnonymousClass000.A1P(childViewHolderInt.mFlags & 8) && !childViewHolderInt.shouldIgnore() && !AnonymousClass000.A1P(childViewHolderInt.mFlags & 4)) {
                        this.mViewInfoStore.A00.A02(getChangedHolderKey(childViewHolderInt), childViewHolderInt);
                    }
                }
            }
        }
        if (this.mState.A0B) {
            saveOldPositions();
            C07060h3 c07060h33 = this.mState;
            boolean z = c07060h33.A0C;
            c07060h33.A0C = false;
            this.mLayout.onLayoutChildren(this.mRecycler, c07060h33);
            this.mState.A0C = z;
            for (int i4 = 0; i4 < this.mChildHelper.A04(); i4++) {
                AbstractC06960gs childViewHolderInt2 = getChildViewHolderInt(this.mChildHelper.A07(i4));
                if (!childViewHolderInt2.shouldIgnore() && ((c07210hQ = (C07210hQ) this.mViewInfoStore.A01.get(childViewHolderInt2)) == null || (c07210hQ.A00 & 4) == 0)) {
                    AbstractC07030gz.A00(childViewHolderInt2);
                    boolean A1P = AnonymousClass000.A1P(8192 & childViewHolderInt2.mFlags);
                    AbstractC07030gz abstractC07030gz2 = this.mItemAnimator;
                    childViewHolderInt2.getUnmodifiedPayloads();
                    C07330hc A052 = abstractC07030gz2.A05(childViewHolderInt2);
                    if (A1P) {
                        recordAnimationInfoIfBouncedHiddenView(childViewHolderInt2, A052);
                    } else {
                        AnonymousClass025 anonymousClass0252 = this.mViewInfoStore.A01;
                        C07210hQ c07210hQ3 = (C07210hQ) anonymousClass0252.get(childViewHolderInt2);
                        if (c07210hQ3 == null) {
                            c07210hQ3 = C07210hQ.A00();
                            anonymousClass0252.put(childViewHolderInt2, c07210hQ3);
                        }
                        c07210hQ3.A00 |= 2;
                        c07210hQ3.A02 = A052;
                    }
                }
            }
        }
        clearOldPositions();
        onExitLayoutOrScroll(true);
        stopInterceptRequestLayout(false);
        this.mState.A07 = 2;
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x00e7  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0112  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x012e  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0135  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void dispatchLayoutStep3() {
        /*
            Method dump skipped, instructions count: 610
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.dispatchLayoutStep3():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x004a, code lost:
    
        if (r4 > (r3 + r1)) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x004f, code lost:
    
        if (r0 != false) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean dispatchToOnItemTouchListeners(android.view.MotionEvent r14) {
        /*
            Method dump skipped, instructions count: 337
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.dispatchToOnItemTouchListeners(android.view.MotionEvent):boolean");
    }

    private void findMinMaxChildLayoutPositions(int[] iArr) {
        int i;
        int A04 = this.mChildHelper.A04();
        if (A04 == 0) {
            i = -1;
            iArr[0] = -1;
        } else {
            int i2 = Integer.MAX_VALUE;
            i = Integer.MIN_VALUE;
            for (int i3 = 0; i3 < A04; i3++) {
                AbstractC06960gs childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A07(i3));
                if (!childViewHolderInt.shouldIgnore()) {
                    int layoutPosition = childViewHolderInt.getLayoutPosition();
                    if (layoutPosition < i2) {
                        i2 = layoutPosition;
                    }
                    if (layoutPosition > i) {
                        i = layoutPosition;
                    }
                }
            }
            iArr[0] = i2;
        }
        iArr[1] = i;
    }

    public static RecyclerView findNestedRecyclerView(View view) {
        if (!(view instanceof ViewGroup)) {
            return null;
        }
        if (view instanceof RecyclerView) {
            return (RecyclerView) view;
        }
        ViewGroup viewGroup = (ViewGroup) view;
        int childCount = viewGroup.getChildCount();
        for (int i = 0; i < childCount; i++) {
            RecyclerView findNestedRecyclerView = findNestedRecyclerView(viewGroup.getChildAt(i));
            if (findNestedRecyclerView != null) {
                return findNestedRecyclerView;
            }
        }
        return null;
    }

    private View findNextViewToFocus() {
        AbstractC06960gs findViewHolderForAdapterPosition;
        C07060h3 c07060h3 = this.mState;
        int i = c07060h3.A00;
        if (i == -1) {
            i = 0;
        }
        int A00 = c07060h3.A00();
        for (int i2 = i; i2 < A00; i2++) {
            findViewHolderForAdapterPosition = findViewHolderForAdapterPosition(i2);
            if (findViewHolderForAdapterPosition == null) {
                break;
            }
            if (findViewHolderForAdapterPosition.itemView.hasFocusable()) {
                break;
            }
        }
        int min = Math.min(A00, i);
        do {
            min--;
            if (min < 0 || (findViewHolderForAdapterPosition = findViewHolderForAdapterPosition(min)) == null) {
                return null;
            }
        } while (!findViewHolderForAdapterPosition.itemView.hasFocusable());
        return findViewHolderForAdapterPosition.itemView;
    }

    public static AbstractC06960gs getChildViewHolderInt(View view) {
        if (view == null) {
            return null;
        }
        return C06910gm.A0Q(view).A01;
    }

    private AnonymousClass084 getScrollingChildHelper() {
        AnonymousClass084 anonymousClass084 = this.mScrollingChildHelper;
        if (anonymousClass084 != null) {
            return anonymousClass084;
        }
        AnonymousClass084 anonymousClass0842 = new AnonymousClass084(this);
        this.mScrollingChildHelper = anonymousClass0842;
        return anonymousClass0842;
    }

    private void handleMissingPreInfoForChangeError(long j, AbstractC06960gs abstractC06960gs, AbstractC06960gs abstractC06960gs2) {
        int A04 = this.mChildHelper.A04();
        for (int i = 0; i < A04; i++) {
            AbstractC06960gs childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A07(i));
            if (childViewHolderInt != abstractC06960gs && getChangedHolderKey(childViewHolderInt) == j) {
                C0h0 c0h0 = this.mAdapter;
                StringBuilder A0h = AnonymousClass000.A0h((c0h0 == null || !c0h0.mHasStableIds) ? "Two different ViewHolders have the same change ID. This might happen due to inconsistent Adapter update events or if the LayoutManager lays out the same View multiple times.\n ViewHolder 1:" : "Two different ViewHolders have the same stable ID. Stable IDs in your adapter MUST BE unique and SHOULD NOT change.\n ViewHolder 1:");
                A0h.append(childViewHolderInt);
                A0h.append(" \n View Holder 2:");
                A0h.append(abstractC06960gs);
                throw AnonymousClass000.A0G(AnonymousClass000.A0P(exceptionLabel(), A0h));
            }
        }
        StringBuilder A0h2 = AnonymousClass000.A0h("Problem while matching changed view holders with the newones. The pre-layout information for the change holder ");
        A0h2.append(abstractC06960gs2);
        A0h2.append(" cannot be found but it is necessary for ");
        A0h2.append(abstractC06960gs);
        Log.e(TAG, AnonymousClass000.A0P(exceptionLabel(), A0h2));
    }

    private boolean hasUpdatedView() {
        int A04 = this.mChildHelper.A04();
        for (int i = 0; i < A04; i++) {
            AbstractC06960gs childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A07(i));
            if (childViewHolderInt != null && !childViewHolderInt.shouldIgnore() && AnonymousClass000.A1P(childViewHolderInt.mFlags & 2)) {
                return true;
            }
        }
        return false;
    }

    private void initChildrenHelper() {
        this.mChildHelper = new C07000gw(new C07220hR(this));
    }

    private void nestedScrollByInternal(int i, int i2, MotionEvent motionEvent, int i3) {
        float y;
        float x;
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null) {
            Log.e(TAG, "Cannot scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
            return;
        }
        if (this.mLayoutSuppressed) {
            return;
        }
        int[] iArr = this.mReusableIntPair;
        iArr[0] = 0;
        iArr[1] = 0;
        boolean canScrollHorizontally = abstractC06950gr.canScrollHorizontally();
        boolean canScrollVertically = abstractC06950gr.canScrollVertically();
        int i4 = canScrollHorizontally ? 1 : 0;
        if (canScrollVertically) {
            i4 = (canScrollHorizontally ? 1 : 0) | 2;
        }
        if (motionEvent == null) {
            y = getHeight() / 2.0f;
            x = getWidth() / 2.0f;
        } else {
            y = motionEvent.getY();
            x = motionEvent.getX();
        }
        int releaseHorizontalGlow = i - releaseHorizontalGlow(i, y);
        int releaseVerticalGlow = i2 - releaseVerticalGlow(i2, x);
        startNestedScroll(i4, i3);
        if (dispatchNestedPreScroll(canScrollHorizontally ? releaseHorizontalGlow : 0, canScrollVertically ? releaseVerticalGlow : 0, this.mReusableIntPair, this.mScrollOffset, i3)) {
            int[] iArr2 = this.mReusableIntPair;
            releaseHorizontalGlow -= iArr2[0];
            releaseVerticalGlow -= iArr2[1];
        }
        scrollByInternal(canScrollHorizontally ? releaseHorizontalGlow : 0, canScrollVertically ? releaseVerticalGlow : 0, motionEvent, i3);
        RunnableC06980gu runnableC06980gu = this.mGapWorker;
        if (runnableC06980gu != null && (releaseHorizontalGlow != 0 || releaseVerticalGlow != 0)) {
            runnableC06980gu.A01(this, releaseHorizontalGlow, releaseVerticalGlow);
        }
        stopNestedScroll(i3);
    }

    private boolean predictiveItemAnimationsEnabled() {
        return this.mItemAnimator != null && this.mLayout.supportsPredictiveItemAnimations();
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x002f, code lost:
    
        if (r4.mItemsChanged != false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0046, code lost:
    
        if (r0 != false) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void processAdapterUpdatesAndSetAnimationFlags() {
        /*
            r4 = this;
            boolean r0 = r4.mDataSetHasChangedAfterLayout
            if (r0 == 0) goto L1c
            X.0gv r1 = r4.mAdapterHelper
            java.util.ArrayList r0 = r1.A04
            X.C06990gv.A06(r1, r0)
            java.util.ArrayList r0 = r1.A05
            X.C06990gv.A06(r1, r0)
            r0 = 0
            r1.A00 = r0
            boolean r0 = r4.mDispatchItemsChangedEvent
            if (r0 == 0) goto L1c
            X.0gr r0 = r4.mLayout
            r0.onItemsChanged(r4)
        L1c:
            boolean r1 = r4.predictiveItemAnimationsEnabled()
            X.0gv r0 = r4.mAdapterHelper
            if (r1 == 0) goto L64
            r0.A0A()
        L27:
            boolean r0 = r4.mItemsAddedOrRemoved
            r3 = 0
            if (r0 != 0) goto L31
            boolean r0 = r4.mItemsChanged
            r2 = 0
            if (r0 == 0) goto L32
        L31:
            r2 = 1
        L32:
            X.0h3 r1 = r4.mState
            boolean r0 = r4.mFirstLayoutComplete
            if (r0 == 0) goto L62
            X.0gz r0 = r4.mItemAnimator
            if (r0 == 0) goto L62
            boolean r0 = r4.mDataSetHasChangedAfterLayout
            if (r0 != 0) goto L5d
            if (r2 != 0) goto L48
            X.0gr r0 = r4.mLayout
            boolean r0 = r0.mRequestedSimpleAnimations
        L46:
            if (r0 == 0) goto L62
        L48:
            r0 = 1
        L49:
            r1.A04 = r0
            if (r0 == 0) goto L5a
            if (r2 == 0) goto L5a
            boolean r0 = r4.mDataSetHasChangedAfterLayout
            if (r0 != 0) goto L5a
            boolean r0 = r4.predictiveItemAnimationsEnabled()
            if (r0 == 0) goto L5a
            r3 = 1
        L5a:
            r1.A0B = r3
            return
        L5d:
            X.0h0 r0 = r4.mAdapter
            boolean r0 = r0.mHasStableIds
            goto L46
        L62:
            r0 = 0
            goto L49
        L64:
            r0.A09()
            goto L27
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.processAdapterUpdatesAndSetAnimationFlags():void");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x003c  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void pullGlows(float r6, float r7, float r8, float r9) {
        /*
            r5 = this;
            r4 = 1065353216(0x3f800000, float:1.0)
            r3 = 0
            int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
            if (r0 >= 0) goto L5f
            r5.ensureLeftGlow()
            android.widget.EdgeEffect r2 = r5.mLeftGlow
            float r1 = -r7
            int r0 = r5.getWidth()
            float r0 = (float) r0
            float r1 = r1 / r0
            int r0 = r5.getHeight()
            float r0 = (float) r0
            float r8 = r8 / r0
            float r8 = r4 - r8
        L1b:
            X.C009209v.A01(r2, r1, r8)
            r1 = 1
        L1f:
            int r0 = (r9 > r3 ? 1 : (r9 == r3 ? 0 : -1))
            if (r0 >= 0) goto L3c
            r5.ensureTopGlow()
            android.widget.EdgeEffect r1 = r5.mTopGlow
            float r9 = -r9
            int r0 = r5.getHeight()
            float r0 = (float) r0
            float r9 = r9 / r0
            int r0 = r5.getWidth()
            float r0 = (float) r0
            float r6 = r6 / r0
        L35:
            X.C009209v.A01(r1, r9, r6)
        L38:
            r5.postInvalidateOnAnimation()
        L3b:
            return
        L3c:
            int r0 = (r9 > r3 ? 1 : (r9 == r3 ? 0 : -1))
            if (r0 <= 0) goto L54
            r5.ensureBottomGlow()
            android.widget.EdgeEffect r1 = r5.mBottomGlow
            int r0 = r5.getHeight()
            float r0 = (float) r0
            float r9 = r9 / r0
            int r0 = r5.getWidth()
            float r0 = (float) r0
            float r6 = r6 / r0
            float r6 = r4 - r6
            goto L35
        L54:
            if (r1 != 0) goto L38
            int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
            if (r0 != 0) goto L38
            int r0 = (r9 > r3 ? 1 : (r9 == r3 ? 0 : -1))
            if (r0 == 0) goto L3b
            goto L38
        L5f:
            int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
            if (r0 <= 0) goto L76
            r5.ensureRightGlow()
            android.widget.EdgeEffect r2 = r5.mRightGlow
            int r0 = r5.getWidth()
            float r0 = (float) r0
            float r1 = r7 / r0
            int r0 = r5.getHeight()
            float r0 = (float) r0
            float r8 = r8 / r0
            goto L1b
        L76:
            r1 = 0
            goto L1f
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.pullGlows(float, float, float, float):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x0084  */
    /* JADX WARN: Removed duplicated region for block: B:51:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void recoverFocusFromState() {
        /*
            r7 = this;
            boolean r0 = r7.mPreserveFocusAfterLayout
            if (r0 == 0) goto L24
            X.0h0 r0 = r7.mAdapter
            if (r0 == 0) goto L24
            boolean r0 = r7.hasFocus()
            if (r0 == 0) goto L24
            int r1 = r7.getDescendantFocusability()
            r0 = 393216(0x60000, float:5.51013E-40)
            if (r1 == r0) goto L24
            int r1 = r7.getDescendantFocusability()
            r0 = 131072(0x20000, float:1.83671E-40)
            if (r1 != r0) goto L25
            boolean r0 = r7.isFocused()
            if (r0 == 0) goto L25
        L24:
            return
        L25:
            boolean r0 = r7.isFocused()
            if (r0 != 0) goto L56
            android.view.View r1 = r7.getFocusedChild()
            boolean r0 = androidx.recyclerview.widget.RecyclerView.IGNORE_DETACHED_FOCUSED_CHILD
            if (r0 == 0) goto L4b
            android.view.ViewParent r0 = r1.getParent()
            if (r0 == 0) goto L3f
            boolean r0 = r1.hasFocus()
            if (r0 != 0) goto L4b
        L3f:
            X.0gw r0 = r7.mChildHelper
            int r0 = r0.A04()
            if (r0 != 0) goto L56
            r7.requestFocus()
            return
        L4b:
            X.0gw r0 = r7.mChildHelper
            java.util.List r0 = r0.A02
            boolean r0 = r0.contains(r1)
            if (r0 != 0) goto L56
            return
        L56:
            X.0h3 r0 = r7.mState
            long r1 = r0.A03
            r5 = -1
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r0 == 0) goto L9e
            X.0h0 r0 = r7.mAdapter
            boolean r0 = r0.mHasStableIds
            if (r0 == 0) goto L9e
            X.0gs r2 = r7.findViewHolderForItemId(r1)
            if (r2 == 0) goto L9e
            X.0gw r0 = r7.mChildHelper
            android.view.View r1 = r2.itemView
            java.util.List r0 = r0.A02
            boolean r0 = r0.contains(r1)
            if (r0 != 0) goto L9e
            android.view.View r0 = r2.itemView
            boolean r0 = r0.hasFocusable()
            if (r0 == 0) goto L9e
            android.view.View r4 = r2.itemView
        L82:
            if (r4 == 0) goto L24
            X.0h3 r0 = r7.mState
            int r3 = r0.A01
            long r1 = (long) r3
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r0 == 0) goto L9a
            android.view.View r1 = r4.findViewById(r3)
            if (r1 == 0) goto L9a
            boolean r0 = r1.isFocusable()
            if (r0 == 0) goto L9a
            r4 = r1
        L9a:
            r4.requestFocus()
            return
        L9e:
            X.0gw r0 = r7.mChildHelper
            int r0 = r0.A04()
            if (r0 <= 0) goto L24
            android.view.View r4 = r7.findNextViewToFocus()
            goto L82
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.recoverFocusFromState():void");
    }

    private void releaseGlows() {
        boolean z;
        EdgeEffect edgeEffect = this.mLeftGlow;
        if (edgeEffect != null) {
            edgeEffect.onRelease();
            z = this.mLeftGlow.isFinished();
        } else {
            z = false;
        }
        EdgeEffect edgeEffect2 = this.mTopGlow;
        if (edgeEffect2 != null) {
            edgeEffect2.onRelease();
            z |= this.mTopGlow.isFinished();
        }
        EdgeEffect edgeEffect3 = this.mRightGlow;
        if (edgeEffect3 != null) {
            edgeEffect3.onRelease();
            z |= this.mRightGlow.isFinished();
        }
        EdgeEffect edgeEffect4 = this.mBottomGlow;
        if (edgeEffect4 != null) {
            edgeEffect4.onRelease();
            z |= this.mBottomGlow.isFinished();
        }
        if (z) {
            postInvalidateOnAnimation();
        }
    }

    private void resetFocusInfo() {
        C07060h3 c07060h3 = this.mState;
        c07060h3.A03 = -1L;
        c07060h3.A00 = -1;
        c07060h3.A01 = -1;
    }

    private void resetScroll() {
        VelocityTracker velocityTracker = this.mVelocityTracker;
        if (velocityTracker != null) {
            velocityTracker.clear();
        }
        stopNestedScroll(0);
        releaseGlows();
    }

    private void saveFocusInfo() {
        View focusedChild;
        AbstractC06960gs findContainingViewHolder;
        if (!this.mPreserveFocusAfterLayout || !hasFocus() || this.mAdapter == null || (focusedChild = getFocusedChild()) == null || (findContainingViewHolder = findContainingViewHolder(focusedChild)) == null) {
            resetFocusInfo();
            return;
        }
        C07060h3 c07060h3 = this.mState;
        c07060h3.A03 = this.mAdapter.mHasStableIds ? findContainingViewHolder.mItemId : -1L;
        c07060h3.A00 = this.mDataSetHasChangedAfterLayout ? -1 : AnonymousClass000.A1P(findContainingViewHolder.mFlags & 8) ? findContainingViewHolder.mOldPosition : findContainingViewHolder.getAbsoluteAdapterPosition();
        c07060h3.A01 = getDeepestFocusedViewWithId(findContainingViewHolder.itemView);
    }

    private void setAdapterInternal(C0h0 c0h0, boolean z, boolean z2) {
        C0h0 c0h02 = this.mAdapter;
        if (c0h02 != null) {
            c0h02.unregisterAdapterDataObserver(this.mObserver);
        }
        if (!z || z2) {
            removeAndRecycleViews();
        }
        C06990gv c06990gv = this.mAdapterHelper;
        C06990gv.A06(c06990gv, c06990gv.A04);
        C06990gv.A06(c06990gv, c06990gv.A05);
        c06990gv.A00 = 0;
        C0h0 c0h03 = this.mAdapter;
        this.mAdapter = c0h0;
        if (c0h0 != null) {
            c0h0.registerAdapterDataObserver(this.mObserver);
        }
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            abstractC06950gr.onAdapterChanged(c0h03, this.mAdapter);
        }
        C06940gq c06940gq = this.mRecycler;
        C0h0 c0h04 = this.mAdapter;
        c06940gq.A05.clear();
        C06940gq.A05(c06940gq);
        C07190hN c07190hN = c06940gq.A02;
        if (c07190hN != null) {
            Set set = c07190hN.A02;
            set.remove(c0h03);
            set.size();
        }
        C06940gq.A03(c06940gq);
        C07190hN c07190hN2 = c06940gq.A02;
        if (c0h03 != null) {
            c07190hN2.A00--;
        }
        if (!z && c07190hN2.A00 == 0) {
            int i = 0;
            while (true) {
                SparseArray sparseArray = c07190hN2.A01;
                if (i >= sparseArray.size()) {
                    break;
                }
                ArrayList arrayList = ((C07240hT) sparseArray.valueAt(i)).A02;
                Iterator it = arrayList.iterator();
                while (it.hasNext()) {
                    C0h7.A00(((AbstractC06960gs) it.next()).itemView);
                }
                arrayList.clear();
                i++;
            }
        }
        if (c0h04 != null) {
            c07190hN2.A00++;
        }
        C06940gq.A04(c06940gq);
        this.mState.A0C = true;
    }

    private boolean stopGlowAnimations(MotionEvent motionEvent) {
        boolean z;
        EdgeEffect edgeEffect = this.mLeftGlow;
        if (edgeEffect == null || C009209v.A00(edgeEffect) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || canScrollHorizontally(-1)) {
            z = false;
        } else {
            C009209v.A01(this.mLeftGlow, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 1.0f - (motionEvent.getY() / getHeight()));
            z = true;
        }
        EdgeEffect edgeEffect2 = this.mRightGlow;
        if (edgeEffect2 != null && C009209v.A00(edgeEffect2) != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && !canScrollHorizontally(1)) {
            C009209v.A01(this.mRightGlow, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, motionEvent.getY() / getHeight());
            z = true;
        }
        EdgeEffect edgeEffect3 = this.mTopGlow;
        if (edgeEffect3 != null && C009209v.A00(edgeEffect3) != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && !canScrollVertically(-1)) {
            C009209v.A01(this.mTopGlow, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, motionEvent.getX() / getWidth());
            z = true;
        }
        EdgeEffect edgeEffect4 = this.mBottomGlow;
        if (edgeEffect4 == null || C009209v.A00(edgeEffect4) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || canScrollVertically(1)) {
            return z;
        }
        C009209v.A01(this.mBottomGlow, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 1.0f - (motionEvent.getX() / getWidth()));
        return true;
    }

    private void stopScrollersInternal() {
        RunnableC06970gt runnableC06970gt = this.mViewFlinger;
        runnableC06970gt.A06.removeCallbacks(runnableC06970gt);
        runnableC06970gt.A03.abortAnimation();
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            abstractC06950gr.stopSmoothScroller();
        }
    }

    public void absorbGlows(int i, int i2) {
        if (i < 0) {
            ensureLeftGlow();
            if (this.mLeftGlow.isFinished()) {
                this.mLeftGlow.onAbsorb(-i);
            }
        } else if (i > 0) {
            ensureRightGlow();
            if (this.mRightGlow.isFinished()) {
                this.mRightGlow.onAbsorb(i);
            }
        }
        if (i2 < 0) {
            ensureTopGlow();
            if (this.mTopGlow.isFinished()) {
                this.mTopGlow.onAbsorb(-i2);
            }
        } else if (i2 > 0) {
            ensureBottomGlow();
            if (this.mBottomGlow.isFinished()) {
                this.mBottomGlow.onAbsorb(i2);
            }
        }
        if (i == 0 && i2 == 0) {
            return;
        }
        postInvalidateOnAnimation();
    }

    public void addOnChildAttachStateChangeListener(InterfaceC07500hu interfaceC07500hu) {
        List list = this.mOnChildAttachStateListeners;
        if (list == null) {
            list = AnonymousClass000.A0i();
            this.mOnChildAttachStateListeners = list;
        }
        list.add(interfaceC07500hu);
    }

    public void addOnItemTouchListener(InterfaceC07520hw interfaceC07520hw) {
        this.mOnItemTouchListeners.add(interfaceC07520hw);
    }

    public void addOnScrollListener(AbstractC07420hl abstractC07420hl) {
        List list = this.mScrollListeners;
        if (list == null) {
            list = AnonymousClass000.A0i();
            this.mScrollListeners = list;
        }
        list.add(abstractC07420hl);
    }

    public void assertInLayoutOrScroll(String str) {
        if (AnonymousClass000.A1R(this.mLayoutOrScrollCounter)) {
        } else {
            throw AnonymousClass000.A0G(str == null ? A01(this, "Cannot call this method unless RecyclerView is computing a layout or scrolling") : A01(this, str));
        }
    }

    public void assertNotInLayoutOrScroll(String str) {
        if (AnonymousClass000.A1R(this.mLayoutOrScrollCounter)) {
            if (str != null) {
                throw AnonymousClass000.A0G(str);
            }
            throw AnonymousClass000.A0G(A01(this, "Cannot call this method while RecyclerView is computing a layout or scrolling"));
        }
        if (this.mDispatchScrollCounter > 0) {
            Log.w(TAG, "Cannot call this method in a scroll callback. Scroll callbacks mightbe run during a measure & layout pass where you cannot change theRecyclerView data. Any method call that might change the structureof the RecyclerView or the adapter contents should be postponed tothe next frame.", AnonymousClass000.A0G(A01(this, "")));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001b, code lost:
    
        if (X.AnonymousClass000.A1P(r3.mFlags & 4) != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean canReuseUpdatedViewHolder(X.AbstractC06960gs r3) {
        /*
            r2 = this;
            X.0gz r0 = r2.mItemAnimator
            if (r0 == 0) goto L1d
            java.util.List r1 = r3.getUnmodifiedPayloads()
            boolean r0 = r0 instanceof X.C0i2
            if (r0 == 0) goto L1f
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L1d
            int r0 = r3.mFlags
            r0 = r0 & 4
            boolean r0 = X.AnonymousClass000.A1P(r0)
            r1 = 0
            if (r0 == 0) goto L2b
        L1d:
            r0 = 1
        L1e:
            return r0
        L1f:
            int r0 = r3.mFlags
            r0 = r0 & 4
            boolean r0 = X.AnonymousClass000.A1P(r0)
            boolean r1 = X.AnonymousClass000.A1P(r0)
        L2b:
            r0 = 0
            if (r1 == 0) goto L1e
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.canReuseUpdatedViewHolder(X.0gs):boolean");
    }

    @Override // android.view.ViewGroup
    public boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return (layoutParams instanceof C07150hI) && this.mLayout.checkLayoutParams((C07150hI) layoutParams);
    }

    public void clearOldPositions() {
        int A05 = this.mChildHelper.A05();
        for (int i = 0; i < A05; i++) {
            AbstractC06960gs A00 = A00(this, i);
            if (!A00.shouldIgnore()) {
                A00.clearOldPosition();
            }
        }
        C06940gq c06940gq = this.mRecycler;
        ArrayList arrayList = c06940gq.A06;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C06920gn.A0K(arrayList, i2).clearOldPosition();
        }
        ArrayList arrayList2 = c06940gq.A05;
        int size2 = arrayList2.size();
        for (int i3 = 0; i3 < size2; i3++) {
            C06920gn.A0K(arrayList2, i3).clearOldPosition();
        }
        ArrayList arrayList3 = c06940gq.A04;
        if (arrayList3 != null) {
            int size3 = arrayList3.size();
            for (int i4 = 0; i4 < size3; i4++) {
                C06920gn.A0K(arrayList3, i4).clearOldPosition();
            }
        }
    }

    public void clearOnChildAttachStateChangeListeners() {
        List list = this.mOnChildAttachStateListeners;
        if (list != null) {
            list.clear();
        }
    }

    public void clearOnScrollListeners() {
        List list = this.mScrollListeners;
        if (list != null) {
            list.clear();
        }
    }

    @Override // android.view.View
    public int computeHorizontalScrollExtent() {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null || !abstractC06950gr.canScrollHorizontally()) {
            return 0;
        }
        return abstractC06950gr.computeHorizontalScrollExtent(this.mState);
    }

    @Override // android.view.View
    public int computeHorizontalScrollOffset() {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null || !abstractC06950gr.canScrollHorizontally()) {
            return 0;
        }
        return abstractC06950gr.computeHorizontalScrollOffset(this.mState);
    }

    @Override // android.view.View
    public int computeHorizontalScrollRange() {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null || !abstractC06950gr.canScrollHorizontally()) {
            return 0;
        }
        return abstractC06950gr.computeHorizontalScrollRange(this.mState);
    }

    @Override // android.view.View
    public int computeVerticalScrollExtent() {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null || !abstractC06950gr.canScrollVertically()) {
            return 0;
        }
        return abstractC06950gr.computeVerticalScrollExtent(this.mState);
    }

    @Override // android.view.View
    public int computeVerticalScrollOffset() {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null || !abstractC06950gr.canScrollVertically()) {
            return 0;
        }
        return abstractC06950gr.computeVerticalScrollOffset(this.mState);
    }

    @Override // android.view.View
    public int computeVerticalScrollRange() {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null || !abstractC06950gr.canScrollVertically()) {
            return 0;
        }
        return abstractC06950gr.computeVerticalScrollRange(this.mState);
    }

    public void considerReleasingGlowsOnScroll(int i, int i2) {
        boolean z;
        EdgeEffect edgeEffect = this.mLeftGlow;
        if (edgeEffect == null || edgeEffect.isFinished() || i <= 0) {
            z = false;
        } else {
            this.mLeftGlow.onRelease();
            z = this.mLeftGlow.isFinished();
        }
        EdgeEffect edgeEffect2 = this.mRightGlow;
        if (edgeEffect2 != null && !edgeEffect2.isFinished() && i < 0) {
            this.mRightGlow.onRelease();
            z |= this.mRightGlow.isFinished();
        }
        EdgeEffect edgeEffect3 = this.mTopGlow;
        if (edgeEffect3 != null && !edgeEffect3.isFinished() && i2 > 0) {
            this.mTopGlow.onRelease();
            z |= this.mTopGlow.isFinished();
        }
        EdgeEffect edgeEffect4 = this.mBottomGlow;
        if (edgeEffect4 != null && !edgeEffect4.isFinished() && i2 < 0) {
            this.mBottomGlow.onRelease();
            z |= this.mBottomGlow.isFinished();
        }
        if (z) {
            postInvalidateOnAnimation();
        }
    }

    public void consumePendingUpdateOperations() {
        if (this.mFirstLayoutComplete && !this.mDataSetHasChangedAfterLayout) {
            C06990gv c06990gv = this.mAdapterHelper;
            if (c06990gv.A04.size() <= 0) {
                return;
            }
            int i = c06990gv.A00;
            if ((i & 4) != 0 && (i & 11) == 0) {
                Trace.beginSection(TRACE_HANDLE_ADAPTER_UPDATES_TAG);
                startInterceptRequestLayout();
                onEnterLayoutOrScroll();
                this.mAdapterHelper.A0A();
                if (!this.mLayoutWasDefered) {
                    if (hasUpdatedView()) {
                        dispatchLayout();
                    } else {
                        this.mAdapterHelper.A08();
                    }
                }
                stopInterceptRequestLayout(true);
                onExitLayoutOrScroll(true);
                Trace.endSection();
            }
            if (c06990gv.A04.size() <= 0) {
                return;
            }
        }
        Trace.beginSection(TRACE_ON_DATA_SET_CHANGE_LAYOUT_TAG);
        dispatchLayout();
        Trace.endSection();
    }

    public void dispatchLayout() {
        if (this.mAdapter == null) {
            Log.w(TAG, "No adapter attached; skipping layout");
            return;
        }
        if (this.mLayout == null) {
            Log.e(TAG, "No layout manager attached; skipping layout");
            return;
        }
        this.mState.A0A = false;
        boolean z = this.mLastAutoMeasureSkippedDueToExact && !(this.mLastAutoMeasureNonExactMeasuredWidth == getWidth() && this.mLastAutoMeasureNonExactMeasuredHeight == getHeight());
        this.mLastAutoMeasureNonExactMeasuredWidth = 0;
        this.mLastAutoMeasureNonExactMeasuredHeight = 0;
        this.mLastAutoMeasureSkippedDueToExact = false;
        if (this.mState.A07 == 1) {
            dispatchLayoutStep1();
        } else {
            C06990gv c06990gv = this.mAdapterHelper;
            if ((c06990gv.A05.isEmpty() || c06990gv.A04.isEmpty()) && !z && this.mLayout.mWidth == getWidth() && this.mLayout.mHeight == getHeight()) {
                this.mLayout.setExactMeasureSpecsFrom(this);
                dispatchLayoutStep3();
            }
        }
        this.mLayout.setExactMeasureSpecsFrom(this);
        dispatchLayoutStep2();
        dispatchLayoutStep3();
    }

    public void dispatchOnScrollStateChanged(int i) {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            abstractC06950gr.onScrollStateChanged(i);
        }
        List list = this.mScrollListeners;
        if (list == null) {
            return;
        }
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                this.mScrollListeners.get(size);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0048, code lost:
    
        if (r5 < r4.A0H) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x008b, code lost:
    
        if (r9 < r4.A0H) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x009d, code lost:
    
        if (r6 < r4.A0H) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0036, code lost:
    
        if (r9 < r4.A0H) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void dispatchOnScrolled(int r14, int r15) {
        /*
            Method dump skipped, instructions count: 297
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.dispatchOnScrolled(int, int):void");
    }

    public void dispatchPendingImportantForAccessibilityChanges() {
        int i;
        int size = this.mPendingAccessibilityImportanceChange.size();
        while (true) {
            size--;
            List list = this.mPendingAccessibilityImportanceChange;
            if (size < 0) {
                list.clear();
                return;
            }
            AbstractC06960gs abstractC06960gs = (AbstractC06960gs) list.get(size);
            if (abstractC06960gs.itemView.getParent() == this && !abstractC06960gs.shouldIgnore() && (i = abstractC06960gs.mPendingAccessibilityState) != -1) {
                abstractC06960gs.itemView.setImportantForAccessibility(i);
                abstractC06960gs.mPendingAccessibilityState = -1;
            }
        }
    }

    public void ensureBottomGlow() {
        int measuredHeight;
        if (this.mBottomGlow == null) {
            EdgeEffect edgeEffect = new EdgeEffect(getContext());
            this.mBottomGlow = edgeEffect;
            boolean z = this.mClipToPadding;
            int measuredWidth = getMeasuredWidth();
            if (z) {
                measuredWidth = (measuredWidth - getPaddingLeft()) - getPaddingRight();
                measuredHeight = (getMeasuredHeight() - getPaddingTop()) - getPaddingBottom();
            } else {
                measuredHeight = getMeasuredHeight();
            }
            edgeEffect.setSize(measuredWidth, measuredHeight);
        }
    }

    public void ensureLeftGlow() {
        int measuredWidth;
        if (this.mLeftGlow == null) {
            EdgeEffect edgeEffect = new EdgeEffect(getContext());
            this.mLeftGlow = edgeEffect;
            boolean z = this.mClipToPadding;
            int measuredHeight = getMeasuredHeight();
            if (z) {
                measuredHeight = (measuredHeight - getPaddingTop()) - getPaddingBottom();
                measuredWidth = (getMeasuredWidth() - getPaddingLeft()) - getPaddingRight();
            } else {
                measuredWidth = getMeasuredWidth();
            }
            edgeEffect.setSize(measuredHeight, measuredWidth);
        }
    }

    public void ensureRightGlow() {
        int measuredWidth;
        if (this.mRightGlow == null) {
            EdgeEffect edgeEffect = new EdgeEffect(getContext());
            this.mRightGlow = edgeEffect;
            boolean z = this.mClipToPadding;
            int measuredHeight = getMeasuredHeight();
            if (z) {
                measuredHeight = (measuredHeight - getPaddingTop()) - getPaddingBottom();
                measuredWidth = (getMeasuredWidth() - getPaddingLeft()) - getPaddingRight();
            } else {
                measuredWidth = getMeasuredWidth();
            }
            edgeEffect.setSize(measuredHeight, measuredWidth);
        }
    }

    public void ensureTopGlow() {
        int measuredHeight;
        if (this.mTopGlow == null) {
            EdgeEffect edgeEffect = new EdgeEffect(getContext());
            this.mTopGlow = edgeEffect;
            boolean z = this.mClipToPadding;
            int measuredWidth = getMeasuredWidth();
            if (z) {
                measuredWidth = (measuredWidth - getPaddingLeft()) - getPaddingRight();
                measuredHeight = (getMeasuredHeight() - getPaddingTop()) - getPaddingBottom();
            } else {
                measuredHeight = getMeasuredHeight();
            }
            edgeEffect.setSize(measuredWidth, measuredHeight);
        }
    }

    public String exceptionLabel() {
        StringBuilder A0h = AnonymousClass000.A0h(" ");
        A0h.append(super.toString());
        A0h.append(", adapter:");
        A0h.append(this.mAdapter);
        A0h.append(", layout:");
        A0h.append(this.mLayout);
        A0h.append(", context:");
        return AnonymousClass000.A0M(getContext(), A0h);
    }

    public final void fillRemainingScrollValues(C07060h3 c07060h3) {
        if (this.mScrollState == 2) {
            OverScroller overScroller = this.mViewFlinger.A03;
            overScroller.getFinalX();
            overScroller.getCurrX();
            overScroller.getFinalY();
            overScroller.getCurrY();
        }
    }

    public View findChildViewUnder(float f, float f2) {
        int A04 = this.mChildHelper.A04();
        while (true) {
            A04--;
            if (A04 < 0) {
                return null;
            }
            View A07 = this.mChildHelper.A07(A04);
            float translationX = A07.getTranslationX();
            float translationY = A07.getTranslationY();
            if (f >= A07.getLeft() + translationX && f <= A07.getRight() + translationX && f2 >= A07.getTop() + translationY && f2 <= A07.getBottom() + translationY) {
                return A07;
            }
        }
    }

    public AbstractC06960gs findViewHolderForAdapterPosition(int i) {
        AbstractC06960gs abstractC06960gs = null;
        if (!this.mDataSetHasChangedAfterLayout) {
            int A05 = this.mChildHelper.A05();
            for (int i2 = 0; i2 < A05; i2++) {
                AbstractC06960gs A00 = A00(this, i2);
                if (A00 != null && !AnonymousClass000.A1P(A00.mFlags & 8) && getAdapterPositionInRecyclerView(A00) == i) {
                    C07000gw c07000gw = this.mChildHelper;
                    if (!c07000gw.A02.contains(A00.itemView)) {
                        return A00;
                    }
                    abstractC06960gs = A00;
                }
            }
        }
        return abstractC06960gs;
    }

    public AbstractC06960gs findViewHolderForItemId(long j) {
        C0h0 c0h0 = this.mAdapter;
        AbstractC06960gs abstractC06960gs = null;
        if (c0h0 != null && c0h0.mHasStableIds) {
            int A05 = this.mChildHelper.A05();
            for (int i = 0; i < A05; i++) {
                AbstractC06960gs A00 = A00(this, i);
                if (A00 != null && !AnonymousClass000.A1P(A00.mFlags & 8) && A00.mItemId == j) {
                    C07000gw c07000gw = this.mChildHelper;
                    if (!c07000gw.A02.contains(A00.itemView)) {
                        return A00;
                    }
                    abstractC06960gs = A00;
                }
            }
        }
        return abstractC06960gs;
    }

    /* JADX WARN: Code restructure failed: missing block: B:51:0x0098, code lost:
    
        if (r8 != false) goto L54;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean fling(int r18, int r19) {
        /*
            Method dump skipped, instructions count: 235
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.fling(int, int):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x003f, code lost:
    
        if (r1 == false) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x006c, code lost:
    
        consumePendingUpdateOperations();
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0073, code lost:
    
        if (findContainingItemView(r9) == null) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0075, code lost:
    
        startInterceptRequestLayout();
        r8.mLayout.onFocusSearchFailed(r9, r10, r8.mRecycler, r8.mState);
        stopInterceptRequestLayout(false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x006a, code lost:
    
        if (r6 != false) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0015, code lost:
    
        if (r8.mLayoutSuppressed != false) goto L9;
     */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:40:? A[RETURN, SYNTHETIC] */
    @Override // android.view.ViewGroup, android.view.ViewParent
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View focusSearch(android.view.View r9, int r10) {
        /*
            r8 = this;
            X.0gr r1 = r8.mLayout
            X.0h0 r0 = r8.mAdapter
            r6 = 1
            r4 = 0
            if (r0 == 0) goto L17
            if (r1 == 0) goto L17
            int r0 = r8.mLayoutOrScrollCounter
            boolean r0 = X.AnonymousClass000.A1R(r0)
            if (r0 != 0) goto L17
            boolean r1 = r8.mLayoutSuppressed
            r0 = 1
            if (r1 == 0) goto L18
        L17:
            r0 = 0
        L18:
            android.view.FocusFinder r5 = android.view.FocusFinder.getInstance()
            r3 = 0
            if (r0 == 0) goto L9b
            r7 = 2
            if (r10 == r7) goto L24
            if (r10 != r6) goto L9b
        L24:
            X.0gr r0 = r8.mLayout
            boolean r0 = r0.canScrollVertically()
            if (r0 == 0) goto L41
            r2 = 33
            if (r10 != r7) goto L32
            r2 = 130(0x82, float:1.82E-43)
        L32:
            android.view.View r0 = r5.findNextFocus(r8, r9, r2)
            boolean r1 = X.AnonymousClass000.A1U(r0)
            boolean r0 = androidx.recyclerview.widget.RecyclerView.FORCE_ABS_FOCUS_SEARCH_DIRECTION
            if (r0 == 0) goto L3f
            r10 = r2
        L3f:
            if (r1 != 0) goto L6c
        L41:
            X.0gr r1 = r8.mLayout
            boolean r0 = r1.canScrollHorizontally()
            if (r0 == 0) goto L84
            androidx.recyclerview.widget.RecyclerView r0 = r1.mRecyclerView
            int r0 = r0.getLayoutDirection()
            boolean r2 = X.AnonymousClass000.A1S(r0, r6)
            boolean r0 = X.AnonymousClass000.A1S(r10, r7)
            r2 = r2 ^ r0
            r1 = 17
            if (r2 == 0) goto L5e
            r1 = 66
        L5e:
            android.view.View r0 = r5.findNextFocus(r8, r9, r1)
            if (r0 == 0) goto L65
            r6 = 0
        L65:
            boolean r0 = androidx.recyclerview.widget.RecyclerView.FORCE_ABS_FOCUS_SEARCH_DIRECTION
            if (r0 == 0) goto L6a
            r10 = r1
        L6a:
            if (r6 == 0) goto L84
        L6c:
            r8.consumePendingUpdateOperations()
            android.view.View r0 = r8.findContainingItemView(r9)
            if (r0 == 0) goto Lcc
            r8.startInterceptRequestLayout()
            X.0gr r2 = r8.mLayout
            X.0gq r1 = r8.mRecycler
            X.0h3 r0 = r8.mState
            r2.onFocusSearchFailed(r9, r10, r1, r0)
            r8.stopInterceptRequestLayout(r4)
        L84:
            android.view.View r1 = r5.findNextFocus(r8, r9, r10)
        L88:
            if (r1 == 0) goto Lc1
            boolean r0 = r1.hasFocusable()
            if (r0 != 0) goto Lc1
            android.view.View r0 = r8.getFocusedChild()
            if (r0 != 0) goto Lbd
            android.view.View r9 = super.focusSearch(r9, r10)
            return r9
        L9b:
            android.view.View r1 = r5.findNextFocus(r8, r9, r10)
            if (r1 != 0) goto L88
            if (r0 == 0) goto L88
            r8.consumePendingUpdateOperations()
            android.view.View r0 = r8.findContainingItemView(r9)
            if (r0 == 0) goto Lcc
            r8.startInterceptRequestLayout()
            X.0gr r2 = r8.mLayout
            X.0gq r1 = r8.mRecycler
            X.0h3 r0 = r8.mState
            android.view.View r1 = r2.onFocusSearchFailed(r9, r10, r1, r0)
            r8.stopInterceptRequestLayout(r4)
            goto L88
        Lbd:
            r8.requestChildOnScreen(r1, r3)
            return r9
        Lc1:
            boolean r0 = r8.isPreferredNextFocus(r9, r1, r10)
            if (r0 != 0) goto Lcb
            android.view.View r1 = super.focusSearch(r9, r10)
        Lcb:
            return r1
        Lcc:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.focusSearch(android.view.View, int):android.view.View");
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateDefaultLayoutParams() {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            return abstractC06950gr.generateDefaultLayoutParams();
        }
        throw AnonymousClass000.A0G(A01(this, "RecyclerView has no LayoutManager"));
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            return abstractC06950gr.generateLayoutParams(getContext(), attributeSet);
        }
        throw AnonymousClass000.A0G(A01(this, "RecyclerView has no LayoutManager"));
    }

    public int getAdapterPositionInRecyclerView(AbstractC06960gs abstractC06960gs) {
        if (!AnonymousClass000.A1P(524 & abstractC06960gs.mFlags) && abstractC06960gs.isBound()) {
            C06990gv c06990gv = this.mAdapterHelper;
            int i = abstractC06960gs.mPosition;
            ArrayList arrayList = c06990gv.A04;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                C07100hD c07100hD = (C07100hD) arrayList.get(i2);
                int i3 = c07100hD.A00;
                if (i3 != 1) {
                    if (i3 != 2) {
                        if (i3 == 8) {
                            if (c07100hD.A02 == i) {
                                i = c07100hD.A01;
                            } else {
                                if (c07100hD.A02 < i) {
                                    i--;
                                }
                                if (c07100hD.A01 <= i) {
                                    i++;
                                }
                            }
                        }
                    } else if (c07100hD.A02 > i) {
                        continue;
                    } else if (c07100hD.A02 + c07100hD.A01 <= i) {
                        i -= c07100hD.A01;
                    }
                } else if (c07100hD.A02 <= i) {
                    i += c07100hD.A01;
                }
            }
            return i;
        }
        return -1;
    }

    @Override // android.view.View
    public int getBaseline() {
        if (this.mLayout != null) {
            return -1;
        }
        return super.getBaseline();
    }

    public long getChangedHolderKey(AbstractC06960gs abstractC06960gs) {
        return this.mAdapter.mHasStableIds ? abstractC06960gs.mItemId : abstractC06960gs.mPosition;
    }

    public long getChildItemId(View view) {
        AbstractC06960gs childViewHolderInt;
        C0h0 c0h0 = this.mAdapter;
        if (c0h0 == null || !c0h0.mHasStableIds || (childViewHolderInt = getChildViewHolderInt(view)) == null) {
            return -1L;
        }
        return childViewHolderInt.mItemId;
    }

    public AbstractC07180hL getItemDecorationAt(int i) {
        int size = this.mItemDecorations.size();
        if (i >= 0 && i < size) {
            return (AbstractC07180hL) this.mItemDecorations.get(i);
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(i);
        throw new IndexOutOfBoundsException(AnonymousClass000.A0Q(" is an invalid index for size ", A0e, size));
    }

    public int getItemDecorationCount() {
        return this.mItemDecorations.size();
    }

    public long getNanoTime() {
        if (ALLOW_THREAD_GAP_WORK) {
            return System.nanoTime();
        }
        return 0L;
    }

    public C07190hN getRecycledViewPool() {
        C06940gq c06940gq = this.mRecycler;
        C06940gq.A03(c06940gq);
        return c06940gq.A02;
    }

    public boolean hasPendingAdapterUpdates() {
        return !this.mFirstLayoutComplete || this.mDataSetHasChangedAfterLayout || this.mAdapterHelper.A04.size() > 0;
    }

    public void initAdapterManager() {
        this.mAdapterHelper = new C06990gv(new C07090hC(this));
    }

    public void invalidateItemDecorations() {
        if (this.mItemDecorations.size() != 0) {
            AbstractC06950gr abstractC06950gr = this.mLayout;
            if (abstractC06950gr != null) {
                abstractC06950gr.assertNotInLayoutOrScroll("Cannot invalidate item decorations during a scroll or layout");
            }
            markItemDecorInsetsDirty();
            requestLayout();
        }
    }

    public boolean isAccessibilityEnabled() {
        AccessibilityManager accessibilityManager = this.mAccessibilityManager;
        return accessibilityManager != null && accessibilityManager.isEnabled();
    }

    public boolean isAnimating() {
        AbstractC07030gz abstractC07030gz = this.mItemAnimator;
        return abstractC07030gz != null && abstractC07030gz.A09();
    }

    public boolean isComputingLayout() {
        return AnonymousClass000.A1R(this.mLayoutOrScrollCounter);
    }

    public void jumpToPositionForSmoothScroller(int i) {
        if (this.mLayout != null) {
            setScrollState(2);
            this.mLayout.scrollToPosition(i);
            awakenScrollBars();
        }
    }

    public void markItemDecorInsetsDirty() {
        int A05 = this.mChildHelper.A05();
        for (int i = 0; i < A05; i++) {
            C06910gm.A0Q(C07000gw.A01(this.mChildHelper).getChildAt(i)).A02 = true;
        }
        ArrayList arrayList = this.mRecycler.A06;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C07150hI A0Q = C06910gm.A0Q(C06920gn.A0K(arrayList, i2).itemView);
            if (A0Q != null) {
                A0Q.A02 = true;
            }
        }
    }

    public void markKnownViewsInvalid() {
        int A05 = this.mChildHelper.A05();
        for (int i = 0; i < A05; i++) {
            AbstractC06960gs A00 = A00(this, i);
            if (A00 != null && !A00.shouldIgnore()) {
                A00.addFlags(6);
            }
        }
        markItemDecorInsetsDirty();
        C06940gq c06940gq = this.mRecycler;
        ArrayList arrayList = c06940gq.A06;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            AbstractC06960gs A0K = C06920gn.A0K(arrayList, i2);
            if (A0K != null) {
                A0K.addFlags(6);
                A0K.addChangePayload(null);
            }
        }
        C0h0 c0h0 = c06940gq.A08.mAdapter;
        if (c0h0 == null || !c0h0.mHasStableIds) {
            C06940gq.A05(c06940gq);
        }
    }

    public void offsetChildrenHorizontal(int i) {
        int A04 = this.mChildHelper.A04();
        for (int i2 = 0; i2 < A04; i2++) {
            this.mChildHelper.A07(i2).offsetLeftAndRight(i);
        }
    }

    public void offsetChildrenVertical(int i) {
        int A04 = this.mChildHelper.A04();
        for (int i2 = 0; i2 < A04; i2++) {
            this.mChildHelper.A07(i2).offsetTopAndBottom(i);
        }
    }

    public void offsetPositionRecordsForInsert(int i, int i2) {
        int A05 = this.mChildHelper.A05();
        for (int i3 = 0; i3 < A05; i3++) {
            AbstractC06960gs A00 = A00(this, i3);
            if (A00 != null && !A00.shouldIgnore() && A00.mPosition >= i) {
                A00.offsetPosition(i2, false);
                this.mState.A0C = true;
            }
        }
        ArrayList arrayList = this.mRecycler.A06;
        int size = arrayList.size();
        for (int i4 = 0; i4 < size; i4++) {
            AbstractC06960gs A0K = C06920gn.A0K(arrayList, i4);
            if (A0K != null && A0K.mPosition >= i) {
                A0K.offsetPosition(i2, false);
            }
        }
        requestLayout();
    }

    public void offsetPositionRecordsForMove(int i, int i2) {
        int i3;
        int A05 = this.mChildHelper.A05();
        int i4 = i;
        int i5 = i2;
        int i6 = 1;
        if (i < i2) {
            i6 = -1;
            i5 = i;
            i4 = i2;
        }
        for (int i7 = 0; i7 < A05; i7++) {
            AbstractC06960gs A00 = A00(this, i7);
            if (A00 != null && (i3 = A00.mPosition) >= i5 && i3 <= i4) {
                if (i3 == i) {
                    A00.offsetPosition(i2 - i, false);
                } else {
                    A00.offsetPosition(i6, false);
                }
                this.mState.A0C = true;
            }
        }
        C06940gq c06940gq = this.mRecycler;
        int i8 = 1;
        int i9 = i;
        int i10 = i2;
        if (i < i2) {
            i8 = -1;
            i10 = i;
            i9 = i2;
        }
        ArrayList arrayList = c06940gq.A06;
        int size = arrayList.size();
        for (int i11 = 0; i11 < size; i11++) {
            AbstractC06960gs A0K = C06920gn.A0K(arrayList, i11);
            if (A0K != null && A0K.mPosition >= i10 && A0K.mPosition <= i9) {
                if (A0K.mPosition == i) {
                    A0K.offsetPosition(i2 - i, false);
                } else {
                    A0K.offsetPosition(i8, false);
                }
            }
        }
        requestLayout();
    }

    public void offsetPositionRecordsForRemove(int i, int i2, boolean z) {
        int i3 = i + i2;
        int A05 = this.mChildHelper.A05();
        for (int i4 = 0; i4 < A05; i4++) {
            AbstractC06960gs A00 = A00(this, i4);
            if (A00 != null && !A00.shouldIgnore()) {
                int i5 = A00.mPosition;
                if (i5 >= i3) {
                    A00.offsetPosition(-i2, z);
                } else if (i5 >= i) {
                    A00.flagRemovedAndOffsetPosition(i - 1, -i2, z);
                }
                this.mState.A0C = true;
            }
        }
        C06940gq c06940gq = this.mRecycler;
        ArrayList arrayList = c06940gq.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                requestLayout();
                return;
            }
            AbstractC06960gs A0K = C06920gn.A0K(arrayList, size);
            if (A0K != null) {
                int i6 = A0K.mPosition;
                if (i6 >= i3) {
                    A0K.offsetPosition(-i2, z);
                } else if (i6 >= i) {
                    A0K.addFlags(8);
                    C06940gq.A00(size, c06940gq);
                }
            }
        }
    }

    public void onEnterLayoutOrScroll() {
        this.mLayoutOrScrollCounter++;
    }

    public void onExitLayoutOrScroll(boolean z) {
        int i = this.mLayoutOrScrollCounter - 1;
        this.mLayoutOrScrollCounter = i;
        if (i < 1) {
            this.mLayoutOrScrollCounter = 0;
            if (z) {
                dispatchContentChangedIfNecessary();
                dispatchPendingImportantForAccessibilityChanges();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0039, code lost:
    
        if (r1 != com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x003d, code lost:
    
        if (r2 != com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x003f, code lost:
    
        nestedScrollByInternal((int) (r2 * r5.mScaledHorizontalScrollFactor), (int) (r1 * r5.mScaledVerticalScrollFactor), r6, 1);
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onGenericMotionEvent(android.view.MotionEvent r6) {
        /*
            r5 = this;
            X.0gr r0 = r5.mLayout
            r4 = 0
            if (r0 == 0) goto L4b
            boolean r0 = r5.mLayoutSuppressed
            if (r0 != 0) goto L4b
            int r1 = r6.getAction()
            r0 = 8
            if (r1 != r0) goto L4b
            int r0 = r6.getSource()
            r0 = r0 & 2
            r3 = 0
            if (r0 == 0) goto L4e
            X.0gr r0 = r5.mLayout
            boolean r0 = r0.canScrollVertically()
            if (r0 == 0) goto L4c
            r0 = 9
            float r0 = r6.getAxisValue(r0)
            float r1 = -r0
        L29:
            X.0gr r0 = r5.mLayout
            boolean r0 = r0.canScrollHorizontally()
            if (r0 == 0) goto L66
            r0 = 10
            float r2 = r6.getAxisValue(r0)
        L37:
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 != 0) goto L3f
        L3b:
            int r0 = (r2 > r3 ? 1 : (r2 == r3 ? 0 : -1))
            if (r0 == 0) goto L4b
        L3f:
            float r0 = r5.mScaledHorizontalScrollFactor
            float r2 = r2 * r0
            int r2 = (int) r2
            float r0 = r5.mScaledVerticalScrollFactor
            float r1 = r1 * r0
            int r1 = (int) r1
            r0 = 1
            r5.nestedScrollByInternal(r2, r1, r6, r0)
        L4b:
            return r4
        L4c:
            r1 = 0
            goto L29
        L4e:
            int r1 = r6.getSource()
            r0 = 4194304(0x400000, float:5.877472E-39)
            r1 = r1 & r0
            if (r1 == 0) goto L4b
            r0 = 26
            float r2 = r6.getAxisValue(r0)
            X.0gr r1 = r5.mLayout
            boolean r0 = r1.canScrollVertically()
            if (r0 == 0) goto L68
            float r1 = -r2
        L66:
            r2 = 0
            goto L37
        L68:
            boolean r0 = r1.canScrollHorizontally()
            if (r0 == 0) goto L4b
            r1 = 0
            goto L3b
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.onGenericMotionEvent(android.view.MotionEvent):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x0093, code lost:
    
        if (r4 != false) goto L37;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.view.ViewGroup
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onInterceptTouchEvent(android.view.MotionEvent r10) {
        /*
            Method dump skipped, instructions count: 232
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.onInterceptTouchEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        Trace.beginSection(TRACE_ON_LAYOUT_TAG);
        dispatchLayout();
        Trace.endSection();
        this.mFirstLayoutComplete = true;
    }

    @Override // android.view.View
    public void onMeasure(int i, int i2) {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null) {
            defaultOnMeasure(i, i2);
            return;
        }
        boolean z = false;
        if (abstractC06950gr.isAutoMeasureEnabled()) {
            int mode = View.MeasureSpec.getMode(i);
            int mode2 = View.MeasureSpec.getMode(i2);
            this.mLayout.mRecyclerView.defaultOnMeasure(i, i2);
            if (mode == 1073741824 && mode2 == 1073741824) {
                z = true;
            }
            this.mLastAutoMeasureSkippedDueToExact = z;
            if (z || this.mAdapter == null) {
                return;
            }
            if (this.mState.A07 == 1) {
                dispatchLayoutStep1();
            }
            this.mLayout.setMeasureSpecs(i, i2);
            this.mState.A0A = true;
            dispatchLayoutStep2();
            this.mLayout.setMeasuredDimensionFromChildren(i, i2);
            if (this.mLayout.shouldMeasureTwice()) {
                this.mLayout.setMeasureSpecs(View.MeasureSpec.makeMeasureSpec(getMeasuredWidth(), 1073741824), View.MeasureSpec.makeMeasureSpec(getMeasuredHeight(), 1073741824));
                this.mState.A0A = true;
                dispatchLayoutStep2();
                this.mLayout.setMeasuredDimensionFromChildren(i, i2);
            }
            this.mLastAutoMeasureNonExactMeasuredWidth = getMeasuredWidth();
            this.mLastAutoMeasureNonExactMeasuredHeight = getMeasuredHeight();
            return;
        }
        if (this.mHasFixedSize) {
            abstractC06950gr.mRecyclerView.defaultOnMeasure(i, i2);
            return;
        }
        if (this.mAdapterUpdateDuringMeasure) {
            startInterceptRequestLayout();
            onEnterLayoutOrScroll();
            processAdapterUpdatesAndSetAnimationFlags();
            onExitLayoutOrScroll(true);
            C07060h3 c07060h3 = this.mState;
            if (c07060h3.A0B) {
                c07060h3.A09 = true;
            } else {
                this.mAdapterHelper.A09();
                this.mState.A09 = false;
            }
            this.mAdapterUpdateDuringMeasure = false;
            stopInterceptRequestLayout(false);
        } else if (this.mState.A0B) {
            setMeasuredDimension(getMeasuredWidth(), getMeasuredHeight());
            return;
        }
        C0h0 c0h0 = this.mAdapter;
        if (c0h0 != null) {
            this.mState.A06 = c0h0.getItemCount();
        } else {
            this.mState.A06 = 0;
        }
        startInterceptRequestLayout();
        this.mLayout.mRecyclerView.defaultOnMeasure(i, i2);
        stopInterceptRequestLayout(false);
        this.mState.A09 = false;
    }

    @Override // android.view.ViewGroup
    public boolean onRequestFocusInDescendants(int i, Rect rect) {
        if (AnonymousClass000.A1R(this.mLayoutOrScrollCounter)) {
            return false;
        }
        return super.onRequestFocusInDescendants(i, rect);
    }

    @Override // android.view.View
    public void onRestoreInstanceState(Parcelable parcelable) {
        if (!(parcelable instanceof SavedState)) {
            super.onRestoreInstanceState(parcelable);
            return;
        }
        SavedState savedState = (SavedState) parcelable;
        this.mPendingSavedState = savedState;
        super.onRestoreInstanceState(((AbsSavedState) savedState).A00);
        requestLayout();
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x009b, code lost:
    
        if (r7 == 0) goto L39;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00a8, code lost:
    
        if (r6 != 0) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00aa, code lost:
    
        setScrollState(1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x0139, code lost:
    
        if (r1 != false) goto L45;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onTouchEvent(android.view.MotionEvent r21) {
        /*
            Method dump skipped, instructions count: 426
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.onTouchEvent(android.view.MotionEvent):boolean");
    }

    public void postAnimationRunner() {
        if (this.mPostedAnimatorRunner || !this.mIsAttached) {
            return;
        }
        postOnAnimation(this.mItemAnimatorRunner);
        this.mPostedAnimatorRunner = true;
    }

    public void processDataSetCompletelyChanged(boolean z) {
        this.mDispatchItemsChangedEvent = z | this.mDispatchItemsChangedEvent;
        this.mDataSetHasChangedAfterLayout = true;
        markKnownViewsInvalid();
    }

    public void removeAndRecycleViews() {
        AbstractC07030gz abstractC07030gz = this.mItemAnimator;
        if (abstractC07030gz != null) {
            abstractC07030gz.A06();
        }
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            abstractC06950gr.removeAndRecycleAllViews(this.mRecycler);
            this.mLayout.removeAndRecycleScrapInt(this.mRecycler);
        }
        C06940gq c06940gq = this.mRecycler;
        c06940gq.A05.clear();
        C06940gq.A05(c06940gq);
    }

    public void removeItemDecoration(AbstractC07180hL abstractC07180hL) {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            abstractC06950gr.assertNotInLayoutOrScroll("Cannot remove item decoration during a scroll  or layout");
        }
        this.mItemDecorations.remove(abstractC07180hL);
        if (this.mItemDecorations.isEmpty()) {
            setWillNotDraw(AnonymousClass000.A1S(getOverScrollMode(), 2));
        }
        markItemDecorInsetsDirty();
        requestLayout();
    }

    public void removeItemDecorationAt(int i) {
        int size = this.mItemDecorations.size();
        if (i >= 0 && i < size) {
            removeItemDecoration(getItemDecorationAt(i));
        } else {
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append(i);
            throw new IndexOutOfBoundsException(AnonymousClass000.A0Q(" is an invalid index for size ", A0e, size));
        }
    }

    public void removeOnChildAttachStateChangeListener(InterfaceC07500hu interfaceC07500hu) {
        List list = this.mOnChildAttachStateListeners;
        if (list != null) {
            list.remove(interfaceC07500hu);
        }
    }

    public void removeOnItemTouchListener(InterfaceC07520hw interfaceC07520hw) {
        this.mOnItemTouchListeners.remove(interfaceC07520hw);
        if (this.mInterceptingOnItemTouchListener == interfaceC07520hw) {
            this.mInterceptingOnItemTouchListener = null;
        }
    }

    public void removeOnScrollListener(AbstractC07420hl abstractC07420hl) {
        List list = this.mScrollListeners;
        if (list != null) {
            list.remove(abstractC07420hl);
        }
    }

    public void removeRecyclerListener(InterfaceC07530hx interfaceC07530hx) {
        this.mRecyclerListeners.remove(interfaceC07530hx);
    }

    public void repositionShadowingViews() {
        AbstractC06960gs abstractC06960gs;
        int A04 = this.mChildHelper.A04();
        for (int i = 0; i < A04; i++) {
            View A07 = this.mChildHelper.A07(i);
            AbstractC06960gs childViewHolder = getChildViewHolder(A07);
            if (childViewHolder != null && (abstractC06960gs = childViewHolder.mShadowingHolder) != null) {
                View view = abstractC06960gs.itemView;
                int left = A07.getLeft();
                int top = A07.getTop();
                if (left != view.getLeft() || top != view.getTop()) {
                    view.layout(left, top, view.getWidth() + left, view.getHeight() + top);
                }
            }
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public void requestChildFocus(View view, View view2) {
        if (!this.mLayout.onRequestChildFocus(this, view, view2) && view2 != null) {
            requestChildOnScreen(view, view2);
        }
        super.requestChildFocus(view, view2);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public boolean requestChildRectangleOnScreen(View view, Rect rect, boolean z) {
        return this.mLayout.requestChildRectangleOnScreen(this, view, rect, z);
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public void requestDisallowInterceptTouchEvent(boolean z) {
        ArrayList arrayList = this.mOnItemTouchListeners;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            arrayList.get(i);
        }
        super.requestDisallowInterceptTouchEvent(z);
    }

    @Override // android.view.View, android.view.ViewParent
    public void requestLayout() {
        if (this.mInterceptRequestLayoutDepth != 0 || this.mLayoutSuppressed) {
            this.mLayoutWasDefered = true;
        } else {
            super.requestLayout();
        }
    }

    public void saveOldPositions() {
        int A05 = this.mChildHelper.A05();
        for (int i = 0; i < A05; i++) {
            AbstractC06960gs A00 = A00(this, i);
            if (!A00.shouldIgnore()) {
                A00.saveOldPosition();
            }
        }
    }

    @Override // android.view.View
    public void scrollBy(int i, int i2) {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null) {
            Log.e(TAG, "Cannot scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
            return;
        }
        if (this.mLayoutSuppressed) {
            return;
        }
        boolean canScrollHorizontally = abstractC06950gr.canScrollHorizontally();
        boolean canScrollVertically = abstractC06950gr.canScrollVertically();
        if (canScrollHorizontally || canScrollVertically) {
            if (!canScrollHorizontally) {
                i = 0;
            }
            if (!canScrollVertically) {
                i2 = 0;
            }
            scrollByInternal(i, i2, null, 0);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0047, code lost:
    
        if (r0 != 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean scrollByInternal(int r19, int r20, android.view.MotionEvent r21, int r22) {
        /*
            r18 = this;
            r10 = r18
            r10.consumePendingUpdateOperations()
            X.0h0 r0 = r10.mAdapter
            r9 = 1
            r8 = 0
            r5 = r19
            r4 = r20
            if (r0 == 0) goto La2
            int[] r0 = r10.mReusableIntPair
            r0[r8] = r8
            r0[r9] = r8
            r10.scrollStep(r5, r4, r0)
            int[] r0 = r10.mReusableIntPair
            r11 = r0[r8]
            r12 = r0[r9]
            int r13 = r19 - r11
            int r14 = r20 - r12
        L22:
            java.util.ArrayList r0 = r10.mItemDecorations
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto L2d
            r10.invalidate()
        L2d:
            int[] r0 = r10.mReusableIntPair
            r0[r8] = r8
            r0[r9] = r8
            int[] r15 = r10.mScrollOffset
            r16 = r22
            r17 = r0
            r10.dispatchNestedScroll(r11, r12, r13, r14, r15, r16, r17)
            int[] r0 = r10.mReusableIntPair
            r1 = r0[r8]
            int r13 = r13 - r1
            r0 = r0[r9]
            int r14 = r14 - r0
            if (r1 != 0) goto L49
            r7 = 0
            if (r0 == 0) goto L4a
        L49:
            r7 = 1
        L4a:
            int r0 = r10.mLastTouchX
            int[] r6 = r10.mScrollOffset
            r3 = r6[r8]
            int r0 = r0 - r3
            r10.mLastTouchX = r0
            int r1 = r10.mLastTouchY
            r0 = r6[r9]
            int r1 = r1 - r0
            r10.mLastTouchY = r1
            int[] r2 = r10.mNestedOffsets
            r0 = r2[r8]
            int r0 = r0 + r3
            r2[r8] = r0
            r1 = r2[r9]
            r0 = r6[r9]
            int r1 = r1 + r0
            r2[r9] = r1
            int r1 = r10.getOverScrollMode()
            r0 = 2
            if (r1 == r0) goto L8a
            if (r21 == 0) goto L87
            r1 = 8194(0x2002, float:1.1482E-41)
            int r0 = r21.getSource()
            r0 = r0 & r1
            if (r0 == r1) goto L87
            float r3 = r21.getX()
            float r2 = (float) r13
            float r1 = r21.getY()
            float r0 = (float) r14
            r10.pullGlows(r3, r2, r1, r0)
        L87:
            r10.considerReleasingGlowsOnScroll(r5, r4)
        L8a:
            if (r11 != 0) goto L8e
            if (r12 == 0) goto L91
        L8e:
            r10.dispatchOnScrolled(r11, r12)
        L91:
            boolean r0 = r10.awakenScrollBars()
            if (r0 != 0) goto L9a
            r10.invalidate()
        L9a:
            if (r7 != 0) goto La1
            if (r11 != 0) goto La1
            if (r12 != 0) goto La1
            r9 = 0
        La1:
            return r9
        La2:
            r12 = 0
            r11 = 0
            r13 = 0
            r14 = 0
            goto L22
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.scrollByInternal(int, int, android.view.MotionEvent, int):boolean");
    }

    @Override // android.view.View
    public void scrollTo(int i, int i2) {
        Log.w(TAG, "RecyclerView does not support scrolling to an absolute position. Use scrollToPosition instead");
    }

    public void scrollToPosition(int i) {
        if (this.mLayoutSuppressed) {
            return;
        }
        stopScroll();
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null) {
            Log.e(TAG, "Cannot scroll to position a LayoutManager set. Call setLayoutManager with a non-null argument.");
        } else {
            abstractC06950gr.scrollToPosition(i);
            awakenScrollBars();
        }
    }

    public void setAccessibilityDelegateCompat(C07110hE c07110hE) {
        this.mAccessibilityDelegate = c07110hE;
        C08V.A07(this, c07110hE);
    }

    public boolean setChildImportantForAccessibilityInternal(AbstractC06960gs abstractC06960gs, int i) {
        if (!AnonymousClass000.A1R(this.mLayoutOrScrollCounter)) {
            abstractC06960gs.itemView.setImportantForAccessibility(i);
            return true;
        }
        abstractC06960gs.mPendingAccessibilityState = i;
        this.mPendingAccessibilityImportanceChange.add(abstractC06960gs);
        return false;
    }

    @Override // android.view.ViewGroup
    public void setClipToPadding(boolean z) {
        if (z != this.mClipToPadding) {
            invalidateGlows();
        }
        this.mClipToPadding = z;
        super.setClipToPadding(z);
        if (this.mFirstLayoutComplete) {
            requestLayout();
        }
    }

    public void setEdgeEffectFactory(AbstractC07400hj abstractC07400hj) {
        this.mEdgeEffectFactory = abstractC07400hj;
        invalidateGlows();
    }

    public void setHasFixedSize(boolean z) {
        this.mHasFixedSize = z;
    }

    public void setItemAnimator(AbstractC07030gz abstractC07030gz) {
        AbstractC07030gz abstractC07030gz2 = this.mItemAnimator;
        if (abstractC07030gz2 != null) {
            abstractC07030gz2.A06();
            this.mItemAnimator.A04 = null;
        }
        this.mItemAnimator = abstractC07030gz;
        if (abstractC07030gz != null) {
            abstractC07030gz.A04 = this.mItemAnimatorListener;
        }
    }

    public void setItemViewCacheSize(int i) {
        C06940gq c06940gq = this.mRecycler;
        c06940gq.A01 = i;
        c06940gq.A08();
    }

    public void setLayoutManager(AbstractC06950gr abstractC06950gr) {
        if (abstractC06950gr != this.mLayout) {
            stopScroll();
            if (this.mLayout != null) {
                AbstractC07030gz abstractC07030gz = this.mItemAnimator;
                if (abstractC07030gz != null) {
                    abstractC07030gz.A06();
                }
                this.mLayout.removeAndRecycleAllViews(this.mRecycler);
                this.mLayout.removeAndRecycleScrapInt(this.mRecycler);
                C06940gq c06940gq = this.mRecycler;
                c06940gq.A05.clear();
                C06940gq.A05(c06940gq);
                if (this.mIsAttached) {
                    this.mLayout.dispatchDetachedFromWindow(this, this.mRecycler);
                }
                this.mLayout.setRecyclerView(null);
                this.mLayout = null;
            } else {
                C06940gq c06940gq2 = this.mRecycler;
                c06940gq2.A05.clear();
                C06940gq.A05(c06940gq2);
            }
            C07000gw c07000gw = this.mChildHelper;
            c07000gw.A00.A02();
            List list = c07000gw.A02;
            int size = list.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                }
                C07220hR c07220hR = (C07220hR) c07000gw.A01;
                AbstractC06960gs childViewHolderInt = getChildViewHolderInt((View) list.get(size));
                if (childViewHolderInt != null) {
                    childViewHolderInt.onLeftHiddenState(c07220hR.A00);
                }
                list.remove(size);
            }
            RecyclerView A01 = C07000gw.A01(c07000gw);
            int childCount = A01.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = A01.getChildAt(i);
                A01.dispatchChildDetached(childAt);
                childAt.clearAnimation();
            }
            A01.removeAllViews();
            this.mLayout = abstractC06950gr;
            if (abstractC06950gr != null) {
                if (abstractC06950gr.mRecyclerView != null) {
                    StringBuilder A0h = AnonymousClass000.A0h("LayoutManager ");
                    A0h.append(abstractC06950gr);
                    A0h.append(" is already attached to a RecyclerView:");
                    throw AnonymousClass000.A0E(AnonymousClass000.A0P(abstractC06950gr.mRecyclerView.exceptionLabel(), A0h));
                }
                abstractC06950gr.setRecyclerView(this);
                if (this.mIsAttached) {
                    this.mLayout.mIsAttachedToWindow = true;
                }
            }
            this.mRecycler.A08();
            requestLayout();
        }
    }

    @Override // android.view.ViewGroup
    @Deprecated
    public void setLayoutTransition(LayoutTransition layoutTransition) {
        if (layoutTransition != null) {
            throw AnonymousClass000.A0E("Providing a LayoutTransition into RecyclerView is not supported. Please use setItemAnimator() instead for animating changes to the items in this RecyclerView");
        }
        super.setLayoutTransition(null);
    }

    public void setOnFlingListener(AbstractC07510hv abstractC07510hv) {
        this.mOnFlingListener = abstractC07510hv;
    }

    @Deprecated
    public void setOnScrollListener(AbstractC07420hl abstractC07420hl) {
        this.mScrollListener = abstractC07420hl;
    }

    public void setPreserveFocusAfterLayout(boolean z) {
        this.mPreserveFocusAfterLayout = z;
    }

    public void setRecycledViewPool(C07190hN c07190hN) {
        C06940gq c06940gq = this.mRecycler;
        RecyclerView recyclerView = c06940gq.A08;
        C06940gq.A02(recyclerView.mAdapter, c06940gq);
        if (c06940gq.A02 != null) {
            r1.A00--;
        }
        c06940gq.A02 = c07190hN;
        if (c07190hN != null && recyclerView.mAdapter != null) {
            c07190hN.A00++;
        }
        C06940gq.A04(c06940gq);
    }

    @Deprecated
    public void setRecyclerListener(InterfaceC07530hx interfaceC07530hx) {
        this.mRecyclerListener = interfaceC07530hx;
    }

    public void setScrollState(int i) {
        if (i != this.mScrollState) {
            this.mScrollState = i;
            if (i != 2) {
                stopScrollersInternal();
            }
            dispatchOnScrollStateChanged(i);
        }
    }

    public void setViewCacheExtension(AbstractC07540hy abstractC07540hy) {
        this.mRecycler.A03 = abstractC07540hy;
    }

    public boolean shouldDeferAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        int contentChangeTypes;
        int i = 0;
        if (!AnonymousClass000.A1R(this.mLayoutOrScrollCounter)) {
            return false;
        }
        if (accessibilityEvent != null && (contentChangeTypes = accessibilityEvent.getContentChangeTypes()) != 0) {
            i = contentChangeTypes;
        }
        this.mEatenAccessibilityChangeFlags |= i;
        return true;
    }

    public void smoothScrollToPosition(int i) {
        if (this.mLayoutSuppressed) {
            return;
        }
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null) {
            Log.e(TAG, "Cannot smooth scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
        } else {
            abstractC06950gr.smoothScrollToPosition(this, this.mState, i);
        }
    }

    public void startInterceptRequestLayout() {
        int i = this.mInterceptRequestLayoutDepth + 1;
        this.mInterceptRequestLayoutDepth = i;
        if (i != 1 || this.mLayoutSuppressed) {
            return;
        }
        this.mLayoutWasDefered = false;
    }

    public void stopInterceptRequestLayout(boolean z) {
        int i = this.mInterceptRequestLayoutDepth;
        if (i < 1) {
            this.mInterceptRequestLayoutDepth = 1;
            i = 1;
        }
        if (!z && !this.mLayoutSuppressed) {
            this.mLayoutWasDefered = false;
        }
        if (i == 1) {
            if (z && this.mLayoutWasDefered && !this.mLayoutSuppressed && this.mLayout != null && this.mAdapter != null) {
                dispatchLayout();
            }
            if (!this.mLayoutSuppressed) {
                this.mLayoutWasDefered = false;
            }
        }
        this.mInterceptRequestLayoutDepth--;
    }

    @Override // android.view.ViewGroup
    public final void suppressLayout(boolean z) {
        if (z != this.mLayoutSuppressed) {
            assertNotInLayoutOrScroll("Do not suppressLayout in layout or scroll");
            if (z) {
                long uptimeMillis = SystemClock.uptimeMillis();
                onTouchEvent(MotionEvent.obtain(uptimeMillis, uptimeMillis, 3, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 0));
                this.mLayoutSuppressed = true;
                this.mIgnoreMotionEventTillDown = true;
                stopScroll();
                return;
            }
            this.mLayoutSuppressed = false;
            if (this.mLayoutWasDefered && this.mLayout != null && this.mAdapter != null) {
                requestLayout();
            }
            this.mLayoutWasDefered = false;
        }
    }

    public void viewRangeUpdate(int i, int i2, Object obj) {
        int i3;
        int i4;
        int A05 = this.mChildHelper.A05();
        int i5 = i + i2;
        for (int i6 = 0; i6 < A05; i6++) {
            View childAt = C07000gw.A01(this.mChildHelper).getChildAt(i6);
            AbstractC06960gs childViewHolderInt = getChildViewHolderInt(childAt);
            if (childViewHolderInt != null && !childViewHolderInt.shouldIgnore() && (i4 = childViewHolderInt.mPosition) >= i && i4 < i5) {
                childViewHolderInt.addFlags(2);
                childViewHolderInt.addChangePayload(obj);
                C06910gm.A0Q(childAt).A02 = true;
            }
        }
        C06940gq c06940gq = this.mRecycler;
        ArrayList arrayList = c06940gq.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            AbstractC06960gs A0K = C06920gn.A0K(arrayList, size);
            if (A0K != null && (i3 = A0K.mPosition) >= i && i3 < i5) {
                A0K.addFlags(2);
                C06940gq.A00(size, c06940gq);
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [X.0he] */
    static {
        Class cls = Integer.TYPE;
        LAYOUT_MANAGER_CONSTRUCTOR_SIGNATURE = new Class[]{Context.class, AttributeSet.class, cls, cls};
        sQuinticInterpolator = new Interpolator() { // from class: X.0ha
            @Override // android.animation.TimeInterpolator
            public final float getInterpolation(float f) {
                float f2 = f - 1.0f;
                return (f2 * f2 * f2 * f2 * f2) + 1.0f;
            }
        };
        sDefaultEdgeEffectFactory = new AbstractC07400hj() { // from class: X.0he
        };
    }

    public static String A01(RecyclerView recyclerView, String str) {
        return C000200j.A0E(str, recyclerView.exceptionLabel());
    }

    private void cancelScroll() {
        resetScroll();
        setScrollState(0);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0050, code lost:
    
        if (r4.mItemAnimator == null) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void dispatchLayoutStep2() {
        /*
            r4 = this;
            r4.startInterceptRequestLayout()
            r4.onEnterLayoutOrScroll()
            X.0h3 r1 = r4.mState
            r0 = 6
            r1.A01(r0)
            X.0gv r0 = r4.mAdapterHelper
            r0.A09()
            X.0h3 r1 = r4.mState
            X.0h0 r0 = r4.mAdapter
            int r0 = r0.getItemCount()
            r1.A06 = r0
            X.0h3 r0 = r4.mState
            r3 = 0
            r0.A05 = r3
            androidx.recyclerview.widget.RecyclerView$SavedState r0 = r4.mPendingSavedState
            if (r0 == 0) goto L3a
            X.0h0 r0 = r4.mAdapter
            boolean r0 = r0.canRestoreState()
            if (r0 == 0) goto L3a
            androidx.recyclerview.widget.RecyclerView$SavedState r0 = r4.mPendingSavedState
            android.os.Parcelable r1 = r0.A00
            if (r1 == 0) goto L37
            X.0gr r0 = r4.mLayout
            r0.onRestoreInstanceState(r1)
        L37:
            r0 = 0
            r4.mPendingSavedState = r0
        L3a:
            X.0h3 r2 = r4.mState
            r2.A09 = r3
            X.0gr r1 = r4.mLayout
            X.0gq r0 = r4.mRecycler
            r1.onLayoutChildren(r0, r2)
            X.0h3 r2 = r4.mState
            r2.A0C = r3
            boolean r0 = r2.A04
            if (r0 == 0) goto L52
            X.0gz r1 = r4.mItemAnimator
            r0 = 1
            if (r1 != 0) goto L53
        L52:
            r0 = 0
        L53:
            r2.A04 = r0
            r0 = 4
            r2.A07 = r0
            r0 = 1
            r4.onExitLayoutOrScroll(r0)
            r4.stopInterceptRequestLayout(r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.dispatchLayoutStep2():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x004f, code lost:
    
        if (r10 > r0) goto L12;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x006c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x007f A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean findInterceptingOnItemTouchListener(android.view.MotionEvent r14) {
        /*
            r13 = this;
            int r7 = r14.getAction()
            java.util.ArrayList r0 = r13.mOnItemTouchListeners
            int r6 = r0.size()
            r12 = 0
            r5 = 0
        Lc:
            if (r5 >= r6) goto L82
            java.util.ArrayList r0 = r13.mOnItemTouchListeners
            java.lang.Object r4 = r0.get(r5)
            X.0hw r4 = (X.InterfaceC07520hw) r4
            r8 = r4
            X.0gy r8 = (X.C07020gy) r8
            int r0 = r8.A08
            r3 = 2
            r2 = 1
            if (r0 != r2) goto L7c
            float r1 = r14.getX()
            float r0 = r14.getY()
            boolean r11 = X.C07020gy.A01(r8, r1, r0)
            float r10 = r14.getX()
            float r9 = r14.getY()
            int r1 = r8.A06
            int r0 = r8.A0E
            int r1 = r1 - r0
            float r0 = (float) r1
            int r0 = (r9 > r0 ? 1 : (r9 == r0 ? 0 : -1))
            if (r0 < 0) goto L51
            int r9 = r8.A04
            int r0 = r8.A05
            int r1 = r0 >> 1
            int r0 = r9 - r1
            float r0 = (float) r0
            int r0 = (r10 > r0 ? 1 : (r10 == r0 ? 0 : -1))
            if (r0 < 0) goto L51
            int r9 = r9 + r1
            float r0 = (float) r9
            int r0 = (r10 > r0 ? 1 : (r10 == r0 ? 0 : -1))
            r1 = 1
            if (r0 <= 0) goto L52
        L51:
            r1 = 0
        L52:
            int r0 = r14.getAction()
            if (r0 != 0) goto L7f
            if (r11 != 0) goto L6f
            if (r1 == 0) goto L7f
        L5c:
            r8.A03 = r2
            float r0 = r14.getX()
            int r0 = (int) r0
            float r0 = (float) r0
            r8.A00 = r0
        L66:
            r8.A02(r3)
        L69:
            r0 = 3
            if (r7 == r0) goto L7f
            r13.mInterceptingOnItemTouchListener = r4
            return r2
        L6f:
            if (r1 != 0) goto L5c
            r8.A03 = r3
            float r0 = r14.getY()
            int r0 = (int) r0
            float r0 = (float) r0
            r8.A01 = r0
            goto L66
        L7c:
            if (r0 != r3) goto L7f
            goto L69
        L7f:
            int r5 = r5 + 1
            goto Lc
        L82:
            return r12
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.findInterceptingOnItemTouchListener(android.view.MotionEvent):boolean");
    }

    public static void getDecoratedBoundsWithMarginsInt(View view, Rect rect) {
        C07150hI A0Q = C06910gm.A0Q(view);
        Rect rect2 = A0Q.A03;
        rect.set((view.getLeft() - rect2.left) - A0Q.leftMargin, (view.getTop() - rect2.top) - A0Q.topMargin, view.getRight() + rect2.right + A0Q.rightMargin, view.getBottom() + rect2.bottom + A0Q.bottomMargin);
    }

    private int getDeepestFocusedViewWithId(View view) {
        int id;
        loop0: while (true) {
            id = view.getId();
            while (!view.isFocused() && (view instanceof ViewGroup) && view.hasFocus()) {
                view = ((ViewGroup) view).getFocusedChild();
                if (view.getId() != -1) {
                    break;
                }
            }
        }
        return id;
    }

    private void initAutofill() {
        if (getImportantForAutofill() == 0) {
            setImportantForAutofill(8);
        }
    }

    private void onPointerUp(MotionEvent motionEvent) {
        int actionIndex = motionEvent.getActionIndex();
        if (motionEvent.getPointerId(actionIndex) == this.mScrollPointerId) {
            boolean A1Q = AnonymousClass000.A1Q(actionIndex);
            this.mScrollPointerId = motionEvent.getPointerId(A1Q ? 1 : 0);
            int x = (int) (motionEvent.getX(A1Q ? 1 : 0) + 0.5f);
            this.mLastTouchX = x;
            this.mInitialTouchX = x;
            int y = (int) (motionEvent.getY(A1Q ? 1 : 0) + 0.5f);
            this.mLastTouchY = y;
            this.mInitialTouchY = y;
        }
    }

    private int releaseHorizontalGlow(int i, float f) {
        float A01;
        EdgeEffect edgeEffect;
        EdgeEffect edgeEffect2;
        float height = f / getHeight();
        float width = i / getWidth();
        EdgeEffect edgeEffect3 = this.mLeftGlow;
        float f2 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (edgeEffect3 == null || C009209v.A00(edgeEffect3) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            EdgeEffect edgeEffect4 = this.mRightGlow;
            if (edgeEffect4 != null && C009209v.A00(edgeEffect4) != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                if (canScrollHorizontally(1)) {
                    edgeEffect2 = this.mRightGlow;
                    edgeEffect2.onRelease();
                } else {
                    A01 = C009209v.A01(this.mRightGlow, width, height);
                    if (C009209v.A00(this.mRightGlow) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        edgeEffect = this.mRightGlow;
                        edgeEffect.onRelease();
                    }
                    f2 = A01;
                }
            }
            return Math.round(f2 * getWidth());
        }
        if (canScrollHorizontally(-1)) {
            edgeEffect2 = this.mLeftGlow;
            edgeEffect2.onRelease();
        } else {
            A01 = -C009209v.A01(this.mLeftGlow, -width, 1.0f - height);
            if (C009209v.A00(this.mLeftGlow) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                edgeEffect = this.mLeftGlow;
                edgeEffect.onRelease();
            }
            f2 = A01;
        }
        invalidate();
        return Math.round(f2 * getWidth());
    }

    private int releaseVerticalGlow(int i, float f) {
        float A01;
        EdgeEffect edgeEffect;
        EdgeEffect edgeEffect2;
        float width = f / getWidth();
        float height = i / getHeight();
        EdgeEffect edgeEffect3 = this.mTopGlow;
        float f2 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (edgeEffect3 == null || C009209v.A00(edgeEffect3) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            EdgeEffect edgeEffect4 = this.mBottomGlow;
            if (edgeEffect4 != null && C009209v.A00(edgeEffect4) != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                if (canScrollVertically(1)) {
                    edgeEffect2 = this.mBottomGlow;
                    edgeEffect2.onRelease();
                } else {
                    A01 = C009209v.A01(this.mBottomGlow, height, 1.0f - width);
                    if (C009209v.A00(this.mBottomGlow) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        edgeEffect = this.mBottomGlow;
                        edgeEffect.onRelease();
                    }
                    f2 = A01;
                }
            }
            return Math.round(f2 * getHeight());
        }
        if (canScrollVertically(-1)) {
            edgeEffect2 = this.mTopGlow;
            edgeEffect2.onRelease();
        } else {
            A01 = -C009209v.A01(this.mTopGlow, -height, width);
            if (C009209v.A00(this.mTopGlow) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                edgeEffect = this.mTopGlow;
                edgeEffect.onRelease();
            }
            f2 = A01;
        }
        invalidate();
        return Math.round(f2 * getHeight());
    }

    public void addRecyclerListener(InterfaceC07530hx interfaceC07530hx) {
        if (!AnonymousClass000.A1T(interfaceC07530hx)) {
            throw AnonymousClass000.A0E(String.valueOf("'listener' arg cannot be null."));
        }
        this.mRecyclerListeners.add(interfaceC07530hx);
    }

    public void defaultOnMeasure(int i, int i2) {
        setMeasuredDimension(AbstractC06950gr.chooseSize(i, getPaddingLeft() + getPaddingRight(), getMinimumWidth()), AbstractC06950gr.chooseSize(i2, getPaddingTop() + getPaddingBottom(), getMinimumHeight()));
    }

    public void dispatchChildAttached(View view) {
        int A0B;
        getChildViewHolderInt(view);
        List list = this.mOnChildAttachStateListeners;
        if (list == null || (A0B = C06920gn.A0B(list)) < 0) {
            return;
        }
        this.mOnChildAttachStateListeners.get(A0B);
        throw AnonymousClass000.A0I("onChildViewAttachedToWindow");
    }

    public void dispatchChildDetached(View view) {
        int A0B;
        getChildViewHolderInt(view);
        List list = this.mOnChildAttachStateListeners;
        if (list == null || (A0B = C06920gn.A0B(list)) < 0) {
            return;
        }
        this.mOnChildAttachStateListeners.get(A0B);
        throw AnonymousClass000.A0I("onChildViewDetachedFromWindow");
    }

    @Override // android.view.View
    public boolean dispatchNestedFling(float f, float f2, boolean z) {
        return getScrollingChildHelper().A03(f, f2, z);
    }

    @Override // android.view.View
    public boolean dispatchNestedPreFling(float f, float f2) {
        return getScrollingChildHelper().A02(f, f2);
    }

    @Override // android.view.View
    public boolean dispatchNestedPreScroll(int i, int i2, int[] iArr, int[] iArr2) {
        return getScrollingChildHelper().A05(i, i2, iArr, iArr2, 0);
    }

    public boolean dispatchNestedScroll(int i, int i2, int i3, int i4, int[] iArr, int i5) {
        return AnonymousClass084.A00(getScrollingChildHelper(), iArr, null, i, i2, i3, i4, i5);
    }

    @Override // android.view.View
    public boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        onPopulateAccessibilityEvent(accessibilityEvent);
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x004c, code lost:
    
        if (r0.draw(r7) == false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x007a, code lost:
    
        if (r1 == false) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00af, code lost:
    
        if (r1 == false) goto L42;
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void draw(android.graphics.Canvas r7) {
        /*
            Method dump skipped, instructions count: 284
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.draw(android.graphics.Canvas):void");
    }

    @Override // android.view.ViewGroup
    public boolean drawChild(Canvas canvas, View view, long j) {
        return super.drawChild(canvas, view, j);
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0012, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View findContainingItemView(android.view.View r3) {
        /*
            r2 = this;
        L0:
            android.view.ViewParent r1 = r3.getParent()
            if (r1 == 0) goto L10
            if (r1 == r2) goto L10
            boolean r0 = r1 instanceof android.view.View
            if (r0 == 0) goto L10
            r3 = r1
            android.view.View r3 = (android.view.View) r3
            goto L0
        L10:
            if (r1 == r2) goto L13
            r3 = 0
        L13:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.findContainingItemView(android.view.View):android.view.View");
    }

    public AbstractC06960gs findContainingViewHolder(View view) {
        View findContainingItemView = findContainingItemView(view);
        if (findContainingItemView == null) {
            return null;
        }
        return getChildViewHolder(findContainingItemView);
    }

    public C0h0 getAdapter() {
        return this.mAdapter;
    }

    public int getChildAdapterPosition(View view) {
        AbstractC06960gs childViewHolderInt = getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            return childViewHolderInt.getAbsoluteAdapterPosition();
        }
        return -1;
    }

    @Override // android.view.ViewGroup
    public int getChildDrawingOrder(int i, int i2) {
        return super.getChildDrawingOrder(i, i2);
    }

    public int getChildLayoutPosition(View view) {
        AbstractC06960gs childViewHolderInt = getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            return childViewHolderInt.getLayoutPosition();
        }
        return -1;
    }

    @Deprecated
    public int getChildPosition(View view) {
        return getChildAdapterPosition(view);
    }

    public AbstractC06960gs getChildViewHolder(View view) {
        ViewParent parent = view.getParent();
        if (parent == null || parent == this) {
            return C06910gm.A0Q(view).A01;
        }
        StringBuilder A0h = AnonymousClass000.A0h("View ");
        A0h.append(view);
        throw AnonymousClass000.A0E(C06910gm.A0j(this, " is not a direct child of ", A0h));
    }

    @Override // android.view.ViewGroup
    public boolean getClipToPadding() {
        return this.mClipToPadding;
    }

    public C07110hE getCompatAccessibilityDelegate() {
        return this.mAccessibilityDelegate;
    }

    public AbstractC07400hj getEdgeEffectFactory() {
        return this.mEdgeEffectFactory;
    }

    public AbstractC07030gz getItemAnimator() {
        return this.mItemAnimator;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0022, code lost:
    
        if (X.AnonymousClass000.A1P(r1.mFlags & 4) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.graphics.Rect getItemDecorInsetsForChild(android.view.View r9) {
        /*
            r8 = this;
            X.0hI r7 = X.C06910gm.A0Q(r9)
            boolean r0 = r7.A02
            if (r0 == 0) goto L24
            X.0h3 r0 = r8.mState
            boolean r0 = r0.A09
            if (r0 == 0) goto L27
            X.0gs r1 = r7.A01
            int r0 = r1.mFlags
            r0 = r0 & 2
            boolean r0 = X.AnonymousClass000.A1P(r0)
            if (r0 != 0) goto L24
            int r0 = r1.mFlags
            r0 = r0 & 4
            boolean r0 = X.AnonymousClass000.A1P(r0)
            if (r0 == 0) goto L27
        L24:
            android.graphics.Rect r6 = r7.A03
            return r6
        L27:
            android.graphics.Rect r6 = r7.A03
            r5 = 0
            r6.set(r5, r5, r5, r5)
            java.util.ArrayList r0 = r8.mItemDecorations
            int r4 = r0.size()
            r3 = 0
        L34:
            if (r3 >= r4) goto L6b
            android.graphics.Rect r0 = r8.mTempRect
            r0.set(r5, r5, r5, r5)
            java.util.ArrayList r0 = r8.mItemDecorations
            java.lang.Object r2 = r0.get(r3)
            X.0hL r2 = (X.AbstractC07180hL) r2
            android.graphics.Rect r1 = r8.mTempRect
            X.0h3 r0 = r8.mState
            r2.getItemOffsets(r1, r9, r8, r0)
            int r1 = r6.left
            android.graphics.Rect r2 = r8.mTempRect
            int r0 = r2.left
            int r1 = r1 + r0
            r6.left = r1
            int r1 = r6.top
            int r0 = r2.top
            int r1 = r1 + r0
            r6.top = r1
            int r1 = r6.right
            int r0 = r2.right
            int r1 = r1 + r0
            r6.right = r1
            int r1 = r6.bottom
            int r0 = r2.bottom
            int r1 = r1 + r0
            r6.bottom = r1
            int r3 = r3 + 1
            goto L34
        L6b:
            r7.A02 = r5
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.getItemDecorInsetsForChild(android.view.View):android.graphics.Rect");
    }

    public AbstractC06950gr getLayoutManager() {
        return this.mLayout;
    }

    public int getMaxFlingVelocity() {
        return this.mMaxFlingVelocity;
    }

    public int getMinFlingVelocity() {
        return this.mMinFlingVelocity;
    }

    public AbstractC07510hv getOnFlingListener() {
        return null;
    }

    public boolean getPreserveFocusAfterLayout() {
        return this.mPreserveFocusAfterLayout;
    }

    public int getScrollState() {
        return this.mScrollState;
    }

    public boolean hasFixedSize() {
        return this.mHasFixedSize;
    }

    public boolean hasNestedScrollingParent(int i) {
        ViewParent viewParent;
        AnonymousClass084 scrollingChildHelper = getScrollingChildHelper();
        if (i != 0) {
            if (i == 1) {
                viewParent = scrollingChildHelper.A00;
            }
        }
        viewParent = scrollingChildHelper.A01;
        return viewParent != null;
    }

    @Override // android.view.View
    public boolean isAttachedToWindow() {
        return this.mIsAttached;
    }

    @Deprecated
    public boolean isLayoutFrozen() {
        return this.mLayoutSuppressed;
    }

    @Override // android.view.ViewGroup
    public final boolean isLayoutSuppressed() {
        return this.mLayoutSuppressed;
    }

    @Override // android.view.View
    public boolean isNestedScrollingEnabled() {
        return getScrollingChildHelper().A02;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        this.mLayoutOrScrollCounter = 0;
        this.mIsAttached = true;
        this.mFirstLayoutComplete = this.mFirstLayoutComplete && !isLayoutRequested();
        C06940gq.A04(this.mRecycler);
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            abstractC06950gr.mIsAttachedToWindow = true;
        }
        this.mPostedAnimatorRunner = false;
        if (ALLOW_THREAD_GAP_WORK) {
            ThreadLocal threadLocal = RunnableC06980gu.A05;
            RunnableC06980gu runnableC06980gu = (RunnableC06980gu) threadLocal.get();
            this.mGapWorker = runnableC06980gu;
            if (runnableC06980gu == null) {
                this.mGapWorker = new RunnableC06980gu();
                Display display = getDisplay();
                float f = 60.0f;
                if (!isInEditMode() && display != null) {
                    float refreshRate = display.getRefreshRate();
                    if (refreshRate >= 30.0f) {
                        f = refreshRate;
                    }
                }
                RunnableC06980gu runnableC06980gu2 = this.mGapWorker;
                runnableC06980gu2.A00 = (long) (1.0E9f / f);
                threadLocal.set(runnableC06980gu2);
            }
            this.mGapWorker.A02.add(this);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        RunnableC06980gu runnableC06980gu;
        super.onDetachedFromWindow();
        AbstractC07030gz abstractC07030gz = this.mItemAnimator;
        if (abstractC07030gz != null) {
            abstractC07030gz.A06();
        }
        stopScroll();
        this.mIsAttached = false;
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            abstractC06950gr.dispatchDetachedFromWindow(this, this.mRecycler);
        }
        this.mPendingAccessibilityImportanceChange.clear();
        removeCallbacks(this.mItemAnimatorRunner);
        while (C07210hQ.A03.A18() != null) {
        }
        C06940gq c06940gq = this.mRecycler;
        int i = 0;
        while (true) {
            ArrayList arrayList = c06940gq.A06;
            if (i >= arrayList.size()) {
                break;
            }
            C0h7.A00(C06920gn.A0K(arrayList, i).itemView);
            i++;
        }
        C06940gq.A02(c06940gq.A08.mAdapter, c06940gq);
        for (View view : new InterfaceC07340hd() { // from class: X.08Y
            @Override // X.InterfaceC07340hd
            public final Iterator iterator() {
                return new IDxObjectShape1S0101000(this, 0);
            }
        }) {
            C07280hX c07280hX = (C07280hX) view.getTag(com.oculus.fitnesstracker.R.id.pooling_container_listener_holder_tag);
            if (c07280hX == null) {
                c07280hX = new C07280hX();
                view.setTag(com.oculus.fitnesstracker.R.id.pooling_container_listener_holder_tag, c07280hX);
            }
            ArrayList arrayList2 = c07280hX.A00;
            int A0B = C06920gn.A0B(arrayList2);
            if (-1 < A0B) {
                arrayList2.get(A0B);
                throw AnonymousClass000.A0I("onRelease");
            }
        }
        if (!ALLOW_THREAD_GAP_WORK || (runnableC06980gu = this.mGapWorker) == null) {
            return;
        }
        runnableC06980gu.A02.remove(this);
        this.mGapWorker = null;
    }

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        ArrayList arrayList = this.mItemDecorations;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            arrayList.get(i);
        }
    }

    @Override // android.view.View
    public Parcelable onSaveInstanceState() {
        Parcelable onSaveInstanceState;
        SavedState savedState = new SavedState(super.onSaveInstanceState());
        SavedState savedState2 = this.mPendingSavedState;
        if (savedState2 != null) {
            onSaveInstanceState = savedState2.A00;
        } else {
            AbstractC06950gr abstractC06950gr = this.mLayout;
            onSaveInstanceState = abstractC06950gr != null ? abstractC06950gr.onSaveInstanceState() : null;
        }
        savedState.A00 = onSaveInstanceState;
        return savedState;
    }

    @Override // android.view.View
    public void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (i == i3 && i2 == i4) {
            return;
        }
        invalidateGlows();
    }

    public boolean removeAnimatingView(View view) {
        startInterceptRequestLayout();
        C07000gw c07000gw = this.mChildHelper;
        InterfaceC07380hh interfaceC07380hh = c07000gw.A01;
        int indexOfChild = ((C07220hR) interfaceC07380hh).A00.indexOfChild(view);
        boolean z = true;
        if (indexOfChild == -1) {
            C07000gw.A03(view, c07000gw);
        } else {
            C0hM c0hM = c07000gw.A00;
            if (!c0hM.A06(indexOfChild)) {
                z = false;
                stopInterceptRequestLayout(!z);
                return z;
            }
            c0hM.A07(indexOfChild);
            C07000gw.A03(view, c07000gw);
            RecyclerView recyclerView = ((C07220hR) interfaceC07380hh).A00;
            View childAt = recyclerView.getChildAt(indexOfChild);
            if (childAt != null) {
                recyclerView.dispatchChildDetached(childAt);
                childAt.clearAnimation();
            }
            recyclerView.removeViewAt(indexOfChild);
        }
        AbstractC06960gs childViewHolderInt = getChildViewHolderInt(view);
        this.mRecycler.A0C(childViewHolderInt);
        this.mRecycler.A0B(childViewHolderInt);
        stopInterceptRequestLayout(!z);
        return z;
    }

    @Override // android.view.ViewGroup
    public void removeDetachedView(View view, boolean z) {
        AbstractC06960gs childViewHolderInt = getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            if (childViewHolderInt.isTmpDetached()) {
                childViewHolderInt.clearTmpDetachFlag();
            } else if (!childViewHolderInt.shouldIgnore()) {
                StringBuilder A0h = AnonymousClass000.A0h("Called removeDetachedView with a view which is not flagged as tmp detached.");
                A0h.append(childViewHolderInt);
                throw AnonymousClass000.A0E(AnonymousClass000.A0P(exceptionLabel(), A0h));
            }
        }
        view.clearAnimation();
        dispatchChildDetached(view);
        super.removeDetachedView(view, z);
    }

    public void scrollStep(int i, int i2, int[] iArr) {
        startInterceptRequestLayout();
        onEnterLayoutOrScroll();
        Trace.beginSection(TRACE_SCROLL_TAG);
        fillRemainingScrollValues(this.mState);
        int scrollHorizontallyBy = i != 0 ? this.mLayout.scrollHorizontallyBy(i, this.mRecycler, this.mState) : 0;
        int scrollVerticallyBy = i2 != 0 ? this.mLayout.scrollVerticallyBy(i2, this.mRecycler, this.mState) : 0;
        Trace.endSection();
        repositionShadowingViews();
        onExitLayoutOrScroll(true);
        stopInterceptRequestLayout(false);
        if (iArr != null) {
            iArr[0] = scrollHorizontallyBy;
            iArr[1] = scrollVerticallyBy;
        }
    }

    @Override // android.view.View, android.view.accessibility.AccessibilityEventSource
    public void sendAccessibilityEventUnchecked(AccessibilityEvent accessibilityEvent) {
        if (shouldDeferAccessibilityEvent(accessibilityEvent)) {
            return;
        }
        super.sendAccessibilityEventUnchecked(accessibilityEvent);
    }

    @Override // android.view.View
    public void setNestedScrollingEnabled(boolean z) {
        AnonymousClass084 scrollingChildHelper = getScrollingChildHelper();
        if (scrollingChildHelper.A02) {
            scrollingChildHelper.A04.stopNestedScroll();
        }
        scrollingChildHelper.A02 = z;
    }

    public void setScrollingTouchSlop(int i) {
        int scaledTouchSlop;
        ViewConfiguration viewConfiguration = ViewConfiguration.get(getContext());
        if (i != 0) {
            if (i == 1) {
                scaledTouchSlop = viewConfiguration.getScaledPagingTouchSlop();
                this.mTouchSlop = scaledTouchSlop;
            }
            Log.w(TAG, C000200j.A07(i, "setScrollingTouchSlop(): bad argument constant ", "; using default value"));
        }
        scaledTouchSlop = viewConfiguration.getScaledTouchSlop();
        this.mTouchSlop = scaledTouchSlop;
    }

    @Override // android.view.View
    public boolean startNestedScroll(int i) {
        return getScrollingChildHelper().A04(i, 0);
    }

    public void stopNestedScroll(int i) {
        getScrollingChildHelper().A01(i);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void addFocusables(ArrayList arrayList, int i, int i2) {
        super.addFocusables(arrayList, i, i2);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchRestoreInstanceState(SparseArray sparseArray) {
        dispatchThawSelfOnly(sparseArray);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchSaveInstanceState(SparseArray sparseArray) {
        dispatchFreezeSelfOnly(sparseArray);
    }

    @Deprecated
    public void setLayoutFrozen(boolean z) {
        suppressLayout(z);
    }

    public void getDecoratedBoundsWithMargins(View view, Rect rect) {
        getDecoratedBoundsWithMarginsInt(view, rect);
    }

    public RecyclerView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, com.oculus.fitnesstracker.R.attr.recyclerViewStyle);
    }

    public void addItemDecoration(AbstractC07180hL abstractC07180hL, int i) {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            abstractC06950gr.assertNotInLayoutOrScroll("Cannot add item decoration during a scroll  or layout");
        }
        if (this.mItemDecorations.isEmpty()) {
            setWillNotDraw(false);
        }
        ArrayList arrayList = this.mItemDecorations;
        if (i < 0) {
            arrayList.add(abstractC07180hL);
        } else {
            arrayList.add(i, abstractC07180hL);
        }
        markItemDecorInsetsDirty();
        requestLayout();
    }

    public boolean dispatchNestedPreScroll(int i, int i2, int[] iArr, int[] iArr2, int i3) {
        return getScrollingChildHelper().A05(i, i2, iArr, iArr2, i3);
    }

    public final void dispatchNestedScroll(int i, int i2, int i3, int i4, int[] iArr, int i5, int[] iArr2) {
        AnonymousClass084.A00(getScrollingChildHelper(), iArr, iArr2, i, i2, i3, i4, i5);
    }

    public AbstractC06960gs findViewHolderForPosition(int i, boolean z) {
        int layoutPosition;
        int A05 = this.mChildHelper.A05();
        AbstractC06960gs abstractC06960gs = null;
        for (int i2 = 0; i2 < A05; i2++) {
            AbstractC06960gs A00 = A00(this, i2);
            if (A00 != null && !AnonymousClass000.A1P(A00.mFlags & 8)) {
                if (z) {
                    layoutPosition = A00.mPosition;
                } else {
                    layoutPosition = A00.getLayoutPosition();
                }
                if (layoutPosition == i) {
                    C07000gw c07000gw = this.mChildHelper;
                    if (c07000gw.A02.contains(A00.itemView)) {
                        abstractC06960gs = A00;
                    } else {
                        return A00;
                    }
                } else {
                    continue;
                }
            }
        }
        return abstractC06960gs;
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr != null) {
            return abstractC06950gr.generateLayoutParams(layoutParams);
        }
        throw AnonymousClass000.A0G(A01(this, "RecyclerView has no LayoutManager"));
    }

    @Override // android.view.View
    public boolean hasNestedScrollingParent() {
        return AnonymousClass000.A1T(getScrollingChildHelper().A01);
    }

    public void onExitLayoutOrScroll() {
        onExitLayoutOrScroll(true);
    }

    public void smoothScrollBy(int i, int i2) {
        smoothScrollBy(i, i2, null);
    }

    public boolean startNestedScroll(int i, int i2) {
        return getScrollingChildHelper().A04(i, i2);
    }

    @Override // android.view.View
    public void stopNestedScroll() {
        getScrollingChildHelper().A01(0);
    }

    public RecyclerView(Context context) {
        this(context, null);
    }

    @Override // android.view.View
    public boolean dispatchNestedScroll(int i, int i2, int i3, int i4, int[] iArr) {
        return AnonymousClass084.A00(getScrollingChildHelper(), iArr, null, i, i2, i3, i4, 0);
    }

    public void smoothScrollBy(int i, int i2, Interpolator interpolator, int i3, boolean z) {
        AbstractC06950gr abstractC06950gr = this.mLayout;
        if (abstractC06950gr == null) {
            Log.e(TAG, "Cannot smooth scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
            return;
        }
        if (this.mLayoutSuppressed) {
            return;
        }
        int i4 = 0;
        if (!abstractC06950gr.canScrollHorizontally()) {
            i = 0;
        }
        if (!abstractC06950gr.canScrollVertically()) {
            i2 = 0;
        }
        if (i == 0 && i2 == 0) {
            return;
        }
        if (i3 != Integer.MIN_VALUE && i3 <= 0) {
            scrollBy(i, i2);
            return;
        }
        if (z) {
            if (i != 0) {
                i4 = 1;
            }
            if (i2 != 0) {
                i4 |= 2;
            }
            startNestedScroll(i4, 1);
        }
        this.mViewFlinger.A01(i, i2, interpolator, i3);
    }

    public void smoothScrollBy(int i, int i2, Interpolator interpolator) {
        smoothScrollBy(i, i2, interpolator, Integer.MIN_VALUE);
    }
}

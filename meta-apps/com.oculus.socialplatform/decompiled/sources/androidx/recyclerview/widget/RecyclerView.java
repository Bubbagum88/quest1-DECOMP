package androidx.recyclerview.widget;

import android.R;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.LayoutTransition;
import android.annotation.SuppressLint;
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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.customview.poolingcontainer.PoolingContainerListener;
import androidx.customview.view.AbsSavedState;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.qplclient.Utils;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.ref.WeakReference;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.AbstractC17204Xz;
import kotlin.AbstractC17464Yz;
import kotlin.AnonymousClass001;
import kotlin.C00890Ai;
import kotlin.C02r;
import kotlin.C03K;
import kotlin.C03V;
import kotlin.C03d;
import kotlin.C0A8;
import kotlin.C0C2;
import kotlin.C0GH;
import kotlin.C14052x1;
import kotlin.C14412xh;
import kotlin.C14532xw;
import kotlin.C17144Xa;
import kotlin.C17154Xb;
import kotlin.C17194Xx;
import kotlin.C17234Yc;
import kotlin.C17254Ye;
import kotlin.C17334Ym;
import kotlin.C17344Yn;
import kotlin.C17354Yo;
import kotlin.C17364Yp;
import kotlin.C17404Yt;
import kotlin.C17424Yv;
import kotlin.C3Kz;
import kotlin.C3aC;
import kotlin.C4Jy;
import kotlin.C4Lk;
import kotlin.C4Y0;
import kotlin.C4Y1;
import kotlin.C4Y2;
import kotlin.C4Y3;
import kotlin.C4Y4;
import kotlin.C4Y5;
import kotlin.C4Y7;
import kotlin.C4Y8;
import kotlin.C4Y9;
import kotlin.C4YA;
import kotlin.C4YB;
import kotlin.C4YE;
import kotlin.C4YF;
import kotlin.C4YR;
import kotlin.C4YS;
import kotlin.C4YV;
import kotlin.C4YY;
import kotlin.C4Z0;
import kotlin.C4Z1;
import kotlin.C4Z2;
import kotlin.InterfaceC17164Xc;
import kotlin.InterfaceC17384Yr;
import kotlin.InterfaceC17434Yw;
import kotlin.InterfaceC17444Yx;
import kotlin.InterfaceC17454Yy;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes3.dex */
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
    public static final Class<?>[] LAYOUT_MANAGER_CONSTRUCTOR_SIGNATURE;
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
    public static final C17364Yp sDefaultEdgeEffectFactory;
    public static final Interpolator sQuinticInterpolator;
    public C4YV mAccessibilityDelegate;
    public final AccessibilityManager mAccessibilityManager;
    public C4Jy mAdapter;
    public C4Y5 mAdapterHelper;
    public boolean mAdapterUpdateDuringMeasure;
    public EdgeEffect mBottomGlow;
    public InterfaceC17434Yw mChildDrawingOrderCallback;
    public C4Y4 mChildHelper;
    public boolean mClipToPadding;
    public boolean mDataSetHasChangedAfterLayout;
    public boolean mDispatchItemsChangedEvent;
    public int mDispatchScrollCounter;
    public int mEatenAccessibilityChangeFlags;

    @NonNull
    public C17404Yt mEdgeEffectFactory;
    public boolean mEnableFastScroller;

    @VisibleForTesting
    public boolean mFirstLayoutComplete;
    public C4Y3 mGapWorker;
    public boolean mHasFixedSize;
    public boolean mIgnoreMotionEventTillDown;
    public int mInitialTouchX;
    public int mInitialTouchY;
    public int mInterceptRequestLayoutDepth;
    public C4Z0 mInterceptingOnItemTouchListener;
    public boolean mIsAttached;
    public C4Y8 mItemAnimator;
    public InterfaceC17444Yx mItemAnimatorListener;
    public Runnable mItemAnimatorRunner;
    public final ArrayList<C3aC> mItemDecorations;
    public boolean mItemsAddedOrRemoved;
    public boolean mItemsChanged;
    public int mLastAutoMeasureNonExactMeasuredHeight;
    public int mLastAutoMeasureNonExactMeasuredWidth;
    public boolean mLastAutoMeasureSkippedDueToExact;
    public int mLastTouchX;
    public int mLastTouchY;

    @VisibleForTesting
    public AbstractC17204Xz mLayout;
    public int mLayoutOrScrollCounter;
    public boolean mLayoutSuppressed;
    public boolean mLayoutWasDefered;
    public EdgeEffect mLeftGlow;
    public final int mMaxFlingVelocity;
    public final int mMinFlingVelocity;
    public final int[] mMinMaxLayoutPositions;
    public final int[] mNestedOffsets;
    public final C4YA mObserver;
    public List<InterfaceC17454Yy> mOnChildAttachStateListeners;
    public AbstractC17464Yz mOnFlingListener;
    public final ArrayList<C4Z0> mOnItemTouchListeners;

    @VisibleForTesting
    public final List<C4Y1> mPendingAccessibilityImportanceChange;
    public SavedState mPendingSavedState;
    public boolean mPostedAnimatorRunner;
    public C4Y9 mPrefetchRegistry;
    public boolean mPreserveFocusAfterLayout;
    public final C4Y0 mRecycler;
    public C4Z1 mRecyclerListener;
    public final List<C4Z1> mRecyclerListeners;
    public final int[] mReusableIntPair;
    public EdgeEffect mRightGlow;
    public float mScaledHorizontalScrollFactor;
    public float mScaledVerticalScrollFactor;
    public C0GH mScrollListener;
    public List<C0GH> mScrollListeners;
    public final int[] mScrollOffset;
    public int mScrollPointerId;
    public int mScrollState;
    public C0A8 mScrollingChildHelper;
    public final C4YB mState;
    public final Rect mTempRect;
    public final Rect mTempRect2;
    public final RectF mTempRectF;
    public EdgeEffect mTopGlow;
    public int mTouchSlop;
    public final Runnable mUpdateChildViewsRunnable;
    public VelocityTracker mVelocityTracker;
    public final C4Y2 mViewFlinger;
    public final InterfaceC17164Xc mViewInfoProcessCallback;
    public final C17144Xa mViewInfoStore;

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    /* loaded from: classes.dex */
    public @interface Orientation {
    }

    public RecyclerView(@NonNull Context context) {
        this(context, null);
    }

    private void animateChange(@NonNull C4Y1 c4y1, @NonNull C4Y1 c4y12, @NonNull C17354Yo c17354Yo, @NonNull C17354Yo c17354Yo2, boolean z, boolean z2) {
        c4y1.setIsRecyclable(false);
        if (z) {
            addAnimatingView(c4y1);
        }
        if (c4y1 != c4y12) {
            if (z2) {
                addAnimatingView(c4y12);
            }
            c4y1.mShadowedHolder = c4y12;
            addAnimatingView(c4y1);
            this.mRecycler.A0C(c4y1);
            c4y12.setIsRecyclable(false);
            c4y12.mShadowingHolder = c4y1;
        }
        if (this.mItemAnimator.A0A(c17354Yo, c17354Yo2, c4y1, c4y12)) {
            postAnimationRunner();
        }
    }

    private String getFullClassName(Context context, String str) {
        StringBuilder A0g;
        if (str.charAt(0) == '.') {
            A0g = AnonymousClass001.A0g();
            A0g.append(context.getPackageName());
        } else {
            if (str.contains(".")) {
                return str;
            }
            A0g = AnonymousClass001.A0g();
            A0g.append(RecyclerView.class.getPackage().getName());
            A0g.append('.');
        }
        return AnonymousClass001.A0Z(str, A0g);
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
            X.4Xz r0 = r11.mLayout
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
            java.lang.String r0 = kotlin.C03K.A09(r1, r0, r14)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        Lbe:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.isPreferredNextFocus(android.view.View, android.view.View, int):boolean");
    }

    private void requestChildOnScreen(@NonNull View view, @Nullable View view2) {
        View view3 = view;
        if (view2 != null) {
            view3 = view2;
        }
        this.mTempRect.set(0, 0, view3.getWidth(), view3.getHeight());
        ViewGroup.LayoutParams layoutParams = view3.getLayoutParams();
        if (layoutParams instanceof C4YY) {
            C4YY c4yy = (C4YY) layoutParams;
            if (!c4yy.A02) {
                Rect rect = c4yy.A03;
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
        this.mLayout.requestChildRectangleOnScreen(this, view, this.mTempRect, !this.mFirstLayoutComplete, AnonymousClass001.A1X(view2));
    }

    public void addItemDecoration(@NonNull C3aC c3aC) {
        addItemDecoration(c3aC, -1);
    }

    public void animateAppearance(@NonNull C4Y1 c4y1, @Nullable C17354Yo c17354Yo, @NonNull C17354Yo c17354Yo2) {
        int i;
        int i2;
        c4y1.setIsRecyclable(false);
        C4YE c4ye = (C4YE) this.mItemAnimator;
        if (c17354Yo == null || ((i = c17354Yo.A00) == (i2 = c17354Yo2.A00) && c17354Yo.A01 == c17354Yo2.A01)) {
            C4YF c4yf = (C4YF) c4ye;
            C4YF.A01(c4yf, c4y1);
            c4y1.itemView.setAlpha(Utils.MEMORY_PRESSURE_0);
            c4yf.A06.add(c4y1);
        } else if (!c4ye.A0B(c4y1, i, c17354Yo.A01, i2, c17354Yo2.A01)) {
            return;
        }
        postAnimationRunner();
    }

    public void animateDisappearance(@NonNull C4Y1 c4y1, @NonNull C17354Yo c17354Yo, @Nullable C17354Yo c17354Yo2) {
        int i;
        int i2;
        addAnimatingView(c4y1);
        c4y1.setIsRecyclable(false);
        C4YE c4ye = (C4YE) this.mItemAnimator;
        int i3 = c17354Yo.A00;
        int i4 = c17354Yo.A01;
        View view = c4y1.itemView;
        if (c17354Yo2 == null) {
            i = view.getLeft();
            i2 = view.getTop();
        } else {
            i = c17354Yo2.A00;
            i2 = c17354Yo2.A01;
        }
        if (AnonymousClass001.A1O(c4y1.mFlags & 8) || (i3 == i && i4 == i2)) {
            C4YF c4yf = (C4YF) c4ye;
            C4YF.A01(c4yf, c4y1);
            c4yf.A09.add(c4y1);
        } else {
            view.layout(i, i2, view.getWidth() + i, view.getHeight() + i2);
            if (!c4ye.A0B(c4y1, i3, i4, i, i2)) {
                return;
            }
        }
        postAnimationRunner();
    }

    @Nullable
    public C4Y1 findViewHolderForLayoutPosition(int i) {
        return findViewHolderForPosition(i, false);
    }

    @Nullable
    @Deprecated
    public C4Y1 findViewHolderForPosition(int i) {
        return findViewHolderForPosition(i, false);
    }

    @Override // android.view.ViewGroup, android.view.View
    public CharSequence getAccessibilityClassName() {
        return "androidx.recyclerview.widget.RecyclerView";
    }

    @VisibleForTesting
    public void initFastScroller(StateListDrawable stateListDrawable, Drawable drawable, StateListDrawable stateListDrawable2, Drawable drawable2) {
        if (stateListDrawable == null || drawable == null || stateListDrawable2 == null || drawable2 == null) {
            throw AnonymousClass001.A0M(C03K.A05("Trying to set fast scroller without both required drawables.", exceptionLabel()));
        }
        Resources resources = getContext().getResources();
        new C4Y7(drawable, drawable2, stateListDrawable, stateListDrawable2, this, resources.getDimensionPixelSize(com.oculus.socialplatform.R.dimen.abc_button_padding_horizontal_material), resources.getDimensionPixelSize(com.oculus.socialplatform.R.dimen.fastscroll_minimum_range), resources.getDimensionPixelOffset(com.oculus.socialplatform.R.dimen.fastscroll_margin));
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

    public void onChildAttachedToWindow(@NonNull View view) {
    }

    public void onChildDetachedFromWindow(@NonNull View view) {
    }

    public void onScrollStateChanged(int i) {
    }

    public void onScrolled(@Px int i, @Px int i2) {
    }

    public void recordAnimationInfoIfBouncedHiddenView(C4Y1 c4y1, C17354Yo c17354Yo) {
        c4y1.setFlags(0, 8192);
        if (this.mState.A0D && AnonymousClass001.A1O(c4y1.mFlags & 2) && !AnonymousClass001.A1O(c4y1.mFlags & 8) && !c4y1.shouldIgnore()) {
            this.mViewInfoStore.A00.A02(getChangedHolderKey(c4y1), c4y1);
        }
        this.mViewInfoStore.A04(c4y1, c17354Yo);
    }

    public void setAdapter(@Nullable C4Jy c4Jy) {
        suppressLayout(false);
        setAdapterInternal(c4Jy, false, true);
        processDataSetCompletelyChanged(false);
        requestLayout();
    }

    public void setChildDrawingOrderCallback(@Nullable InterfaceC17434Yw interfaceC17434Yw) {
        if (interfaceC17434Yw != null) {
            this.mChildDrawingOrderCallback = interfaceC17434Yw;
            setChildrenDrawingOrderEnabled(true);
        }
    }

    public void smoothScrollBy(@Px int i, @Px int i2, @Nullable Interpolator interpolator, int i3) {
        smoothScrollBy(i, i2, interpolator, i3, false);
    }

    public void stopScroll() {
        setScrollState(0);
        stopScrollersInternal();
    }

    public void swapAdapter(@Nullable C4Jy c4Jy, boolean z) {
        suppressLayout(false);
        setAdapterInternal(c4Jy, true, z);
        processDataSetCompletelyChanged(true);
        requestLayout();
    }

    @RestrictTo({C02r.LIBRARY})
    /* loaded from: classes2.dex */
    public static class SavedState extends AbsSavedState {
        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.ClassLoaderCreator<SavedState>() { // from class: X.4X0
            @Override // android.os.Parcelable.ClassLoaderCreator
            public final /* bridge */ /* synthetic */ RecyclerView.SavedState createFromParcel(Parcel parcel, ClassLoader classLoader) {
                return new RecyclerView.SavedState(parcel, classLoader);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
                return new RecyclerView.SavedState[i];
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
                return new RecyclerView.SavedState(parcel, null);
            }
        };
        public Parcelable A00;

        public SavedState(Parcel parcel, ClassLoader classLoader) {
            super(parcel, classLoader);
            this.A00 = parcel.readParcelable(classLoader == null ? AbstractC17204Xz.class.getClassLoader() : classLoader);
        }

        @Override // androidx.customview.view.AbsSavedState, android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            super.writeToParcel(parcel, i);
            parcel.writeParcelable(this.A00, 0);
        }

        public SavedState(Parcelable parcelable) {
            super(parcelable);
        }
    }

    public static C4Y1 A00(RecyclerView recyclerView, int i) {
        return getChildViewHolderInt(((C17254Ye) recyclerView.mChildHelper.A01).A00.getChildAt(i));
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

    private void addAnimatingView(C4Y1 c4y1) {
        View view = c4y1.itemView;
        boolean A1Z = AnonymousClass001.A1Z(view.getParent(), this);
        this.mRecycler.A0C(getChildViewHolder(view));
        boolean isTmpDetached = c4y1.isTmpDetached();
        C4Y4 c4y4 = this.mChildHelper;
        if (isTmpDetached) {
            c4y4.A0A(view, view.getLayoutParams(), -1, true);
            return;
        }
        RecyclerView A01 = C4Y4.A01(c4y4);
        if (A1Z) {
            int indexOfChild = A01.indexOfChild(view);
            if (indexOfChild < 0) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Y("view is not a child, cannot hide ", view));
            }
            c4y4.A00.A04(indexOfChild);
            C4Y4.A02(view, c4y4);
            return;
        }
        int childCount = A01.getChildCount();
        c4y4.A00.A05(childCount, true);
        C4Y4.A02(view, c4y4);
        RecyclerView A012 = C4Y4.A01(c4y4);
        A012.addView(view, childCount);
        A012.dispatchChildAttached(view);
    }

    public static void clearNestedRecyclerViewIfNotNested(@NonNull C4Y1 c4y1) {
        WeakReference<RecyclerView> weakReference = c4y1.mNestedRecyclerView;
        if (weakReference != null) {
            Object obj = weakReference.get();
            while (true) {
                for (View view = (View) obj; view != null; view = null) {
                    if (view == c4y1.itemView) {
                        return;
                    }
                    obj = view.getParent();
                    if (!(obj instanceof View)) {
                    }
                }
                c4y1.mNestedRecyclerView = null;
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
                Class<? extends U> asSubclass = Class.forName(fullClassName, false, isInEditMode() ? getClass().getClassLoader() : context.getClassLoader()).asSubclass(AbstractC17204Xz.class);
                Object[] objArr = null;
                try {
                    constructor = asSubclass.getConstructor(LAYOUT_MANAGER_CONSTRUCTOR_SIGNATURE);
                    objArr = new Object[]{context, attributeSet, Integer.valueOf(i), Integer.valueOf(i2)};
                } catch (NoSuchMethodException e) {
                    try {
                        constructor = asSubclass.getConstructor(new Class[0]);
                    } catch (NoSuchMethodException e2) {
                        e2.initCause(e);
                        throw new IllegalStateException(C03K.A0C(attributeSet.getPositionDescription(), ": Error creating LayoutManager ", fullClassName), e2);
                    }
                }
                constructor.setAccessible(true);
                setLayoutManager((AbstractC17204Xz) constructor.newInstance(objArr));
            } catch (ClassCastException e3) {
                throw new IllegalStateException(C03K.A0C(attributeSet.getPositionDescription(), ": Class is not a LayoutManager ", fullClassName), e3);
            } catch (ClassNotFoundException e4) {
                throw new IllegalStateException(C03K.A0C(attributeSet.getPositionDescription(), ": Unable to find LayoutManager ", fullClassName), e4);
            } catch (IllegalAccessException e5) {
                throw new IllegalStateException(C03K.A0C(attributeSet.getPositionDescription(), ": Cannot access non-public constructor ", fullClassName), e5);
            } catch (InstantiationException e6) {
                throw new IllegalStateException(C03K.A0C(attributeSet.getPositionDescription(), ": Could not instantiate the LayoutManager: ", fullClassName), e6);
            } catch (InvocationTargetException e7) {
                throw new IllegalStateException(C03K.A0C(attributeSet.getPositionDescription(), ": Could not instantiate the LayoutManager: ", fullClassName), e7);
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
        obtain.setEventType(2048);
        obtain.setContentChangeTypes(i);
        sendAccessibilityEventUnchecked(obtain);
    }

    private void dispatchLayoutStep1() {
        C17154Xb c17154Xb;
        C4YB c4yb = this.mState;
        c4yb.A01(1);
        fillRemainingScrollValues(c4yb);
        this.mState.A0B = false;
        startInterceptRequestLayout();
        C17144Xa c17144Xa = this.mViewInfoStore;
        c17144Xa.A01.clear();
        C03V<C4Y1> c03v = c17144Xa.A00;
        int i = c03v.A00;
        Object[] objArr = c03v.A03;
        for (int i2 = 0; i2 < i; i2++) {
            objArr[i2] = null;
        }
        c03v.A00 = 0;
        c03v.A01 = false;
        onEnterLayoutOrScroll();
        processAdapterUpdatesAndSetAnimationFlags();
        saveFocusInfo();
        C4YB c4yb2 = this.mState;
        c4yb2.A0D = c4yb2.A04 && this.mItemsChanged;
        this.mItemsChanged = false;
        this.mItemsAddedOrRemoved = false;
        c4yb2.A0A = c4yb2.A0C;
        c4yb2.A07 = this.mAdapter.getItemCount();
        findMinMaxChildLayoutPositions(this.mMinMaxLayoutPositions);
        if (this.mState.A04) {
            int A04 = this.mChildHelper.A04();
            for (int i3 = 0; i3 < A04; i3++) {
                C4Y1 childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A07(i3));
                if (!childViewHolderInt.shouldIgnore() && (!AnonymousClass001.A1O(childViewHolderInt.mFlags & 4) || this.mAdapter.mHasStableIds)) {
                    C4Y8 c4y8 = this.mItemAnimator;
                    C4Y8.A00(childViewHolderInt);
                    childViewHolderInt.getUnmodifiedPayloads();
                    this.mViewInfoStore.A04(childViewHolderInt, c4y8.A05(childViewHolderInt));
                    if (this.mState.A0D && AnonymousClass001.A1O(childViewHolderInt.mFlags & 2) && !AnonymousClass001.A1O(childViewHolderInt.mFlags & 8) && !childViewHolderInt.shouldIgnore() && !AnonymousClass001.A1O(childViewHolderInt.mFlags & 4)) {
                        this.mViewInfoStore.A00.A02(getChangedHolderKey(childViewHolderInt), childViewHolderInt);
                    }
                }
            }
        }
        if (this.mState.A0C) {
            saveOldPositions();
            C4YB c4yb3 = this.mState;
            boolean z = c4yb3.A05;
            c4yb3.A05 = false;
            this.mLayout.onLayoutChildren(this.mRecycler, c4yb3);
            this.mState.A05 = z;
            for (int i4 = 0; i4 < this.mChildHelper.A04(); i4++) {
                C4Y1 childViewHolderInt2 = getChildViewHolderInt(this.mChildHelper.A07(i4));
                if (!childViewHolderInt2.shouldIgnore() && ((c17154Xb = this.mViewInfoStore.A01.get(childViewHolderInt2)) == null || (c17154Xb.A00 & 4) == 0)) {
                    C4Y8.A00(childViewHolderInt2);
                    boolean A1O = AnonymousClass001.A1O(8192 & childViewHolderInt2.mFlags);
                    C4Y8 c4y82 = this.mItemAnimator;
                    childViewHolderInt2.getUnmodifiedPayloads();
                    C17354Yo A05 = c4y82.A05(childViewHolderInt2);
                    if (A1O) {
                        recordAnimationInfoIfBouncedHiddenView(childViewHolderInt2, A05);
                    } else {
                        C03d<C4Y1, C17154Xb> c03d = this.mViewInfoStore.A01;
                        C17154Xb c17154Xb2 = c03d.get(childViewHolderInt2);
                        if (c17154Xb2 == null) {
                            c17154Xb2 = C17154Xb.A03.A18();
                            if (c17154Xb2 == null) {
                                c17154Xb2 = new C17154Xb();
                            }
                            c03d.put(childViewHolderInt2, c17154Xb2);
                        }
                        c17154Xb2.A00 |= 2;
                        c17154Xb2.A02 = A05;
                    }
                }
            }
        }
        clearOldPositions();
        onExitLayoutOrScroll(true);
        stopInterceptRequestLayout(false);
        this.mState.A08 = 2;
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x00e5  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0101  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0107  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void dispatchLayoutStep3() {
        /*
            Method dump skipped, instructions count: 563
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
                C4Y1 childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A07(i3));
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

    @Nullable
    public static RecyclerView findNestedRecyclerView(@NonNull View view) {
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

    @Nullable
    private View findNextViewToFocus() {
        C4Y1 findViewHolderForAdapterPosition;
        C4YB c4yb = this.mState;
        int i = c4yb.A00;
        if (i == -1) {
            i = 0;
        }
        int A00 = c4yb.A00();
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

    public static C4Y1 getChildViewHolderInt(View view) {
        if (view == null) {
            return null;
        }
        return C17194Xx.A0B(view).A01;
    }

    private C0A8 getScrollingChildHelper() {
        C0A8 c0a8 = this.mScrollingChildHelper;
        if (c0a8 != null) {
            return c0a8;
        }
        C0A8 c0a82 = new C0A8(this);
        this.mScrollingChildHelper = c0a82;
        return c0a82;
    }

    private void handleMissingPreInfoForChangeError(long j, C4Y1 c4y1, C4Y1 c4y12) {
        int A04 = this.mChildHelper.A04();
        for (int i = 0; i < A04; i++) {
            C4Y1 childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A07(i));
            if (childViewHolderInt != c4y1 && getChangedHolderKey(childViewHolderInt) == j) {
                C4Jy c4Jy = this.mAdapter;
                StringBuilder A0h = AnonymousClass001.A0h(childViewHolderInt, (c4Jy == null || !c4Jy.mHasStableIds) ? "Two different ViewHolders have the same change ID. This might happen due to inconsistent Adapter update events or if the LayoutManager lays out the same View multiple times.\n ViewHolder 1:" : "Two different ViewHolders have the same stable ID. Stable IDs in your adapter MUST BE unique and SHOULD NOT change.\n ViewHolder 1:");
                A0h.append(" \n View Holder 2:");
                A0h.append(c4y1);
                throw AnonymousClass001.A0N(AnonymousClass001.A0Z(exceptionLabel(), A0h));
            }
        }
        StringBuilder A0h2 = AnonymousClass001.A0h(c4y12, "Problem while matching changed view holders with the newones. The pre-layout information for the change holder ");
        A0h2.append(" cannot be found but it is necessary for ");
        A0h2.append(c4y1);
        Log.e(TAG, AnonymousClass001.A0Z(exceptionLabel(), A0h2));
    }

    private boolean hasUpdatedView() {
        int A04 = this.mChildHelper.A04();
        for (int i = 0; i < A04; i++) {
            C4Y1 childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A07(i));
            if (childViewHolderInt != null && !childViewHolderInt.shouldIgnore() && AnonymousClass001.A1O(childViewHolderInt.mFlags & 2)) {
                return true;
            }
        }
        return false;
    }

    private void initChildrenHelper() {
        this.mChildHelper = new C4Y4(new C17254Ye(this));
    }

    private void nestedScrollByInternal(int i, int i2, @Nullable MotionEvent motionEvent, int i3) {
        float y;
        float x;
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null) {
            Log.e(TAG, "Cannot scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
            return;
        }
        if (this.mLayoutSuppressed) {
            return;
        }
        int[] iArr = this.mReusableIntPair;
        iArr[0] = 0;
        iArr[1] = 0;
        boolean canScrollHorizontally = abstractC17204Xz.canScrollHorizontally();
        boolean canScrollVertically = this.mLayout.canScrollVertically();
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
        C4Y3 c4y3 = this.mGapWorker;
        if (c4y3 != null && (releaseHorizontalGlow != 0 || releaseVerticalGlow != 0)) {
            c4y3.A01(this, releaseHorizontalGlow, releaseVerticalGlow);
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
            X.4Y5 r1 = r4.mAdapterHelper
            java.util.ArrayList<X.4YR> r0 = r1.A04
            kotlin.C4Y5.A06(r1, r0)
            java.util.ArrayList<X.4YR> r0 = r1.A05
            kotlin.C4Y5.A06(r1, r0)
            r0 = 0
            r1.A00 = r0
            boolean r0 = r4.mDispatchItemsChangedEvent
            if (r0 == 0) goto L1c
            X.4Xz r0 = r4.mLayout
            r0.onItemsChanged(r4)
        L1c:
            boolean r1 = r4.predictiveItemAnimationsEnabled()
            X.4Y5 r0 = r4.mAdapterHelper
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
            X.4YB r1 = r4.mState
            boolean r0 = r4.mFirstLayoutComplete
            if (r0 == 0) goto L62
            X.4Y8 r0 = r4.mItemAnimator
            if (r0 == 0) goto L62
            boolean r0 = r4.mDataSetHasChangedAfterLayout
            if (r0 != 0) goto L5d
            if (r2 != 0) goto L48
            X.4Xz r0 = r4.mLayout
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
            r1.A0C = r3
            return
        L5d:
            X.4Jy r0 = r4.mAdapter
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
            kotlin.C0C2.A01(r2, r1, r8)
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
            kotlin.C0C2.A01(r1, r9, r6)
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
            X.4Jy r0 = r7.mAdapter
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
            X.4Y4 r0 = r7.mChildHelper
            int r0 = r0.A04()
            if (r0 != 0) goto L56
            r7.requestFocus()
            return
        L4b:
            X.4Y4 r0 = r7.mChildHelper
            java.util.List<android.view.View> r0 = r0.A02
            boolean r0 = r0.contains(r1)
            if (r0 != 0) goto L56
            return
        L56:
            X.4YB r0 = r7.mState
            long r1 = r0.A03
            r5 = -1
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r0 == 0) goto L9e
            X.4Jy r0 = r7.mAdapter
            boolean r0 = r0.mHasStableIds
            if (r0 == 0) goto L9e
            X.4Y1 r2 = r7.findViewHolderForItemId(r1)
            if (r2 == 0) goto L9e
            X.4Y4 r0 = r7.mChildHelper
            android.view.View r1 = r2.itemView
            java.util.List<android.view.View> r0 = r0.A02
            boolean r0 = r0.contains(r1)
            if (r0 != 0) goto L9e
            android.view.View r0 = r2.itemView
            boolean r0 = r0.hasFocusable()
            if (r0 == 0) goto L9e
            android.view.View r4 = r2.itemView
        L82:
            if (r4 == 0) goto L24
            X.4YB r0 = r7.mState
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
            X.4Y4 r0 = r7.mChildHelper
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
        C4YB c4yb = this.mState;
        c4yb.A03 = -1L;
        c4yb.A00 = -1;
        c4yb.A01 = -1;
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
        C4Y1 findContainingViewHolder;
        if (!this.mPreserveFocusAfterLayout || !hasFocus() || this.mAdapter == null || (focusedChild = getFocusedChild()) == null || (findContainingViewHolder = findContainingViewHolder(focusedChild)) == null) {
            resetFocusInfo();
            return;
        }
        C4YB c4yb = this.mState;
        c4yb.A03 = this.mAdapter.mHasStableIds ? findContainingViewHolder.mItemId : -1L;
        c4yb.A00 = this.mDataSetHasChangedAfterLayout ? -1 : AnonymousClass001.A1O(findContainingViewHolder.mFlags & 8) ? findContainingViewHolder.mOldPosition : findContainingViewHolder.getAbsoluteAdapterPosition();
        c4yb.A01 = getDeepestFocusedViewWithId(findContainingViewHolder.itemView);
    }

    private void setAdapterInternal(@Nullable C4Jy<?> c4Jy, boolean z, boolean z2) {
        C4Jy c4Jy2 = this.mAdapter;
        if (c4Jy2 != null) {
            c4Jy2.unregisterAdapterDataObserver(this.mObserver);
        }
        if (!z || z2) {
            removeAndRecycleViews();
        }
        C4Y5 c4y5 = this.mAdapterHelper;
        C4Y5.A06(c4y5, c4y5.A04);
        C4Y5.A06(c4y5, c4y5.A05);
        c4y5.A00 = 0;
        C4Jy c4Jy3 = this.mAdapter;
        this.mAdapter = c4Jy;
        if (c4Jy != null) {
            c4Jy.registerAdapterDataObserver(this.mObserver);
        }
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            abstractC17204Xz.onAdapterChanged(c4Jy3, this.mAdapter);
        }
        C4Y0 c4y0 = this.mRecycler;
        C4Jy c4Jy4 = this.mAdapter;
        c4y0.A05.clear();
        C4Y0.A05(c4y0);
        C3Kz c3Kz = c4y0.A02;
        if (c3Kz != null) {
            Set<C4Jy<?>> set = c3Kz.A02;
            set.remove(c4Jy3);
            set.size();
        }
        C4Y0.A03(c4y0);
        C3Kz c3Kz2 = c4y0.A02;
        if (c4Jy3 != null) {
            c3Kz2.A00--;
        }
        if (!z && c3Kz2.A00 == 0) {
            c3Kz2.A01();
        }
        if (c4Jy4 != null) {
            c3Kz2.A00++;
        }
        C4Y0.A04(c4y0);
        this.mState.A05 = true;
    }

    private boolean stopGlowAnimations(MotionEvent motionEvent) {
        boolean z;
        EdgeEffect edgeEffect = this.mLeftGlow;
        if (edgeEffect == null || C0C2.A00(edgeEffect) == Utils.MEMORY_PRESSURE_0 || canScrollHorizontally(-1)) {
            z = false;
        } else {
            C0C2.A01(this.mLeftGlow, Utils.MEMORY_PRESSURE_0, 1.0f - (motionEvent.getY() / getHeight()));
            z = true;
        }
        EdgeEffect edgeEffect2 = this.mRightGlow;
        if (edgeEffect2 != null && C0C2.A00(edgeEffect2) != Utils.MEMORY_PRESSURE_0 && !canScrollHorizontally(1)) {
            C0C2.A01(this.mRightGlow, Utils.MEMORY_PRESSURE_0, motionEvent.getY() / getHeight());
            z = true;
        }
        EdgeEffect edgeEffect3 = this.mTopGlow;
        if (edgeEffect3 != null && C0C2.A00(edgeEffect3) != Utils.MEMORY_PRESSURE_0 && !canScrollVertically(-1)) {
            C0C2.A01(this.mTopGlow, Utils.MEMORY_PRESSURE_0, motionEvent.getX() / getWidth());
            z = true;
        }
        EdgeEffect edgeEffect4 = this.mBottomGlow;
        if (edgeEffect4 == null || C0C2.A00(edgeEffect4) == Utils.MEMORY_PRESSURE_0 || canScrollVertically(1)) {
            return z;
        }
        C0C2.A01(this.mBottomGlow, Utils.MEMORY_PRESSURE_0, 1.0f - (motionEvent.getX() / getWidth()));
        return true;
    }

    private void stopScrollersInternal() {
        C4Y2 c4y2 = this.mViewFlinger;
        c4y2.A06.removeCallbacks(c4y2);
        c4y2.A03.abortAnimation();
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            abstractC17204Xz.stopSmoothScroller();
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

    public void addOnChildAttachStateChangeListener(@NonNull InterfaceC17454Yy interfaceC17454Yy) {
        List list = this.mOnChildAttachStateListeners;
        if (list == null) {
            list = AnonymousClass001.A0m();
            this.mOnChildAttachStateListeners = list;
        }
        list.add(interfaceC17454Yy);
    }

    public void addOnItemTouchListener(@NonNull C4Z0 c4z0) {
        this.mOnItemTouchListeners.add(c4z0);
    }

    public void addOnScrollListener(@NonNull C0GH c0gh) {
        List list = this.mScrollListeners;
        if (list == null) {
            list = AnonymousClass001.A0m();
            this.mScrollListeners = list;
        }
        list.add(c0gh);
    }

    public void assertInLayoutOrScroll(String str) {
        if (this.mLayoutOrScrollCounter > 0) {
            return;
        }
        if (str != null) {
            throw A01(this, str);
        }
        throw A01(this, "Cannot call this method unless RecyclerView is computing a layout or scrolling");
    }

    public void assertNotInLayoutOrScroll(String str) {
        if (this.mLayoutOrScrollCounter > 0) {
            if (str != null) {
                throw AnonymousClass001.A0N(str);
            }
            throw A01(this, "Cannot call this method while RecyclerView is computing a layout or scrolling");
        }
        if (this.mDispatchScrollCounter > 0) {
            Log.w(TAG, "Cannot call this method in a scroll callback. Scroll callbacks mightbe run during a measure & layout pass where you cannot change theRecyclerView data. Any method call that might change the structureof the RecyclerView or the adapter contents should be postponed tothe next frame.", A01(this, ""));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001b, code lost:
    
        if (kotlin.AnonymousClass001.A1O(r3.mFlags & 4) != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean canReuseUpdatedViewHolder(kotlin.C4Y1 r3) {
        /*
            r2 = this;
            X.4Y8 r0 = r2.mItemAnimator
            if (r0 == 0) goto L1d
            java.util.List r1 = r3.getUnmodifiedPayloads()
            boolean r0 = r0 instanceof kotlin.C4YF
            if (r0 == 0) goto L1f
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L1d
            int r0 = r3.mFlags
            r0 = r0 & 4
            boolean r0 = kotlin.AnonymousClass001.A1O(r0)
            r1 = 0
            if (r0 == 0) goto L2b
        L1d:
            r0 = 1
        L1e:
            return r0
        L1f:
            int r0 = r3.mFlags
            r0 = r0 & 4
            boolean r0 = kotlin.AnonymousClass001.A1O(r0)
            boolean r1 = kotlin.AnonymousClass001.A1O(r0)
        L2b:
            r0 = 0
            if (r1 == 0) goto L1e
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.canReuseUpdatedViewHolder(X.4Y1):boolean");
    }

    @Override // android.view.ViewGroup
    public boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return (layoutParams instanceof C4YY) && this.mLayout.checkLayoutParams((C4YY) layoutParams);
    }

    public void clearOldPositions() {
        int A05 = this.mChildHelper.A05();
        for (int i = 0; i < A05; i++) {
            C4Y1 A00 = A00(this, i);
            if (!A00.shouldIgnore()) {
                A00.clearOldPosition();
            }
        }
        C4Y0 c4y0 = this.mRecycler;
        ArrayList<C4Y1> arrayList = c4y0.A06;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C17194Xx.A0C(arrayList, i2).clearOldPosition();
        }
        ArrayList<C4Y1> arrayList2 = c4y0.A05;
        int size2 = arrayList2.size();
        for (int i3 = 0; i3 < size2; i3++) {
            C17194Xx.A0C(arrayList2, i3).clearOldPosition();
        }
        ArrayList<C4Y1> arrayList3 = c4y0.A04;
        if (arrayList3 != null) {
            int size3 = arrayList3.size();
            for (int i4 = 0; i4 < size3; i4++) {
                C17194Xx.A0C(arrayList3, i4).clearOldPosition();
            }
        }
    }

    public void clearOnChildAttachStateChangeListeners() {
        List<InterfaceC17454Yy> list = this.mOnChildAttachStateListeners;
        if (list != null) {
            list.clear();
        }
    }

    public void clearOnScrollListeners() {
        List<C0GH> list = this.mScrollListeners;
        if (list != null) {
            list.clear();
        }
    }

    @Override // android.view.View
    public int computeHorizontalScrollExtent() {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null || !abstractC17204Xz.canScrollHorizontally()) {
            return 0;
        }
        return this.mLayout.computeHorizontalScrollExtent(this.mState);
    }

    @Override // android.view.View
    public int computeHorizontalScrollOffset() {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null || !abstractC17204Xz.canScrollHorizontally()) {
            return 0;
        }
        return this.mLayout.computeHorizontalScrollOffset(this.mState);
    }

    @Override // android.view.View
    public int computeHorizontalScrollRange() {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null || !abstractC17204Xz.canScrollHorizontally()) {
            return 0;
        }
        return this.mLayout.computeHorizontalScrollRange(this.mState);
    }

    @Override // android.view.View
    public int computeVerticalScrollExtent() {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null || !abstractC17204Xz.canScrollVertically()) {
            return 0;
        }
        return this.mLayout.computeVerticalScrollExtent(this.mState);
    }

    @Override // android.view.View
    public int computeVerticalScrollOffset() {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null || !abstractC17204Xz.canScrollVertically()) {
            return 0;
        }
        return this.mLayout.computeVerticalScrollOffset(this.mState);
    }

    @Override // android.view.View
    public int computeVerticalScrollRange() {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null || !abstractC17204Xz.canScrollVertically()) {
            return 0;
        }
        return this.mLayout.computeVerticalScrollRange(this.mState);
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
            C4Y5 c4y5 = this.mAdapterHelper;
            ArrayList<C4YR> arrayList = c4y5.A04;
            if (arrayList.size() <= 0) {
                return;
            }
            int i = c4y5.A00;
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
            if (arrayList.size() <= 0) {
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
        this.mState.A0B = false;
        boolean z = this.mLastAutoMeasureSkippedDueToExact && !(this.mLastAutoMeasureNonExactMeasuredWidth == getWidth() && this.mLastAutoMeasureNonExactMeasuredHeight == getHeight());
        this.mLastAutoMeasureNonExactMeasuredWidth = 0;
        this.mLastAutoMeasureNonExactMeasuredHeight = 0;
        this.mLastAutoMeasureSkippedDueToExact = false;
        if (this.mState.A08 == 1) {
            dispatchLayoutStep1();
        } else {
            C4Y5 c4y5 = this.mAdapterHelper;
            if ((c4y5.A05.isEmpty() || c4y5.A04.isEmpty()) && !z && this.mLayout.mWidth == getWidth() && this.mLayout.mHeight == getHeight()) {
                this.mLayout.setExactMeasureSpecsFrom(this);
                dispatchLayoutStep3();
            }
        }
        this.mLayout.setExactMeasureSpecsFrom(this);
        dispatchLayoutStep2();
        dispatchLayoutStep3();
    }

    public void dispatchOnScrollStateChanged(int i) {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            abstractC17204Xz.onScrollStateChanged(i);
        }
        C0GH c0gh = this.mScrollListener;
        if (c0gh != null) {
            c0gh.onScrollStateChanged(this, i);
        }
        List<C0GH> list = this.mScrollListeners;
        if (list == null) {
            return;
        }
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                this.mScrollListeners.get(size).onScrollStateChanged(this, i);
            }
        }
    }

    public void dispatchOnScrolled(int i, int i2) {
        this.mDispatchScrollCounter++;
        int scrollX = getScrollX();
        int scrollY = getScrollY();
        onScrollChanged(scrollX, scrollY, scrollX - i, scrollY - i2);
        C0GH c0gh = this.mScrollListener;
        if (c0gh != null) {
            c0gh.onScrolled(this, i, i2);
        }
        List<C0GH> list = this.mScrollListeners;
        if (list != null) {
            int size = list.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                } else {
                    this.mScrollListeners.get(size).onScrolled(this, i, i2);
                }
            }
        }
        this.mDispatchScrollCounter--;
    }

    public void dispatchPendingImportantForAccessibilityChanges() {
        int i;
        int size = this.mPendingAccessibilityImportanceChange.size();
        while (true) {
            size--;
            List<C4Y1> list = this.mPendingAccessibilityImportanceChange;
            if (size < 0) {
                list.clear();
                return;
            }
            C4Y1 c4y1 = list.get(size);
            if (c4y1.itemView.getParent() == this && !c4y1.shouldIgnore() && (i = c4y1.mPendingAccessibilityState) != -1) {
                c4y1.itemView.setImportantForAccessibility(i);
                c4y1.mPendingAccessibilityState = -1;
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
        StringBuilder A0j = AnonymousClass001.A0j(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        A0j.append(super.toString());
        A0j.append(", adapter:");
        A0j.append(this.mAdapter);
        A0j.append(", layout:");
        A0j.append(this.mLayout);
        A0j.append(", context:");
        A0j.append(getContext());
        return A0j.toString();
    }

    public final void fillRemainingScrollValues(C4YB c4yb) {
        if (this.mScrollState == 2) {
            OverScroller overScroller = this.mViewFlinger.A03;
            overScroller.getFinalX();
            overScroller.getCurrX();
            overScroller.getFinalY();
            overScroller.getCurrY();
        }
    }

    @Nullable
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

    @Nullable
    public C4Y1 findViewHolderForAdapterPosition(int i) {
        C4Y1 c4y1 = null;
        if (!this.mDataSetHasChangedAfterLayout) {
            int A05 = this.mChildHelper.A05();
            for (int i2 = 0; i2 < A05; i2++) {
                C4Y1 A00 = A00(this, i2);
                if (A00 != null && !AnonymousClass001.A1O(A00.mFlags & 8) && getAdapterPositionInRecyclerView(A00) == i) {
                    C4Y4 c4y4 = this.mChildHelper;
                    if (!c4y4.A02.contains(A00.itemView)) {
                        return A00;
                    }
                    c4y1 = A00;
                }
            }
        }
        return c4y1;
    }

    public C4Y1 findViewHolderForItemId(long j) {
        C4Jy c4Jy = this.mAdapter;
        C4Y1 c4y1 = null;
        if (c4Jy != null && c4Jy.mHasStableIds) {
            int A05 = this.mChildHelper.A05();
            for (int i = 0; i < A05; i++) {
                C4Y1 A00 = A00(this, i);
                if (A00 != null && !AnonymousClass001.A1O(A00.mFlags & 8) && A00.mItemId == j) {
                    C4Y4 c4y4 = this.mChildHelper;
                    if (!c4y4.A02.contains(A00.itemView)) {
                        return A00;
                    }
                    c4y1 = A00;
                }
            }
        }
        return c4y1;
    }

    /* JADX WARN: Code restructure failed: missing block: B:51:0x009a, code lost:
    
        if (r8 != false) goto L54;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean fling(int r18, int r19) {
        /*
            Method dump skipped, instructions count: 237
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.fling(int, int):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x003b, code lost:
    
        if (r1 == false) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x006a, code lost:
    
        consumePendingUpdateOperations();
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0071, code lost:
    
        if (findContainingItemView(r9) == null) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0073, code lost:
    
        startInterceptRequestLayout();
        r8.mLayout.onFocusSearchFailed(r9, r10, r8.mRecycler, r8.mState);
        stopInterceptRequestLayout(false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x0068, code lost:
    
        if (r6 != false) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0011, code lost:
    
        if (r8.mLayoutSuppressed != false) goto L9;
     */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00c5  */
    /* JADX WARN: Removed duplicated region for block: B:40:? A[RETURN, SYNTHETIC] */
    @Override // android.view.ViewGroup, android.view.ViewParent
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View focusSearch(android.view.View r9, int r10) {
        /*
            r8 = this;
            X.4Xz r1 = r8.mLayout
            X.4Jy r0 = r8.mAdapter
            r6 = 1
            r4 = 0
            if (r0 == 0) goto L13
            if (r1 == 0) goto L13
            int r0 = r8.mLayoutOrScrollCounter
            if (r0 > 0) goto L13
            boolean r0 = r8.mLayoutSuppressed
            r2 = 1
            if (r0 == 0) goto L14
        L13:
            r2 = 0
        L14:
            android.view.FocusFinder r5 = android.view.FocusFinder.getInstance()
            r3 = 0
            if (r2 == 0) goto L99
            r7 = 2
            if (r10 == r7) goto L20
            if (r10 != r6) goto L99
        L20:
            X.4Xz r0 = r8.mLayout
            boolean r0 = r0.canScrollVertically()
            if (r0 == 0) goto L3d
            r2 = 33
            if (r10 != r7) goto L2e
            r2 = 130(0x82, float:1.82E-43)
        L2e:
            android.view.View r0 = r5.findNextFocus(r8, r9, r2)
            boolean r1 = kotlin.AnonymousClass001.A1X(r0)
            boolean r0 = androidx.recyclerview.widget.RecyclerView.FORCE_ABS_FOCUS_SEARCH_DIRECTION
            if (r0 == 0) goto L3b
            r10 = r2
        L3b:
            if (r1 != 0) goto L6a
        L3d:
            X.4Xz r0 = r8.mLayout
            boolean r0 = r0.canScrollHorizontally()
            if (r0 == 0) goto L82
            X.4Xz r0 = r8.mLayout
            androidx.recyclerview.widget.RecyclerView r0 = r0.mRecyclerView
            int r0 = r0.getLayoutDirection()
            boolean r2 = kotlin.AnonymousClass001.A1S(r0, r6)
            boolean r0 = kotlin.AnonymousClass001.A1S(r10, r7)
            r2 = r2 ^ r0
            r1 = 17
            if (r2 == 0) goto L5c
            r1 = 66
        L5c:
            android.view.View r0 = r5.findNextFocus(r8, r9, r1)
            if (r0 == 0) goto L63
            r6 = 0
        L63:
            boolean r0 = androidx.recyclerview.widget.RecyclerView.FORCE_ABS_FOCUS_SEARCH_DIRECTION
            if (r0 == 0) goto L68
            r10 = r1
        L68:
            if (r6 == 0) goto L82
        L6a:
            r8.consumePendingUpdateOperations()
            android.view.View r0 = r8.findContainingItemView(r9)
            if (r0 == 0) goto Lca
            r8.startInterceptRequestLayout()
            X.4Xz r2 = r8.mLayout
            X.4Y0 r1 = r8.mRecycler
            X.4YB r0 = r8.mState
            r2.onFocusSearchFailed(r9, r10, r1, r0)
            r8.stopInterceptRequestLayout(r4)
        L82:
            android.view.View r1 = r5.findNextFocus(r8, r9, r10)
        L86:
            if (r1 == 0) goto Lbf
            boolean r0 = r1.hasFocusable()
            if (r0 != 0) goto Lbf
            android.view.View r0 = r8.getFocusedChild()
            if (r0 != 0) goto Lbb
            android.view.View r9 = super.focusSearch(r9, r10)
            return r9
        L99:
            android.view.View r1 = r5.findNextFocus(r8, r9, r10)
            if (r1 != 0) goto L86
            if (r2 == 0) goto L86
            r8.consumePendingUpdateOperations()
            android.view.View r0 = r8.findContainingItemView(r9)
            if (r0 == 0) goto Lca
            r8.startInterceptRequestLayout()
            X.4Xz r2 = r8.mLayout
            X.4Y0 r1 = r8.mRecycler
            X.4YB r0 = r8.mState
            android.view.View r1 = r2.onFocusSearchFailed(r9, r10, r1, r0)
            r8.stopInterceptRequestLayout(r4)
            goto L86
        Lbb:
            r8.requestChildOnScreen(r1, r3)
            return r9
        Lbf:
            boolean r0 = r8.isPreferredNextFocus(r9, r1, r10)
            if (r0 != 0) goto Lc9
            android.view.View r1 = super.focusSearch(r9, r10)
        Lc9:
            return r1
        Lca:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.focusSearch(android.view.View, int):android.view.View");
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateDefaultLayoutParams() {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            return abstractC17204Xz.generateDefaultLayoutParams();
        }
        throw A01(this, "RecyclerView has no LayoutManager");
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            return abstractC17204Xz.generateLayoutParams(getContext(), attributeSet);
        }
        throw A01(this, "RecyclerView has no LayoutManager");
    }

    public int getAdapterPositionInRecyclerView(C4Y1 c4y1) {
        if (!AnonymousClass001.A1O(524 & c4y1.mFlags) && c4y1.isBound()) {
            C4Y5 c4y5 = this.mAdapterHelper;
            int i = c4y1.mPosition;
            ArrayList<C4YR> arrayList = c4y5.A04;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                C4YR c4yr = arrayList.get(i2);
                int i3 = c4yr.A00;
                if (i3 != 1) {
                    if (i3 != 2) {
                        if (i3 == 8) {
                            if (c4yr.A02 == i) {
                                i = c4yr.A01;
                            } else {
                                if (c4yr.A02 < i) {
                                    i--;
                                }
                                if (c4yr.A01 <= i) {
                                    i++;
                                }
                            }
                        }
                    } else if (c4yr.A02 > i) {
                        continue;
                    } else if (c4yr.A02 + c4yr.A01 <= i) {
                        i -= c4yr.A01;
                    }
                } else if (c4yr.A02 <= i) {
                    i += c4yr.A01;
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

    public long getChangedHolderKey(C4Y1 c4y1) {
        return this.mAdapter.mHasStableIds ? c4y1.mItemId : c4y1.mPosition;
    }

    public long getChildItemId(@NonNull View view) {
        C4Y1 childViewHolderInt;
        C4Jy c4Jy = this.mAdapter;
        if (c4Jy == null || !c4Jy.mHasStableIds || (childViewHolderInt = getChildViewHolderInt(view)) == null) {
            return -1L;
        }
        return childViewHolderInt.mItemId;
    }

    @NonNull
    public C3aC getItemDecorationAt(int i) {
        ArrayList<C3aC> arrayList = this.mItemDecorations;
        int size = arrayList.size();
        if (i >= 0 && i < size) {
            return arrayList.get(i);
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(i);
        throw new IndexOutOfBoundsException(AnonymousClass001.A0a(" is an invalid index for size ", A0g, size));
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

    @NonNull
    public C3Kz getRecycledViewPool() {
        C4Y0 c4y0 = this.mRecycler;
        C4Y0.A03(c4y0);
        return c4y0.A02;
    }

    public boolean hasPendingAdapterUpdates() {
        return !this.mFirstLayoutComplete || this.mDataSetHasChangedAfterLayout || this.mAdapterHelper.A04.size() > 0;
    }

    public void initAdapterManager() {
        this.mAdapterHelper = new C4Y5(new C4YS(this));
    }

    public void invalidateItemDecorations() {
        if (this.mItemDecorations.size() != 0) {
            AbstractC17204Xz abstractC17204Xz = this.mLayout;
            if (abstractC17204Xz != null) {
                abstractC17204Xz.assertNotInLayoutOrScroll("Cannot invalidate item decorations during a scroll or layout");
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
        C4Y8 c4y8 = this.mItemAnimator;
        return c4y8 != null && c4y8.A09();
    }

    public boolean isComputingLayout() {
        return this.mLayoutOrScrollCounter > 0;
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
            C17194Xx.A0B(C4Y4.A01(this.mChildHelper).getChildAt(i)).A02 = true;
        }
        ArrayList<C4Y1> arrayList = this.mRecycler.A06;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C4YY A0B = C17194Xx.A0B(C17194Xx.A0C(arrayList, i2).itemView);
            if (A0B != null) {
                A0B.A02 = true;
            }
        }
    }

    public void markKnownViewsInvalid() {
        int A05 = this.mChildHelper.A05();
        for (int i = 0; i < A05; i++) {
            C4Y1 A00 = A00(this, i);
            if (A00 != null && !A00.shouldIgnore()) {
                A00.addFlags(6);
            }
        }
        markItemDecorInsetsDirty();
        C4Y0 c4y0 = this.mRecycler;
        ArrayList<C4Y1> arrayList = c4y0.A06;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C4Y1 A0C = C17194Xx.A0C(arrayList, i2);
            if (A0C != null) {
                A0C.addFlags(6);
                A0C.addChangePayload(null);
            }
        }
        C4Jy c4Jy = c4y0.A08.mAdapter;
        if (c4Jy == null || !c4Jy.mHasStableIds) {
            C4Y0.A05(c4y0);
        }
    }

    public void offsetChildrenHorizontal(@Px int i) {
        int A04 = this.mChildHelper.A04();
        for (int i2 = 0; i2 < A04; i2++) {
            this.mChildHelper.A07(i2).offsetLeftAndRight(i);
        }
    }

    public void offsetChildrenVertical(@Px int i) {
        int A04 = this.mChildHelper.A04();
        for (int i2 = 0; i2 < A04; i2++) {
            this.mChildHelper.A07(i2).offsetTopAndBottom(i);
        }
    }

    public void offsetPositionRecordsForInsert(int i, int i2) {
        int A05 = this.mChildHelper.A05();
        for (int i3 = 0; i3 < A05; i3++) {
            C4Y1 A00 = A00(this, i3);
            if (A00 != null && !A00.shouldIgnore() && A00.mPosition >= i) {
                A00.offsetPosition(i2, false);
                this.mState.A05 = true;
            }
        }
        ArrayList<C4Y1> arrayList = this.mRecycler.A06;
        int size = arrayList.size();
        for (int i4 = 0; i4 < size; i4++) {
            C4Y1 A0C = C17194Xx.A0C(arrayList, i4);
            if (A0C != null && A0C.mPosition >= i) {
                A0C.offsetPosition(i2, false);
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
            C4Y1 A00 = A00(this, i7);
            if (A00 != null && (i3 = A00.mPosition) >= i5 && i3 <= i4) {
                if (i3 == i) {
                    A00.offsetPosition(i2 - i, false);
                } else {
                    A00.offsetPosition(i6, false);
                }
                this.mState.A05 = true;
            }
        }
        C4Y0 c4y0 = this.mRecycler;
        int i8 = 1;
        int i9 = i;
        int i10 = i2;
        if (i < i2) {
            i8 = -1;
            i10 = i;
            i9 = i2;
        }
        ArrayList<C4Y1> arrayList = c4y0.A06;
        int size = arrayList.size();
        for (int i11 = 0; i11 < size; i11++) {
            C4Y1 A0C = C17194Xx.A0C(arrayList, i11);
            if (A0C != null && A0C.mPosition >= i10 && A0C.mPosition <= i9) {
                if (A0C.mPosition == i) {
                    A0C.offsetPosition(i2 - i, false);
                } else {
                    A0C.offsetPosition(i8, false);
                }
            }
        }
        requestLayout();
    }

    public void offsetPositionRecordsForRemove(int i, int i2, boolean z) {
        int i3 = i + i2;
        int A05 = this.mChildHelper.A05();
        for (int i4 = 0; i4 < A05; i4++) {
            C4Y1 A00 = A00(this, i4);
            if (A00 != null && !A00.shouldIgnore()) {
                int i5 = A00.mPosition;
                if (i5 >= i3) {
                    A00.offsetPosition(-i2, z);
                } else if (i5 >= i) {
                    A00.flagRemovedAndOffsetPosition(i - 1, -i2, z);
                }
                this.mState.A05 = true;
            }
        }
        C4Y0 c4y0 = this.mRecycler;
        ArrayList<C4Y1> arrayList = c4y0.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                requestLayout();
                return;
            }
            C4Y1 A0C = C17194Xx.A0C(arrayList, size);
            if (A0C != null) {
                int i6 = A0C.mPosition;
                if (i6 >= i3) {
                    A0C.offsetPosition(-i2, z);
                } else if (i6 >= i) {
                    A0C.addFlags(8);
                    C4Y0.A00(size, c4y0);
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
    
        if (r3 != com.oculus.qplclient.Utils.MEMORY_PRESSURE_0) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x003d, code lost:
    
        if (r1 != com.oculus.qplclient.Utils.MEMORY_PRESSURE_0) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x003f, code lost:
    
        nestedScrollByInternal((int) (r1 * r5.mScaledHorizontalScrollFactor), (int) (r3 * r5.mScaledVerticalScrollFactor), r6, 1);
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onGenericMotionEvent(android.view.MotionEvent r6) {
        /*
            r5 = this;
            X.4Xz r0 = r5.mLayout
            r4 = 0
            if (r0 == 0) goto L4b
            boolean r0 = r5.mLayoutSuppressed
            if (r0 != 0) goto L4b
            int r1 = r6.getAction()
            r0 = 8
            if (r1 != r0) goto L4b
            int r0 = r6.getSource()
            r0 = r0 & 2
            r2 = 0
            if (r0 == 0) goto L4e
            X.4Xz r0 = r5.mLayout
            boolean r0 = r0.canScrollVertically()
            if (r0 == 0) goto L4c
            r0 = 9
            float r0 = r6.getAxisValue(r0)
            float r3 = -r0
        L29:
            X.4Xz r0 = r5.mLayout
            boolean r0 = r0.canScrollHorizontally()
            if (r0 == 0) goto L66
            r0 = 10
            float r1 = r6.getAxisValue(r0)
        L37:
            int r0 = (r3 > r2 ? 1 : (r3 == r2 ? 0 : -1))
            if (r0 != 0) goto L3f
        L3b:
            int r0 = (r1 > r2 ? 1 : (r1 == r2 ? 0 : -1))
            if (r0 == 0) goto L4b
        L3f:
            float r0 = r5.mScaledHorizontalScrollFactor
            float r1 = r1 * r0
            int r2 = (int) r1
            float r0 = r5.mScaledVerticalScrollFactor
            float r3 = r3 * r0
            int r1 = (int) r3
            r0 = 1
            r5.nestedScrollByInternal(r2, r1, r6, r0)
        L4b:
            return r4
        L4c:
            r3 = 0
            goto L29
        L4e:
            int r1 = r6.getSource()
            r0 = 4194304(0x400000, float:5.877472E-39)
            r1 = r1 & r0
            if (r1 == 0) goto L4b
            r0 = 26
            float r1 = r6.getAxisValue(r0)
            X.4Xz r0 = r5.mLayout
            boolean r0 = r0.canScrollVertically()
            if (r0 == 0) goto L68
            float r3 = -r1
        L66:
            r1 = 0
            goto L37
        L68:
            X.4Xz r0 = r5.mLayout
            boolean r0 = r0.canScrollHorizontally()
            if (r0 == 0) goto L4b
            r3 = 0
            goto L3b
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.onGenericMotionEvent(android.view.MotionEvent):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x0095, code lost:
    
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
            Method dump skipped, instructions count: 234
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
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null) {
            defaultOnMeasure(i, i2);
            return;
        }
        boolean z = false;
        if (abstractC17204Xz.isAutoMeasureEnabled()) {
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
            if (this.mState.A08 == 1) {
                dispatchLayoutStep1();
            }
            this.mLayout.setMeasureSpecs(i, i2);
            this.mState.A0B = true;
            dispatchLayoutStep2();
            this.mLayout.setMeasuredDimensionFromChildren(i, i2);
            if (this.mLayout.shouldMeasureTwice()) {
                this.mLayout.setMeasureSpecs(View.MeasureSpec.makeMeasureSpec(getMeasuredWidth(), 1073741824), View.MeasureSpec.makeMeasureSpec(getMeasuredHeight(), 1073741824));
                this.mState.A0B = true;
                dispatchLayoutStep2();
                this.mLayout.setMeasuredDimensionFromChildren(i, i2);
            }
            this.mLastAutoMeasureNonExactMeasuredWidth = getMeasuredWidth();
            this.mLastAutoMeasureNonExactMeasuredHeight = getMeasuredHeight();
            return;
        }
        if (this.mHasFixedSize) {
            abstractC17204Xz.mRecyclerView.defaultOnMeasure(i, i2);
            return;
        }
        if (this.mAdapterUpdateDuringMeasure) {
            startInterceptRequestLayout();
            onEnterLayoutOrScroll();
            processAdapterUpdatesAndSetAnimationFlags();
            onExitLayoutOrScroll(true);
            C4YB c4yb = this.mState;
            if (c4yb.A0C) {
                c4yb.A0A = true;
            } else {
                this.mAdapterHelper.A09();
                this.mState.A0A = false;
            }
            this.mAdapterUpdateDuringMeasure = false;
            stopInterceptRequestLayout(false);
        } else if (this.mState.A0C) {
            setMeasuredDimension(getMeasuredWidth(), getMeasuredHeight());
            return;
        }
        C4Jy c4Jy = this.mAdapter;
        if (c4Jy != null) {
            this.mState.A07 = c4Jy.getItemCount();
        } else {
            this.mState.A07 = 0;
        }
        startInterceptRequestLayout();
        this.mLayout.mRecyclerView.defaultOnMeasure(i, i2);
        stopInterceptRequestLayout(false);
        this.mState.A0A = false;
    }

    @Override // android.view.ViewGroup
    public boolean onRequestFocusInDescendants(int i, Rect rect) {
        if (this.mLayoutOrScrollCounter > 0) {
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

    /* JADX WARN: Code restructure failed: missing block: B:38:0x009e, code lost:
    
        if (r7 == 0) goto L39;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00ac, code lost:
    
        if (r6 != 0) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00ae, code lost:
    
        setScrollState(1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x013d, code lost:
    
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
            Method dump skipped, instructions count: 430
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
        C4Y8 c4y8 = this.mItemAnimator;
        if (c4y8 != null) {
            c4y8.A06();
        }
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            abstractC17204Xz.removeAndRecycleAllViews(this.mRecycler);
            this.mLayout.removeAndRecycleScrapInt(this.mRecycler);
        }
        C4Y0 c4y0 = this.mRecycler;
        c4y0.A05.clear();
        C4Y0.A05(c4y0);
    }

    public void removeItemDecoration(@NonNull C3aC c3aC) {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            abstractC17204Xz.assertNotInLayoutOrScroll("Cannot remove item decoration during a scroll  or layout");
        }
        this.mItemDecorations.remove(c3aC);
        if (this.mItemDecorations.isEmpty()) {
            setWillNotDraw(AnonymousClass001.A1S(getOverScrollMode(), 2));
        }
        markItemDecorInsetsDirty();
        requestLayout();
    }

    public void removeItemDecorationAt(int i) {
        int size = this.mItemDecorations.size();
        if (i >= 0 && i < size) {
            removeItemDecoration(getItemDecorationAt(i));
        } else {
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(i);
            throw new IndexOutOfBoundsException(AnonymousClass001.A0a(" is an invalid index for size ", A0g, size));
        }
    }

    public void removeOnChildAttachStateChangeListener(@NonNull InterfaceC17454Yy interfaceC17454Yy) {
        List<InterfaceC17454Yy> list = this.mOnChildAttachStateListeners;
        if (list != null) {
            list.remove(interfaceC17454Yy);
        }
    }

    public void removeOnItemTouchListener(@NonNull C4Z0 c4z0) {
        this.mOnItemTouchListeners.remove(c4z0);
        if (this.mInterceptingOnItemTouchListener == c4z0) {
            this.mInterceptingOnItemTouchListener = null;
        }
    }

    public void removeOnScrollListener(@NonNull C0GH c0gh) {
        List<C0GH> list = this.mScrollListeners;
        if (list != null) {
            list.remove(c0gh);
        }
    }

    public void removeRecyclerListener(@NonNull C4Z1 c4z1) {
        this.mRecyclerListeners.remove(c4z1);
    }

    public void repositionShadowingViews() {
        C4Y1 c4y1;
        int A04 = this.mChildHelper.A04();
        for (int i = 0; i < A04; i++) {
            View A07 = this.mChildHelper.A07(i);
            C4Y1 childViewHolder = getChildViewHolder(A07);
            if (childViewHolder != null && (c4y1 = childViewHolder.mShadowingHolder) != null) {
                View view = c4y1.itemView;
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
        ArrayList<C4Z0> arrayList = this.mOnItemTouchListeners;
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
            C4Y1 A00 = A00(this, i);
            if (!A00.shouldIgnore()) {
                A00.saveOldPosition();
            }
        }
    }

    @Override // android.view.View
    public void scrollBy(int i, int i2) {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null) {
            Log.e(TAG, "Cannot scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
            return;
        }
        if (this.mLayoutSuppressed) {
            return;
        }
        boolean canScrollHorizontally = abstractC17204Xz.canScrollHorizontally();
        boolean canScrollVertically = this.mLayout.canScrollVertically();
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
            X.4Jy r0 = r10.mAdapter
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
            java.util.ArrayList<X.3aC> r0 = r10.mItemDecorations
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
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null) {
            Log.e(TAG, "Cannot scroll to position a LayoutManager set. Call setLayoutManager with a non-null argument.");
        } else {
            abstractC17204Xz.scrollToPosition(i);
            awakenScrollBars();
        }
    }

    public void setAccessibilityDelegateCompat(@Nullable C4YV c4yv) {
        this.mAccessibilityDelegate = c4yv;
        C00890Ai.A06(this, c4yv);
    }

    @VisibleForTesting
    public boolean setChildImportantForAccessibilityInternal(C4Y1 c4y1, int i) {
        if (this.mLayoutOrScrollCounter <= 0) {
            c4y1.itemView.setImportantForAccessibility(i);
            return true;
        }
        c4y1.mPendingAccessibilityState = i;
        this.mPendingAccessibilityImportanceChange.add(c4y1);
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

    public void setEdgeEffectFactory(@NonNull C17404Yt c17404Yt) {
        this.mEdgeEffectFactory = c17404Yt;
        invalidateGlows();
    }

    public void setItemAnimator(@Nullable C4Y8 c4y8) {
        C4Y8 c4y82 = this.mItemAnimator;
        if (c4y82 != null) {
            c4y82.A06();
            this.mItemAnimator.A04 = null;
        }
        this.mItemAnimator = c4y8;
        if (c4y8 != null) {
            c4y8.A04 = this.mItemAnimatorListener;
        }
    }

    public void setItemViewCacheSize(int i) {
        C4Y0 c4y0 = this.mRecycler;
        c4y0.A01 = i;
        c4y0.A08();
    }

    public void setLayoutManager(@Nullable AbstractC17204Xz abstractC17204Xz) {
        if (abstractC17204Xz != this.mLayout) {
            stopScroll();
            if (this.mLayout != null) {
                C4Y8 c4y8 = this.mItemAnimator;
                if (c4y8 != null) {
                    c4y8.A06();
                }
                this.mLayout.removeAndRecycleAllViews(this.mRecycler);
                this.mLayout.removeAndRecycleScrapInt(this.mRecycler);
                C4Y0 c4y0 = this.mRecycler;
                c4y0.A05.clear();
                C4Y0.A05(c4y0);
                if (this.mIsAttached) {
                    this.mLayout.dispatchDetachedFromWindow(this, this.mRecycler);
                }
                this.mLayout.setRecyclerView(null);
                this.mLayout = null;
            } else {
                C4Y0 c4y02 = this.mRecycler;
                c4y02.A05.clear();
                C4Y0.A05(c4y02);
            }
            C4Y4 c4y4 = this.mChildHelper;
            c4y4.A00.A02();
            List<View> list = c4y4.A02;
            int size = list.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                }
                C17254Ye c17254Ye = (C17254Ye) c4y4.A01;
                C4Y1 childViewHolderInt = getChildViewHolderInt(list.get(size));
                if (childViewHolderInt != null) {
                    childViewHolderInt.onLeftHiddenState(c17254Ye.A00);
                }
                list.remove(size);
            }
            RecyclerView A01 = C4Y4.A01(c4y4);
            int childCount = A01.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = A01.getChildAt(i);
                A01.dispatchChildDetached(childAt);
                childAt.clearAnimation();
            }
            A01.removeAllViews();
            this.mLayout = abstractC17204Xz;
            if (abstractC17204Xz != null) {
                if (abstractC17204Xz.mRecyclerView != null) {
                    StringBuilder A0h = AnonymousClass001.A0h(abstractC17204Xz, "LayoutManager ");
                    A0h.append(" is already attached to a RecyclerView:");
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(abstractC17204Xz.mRecyclerView.exceptionLabel(), A0h));
                }
                abstractC17204Xz.setRecyclerView(this);
                if (this.mIsAttached) {
                    this.mLayout.dispatchAttachedToWindow(this);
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
            throw AnonymousClass001.A0M("Providing a LayoutTransition into RecyclerView is not supported. Please use setItemAnimator() instead for animating changes to the items in this RecyclerView");
        }
        super.setLayoutTransition(null);
    }

    public void setRecycledViewPool(@Nullable C3Kz c3Kz) {
        C4Y0 c4y0 = this.mRecycler;
        RecyclerView recyclerView = c4y0.A08;
        C4Y0.A02(recyclerView.mAdapter, c4y0);
        if (c4y0.A02 != null) {
            r1.A00--;
        }
        c4y0.A02 = c3Kz;
        if (c3Kz != null && recyclerView.mAdapter != null) {
            c3Kz.A00++;
        }
        C4Y0.A04(c4y0);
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

    public void setViewCacheExtension(@Nullable C4Z2 c4z2) {
        this.mRecycler.A03 = c4z2;
    }

    public boolean shouldDeferAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        int contentChangeTypes;
        int i = 0;
        if (!(this.mLayoutOrScrollCounter > 0)) {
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
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null) {
            Log.e(TAG, "Cannot smooth scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
        } else {
            abstractC17204Xz.smoothScrollToPosition(this, this.mState, i);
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
                onTouchEvent(MotionEvent.obtain(uptimeMillis, uptimeMillis, 3, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, 0));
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
            View childAt = C4Y4.A01(this.mChildHelper).getChildAt(i6);
            C4Y1 childViewHolderInt = getChildViewHolderInt(childAt);
            if (childViewHolderInt != null && !childViewHolderInt.shouldIgnore() && (i4 = childViewHolderInt.mPosition) >= i && i4 < i5) {
                childViewHolderInt.addFlags(2);
                childViewHolderInt.addChangePayload(obj);
                C17194Xx.A0B(childAt).A02 = true;
            }
        }
        C4Y0 c4y0 = this.mRecycler;
        ArrayList<C4Y1> arrayList = c4y0.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C4Y1 A0C = C17194Xx.A0C(arrayList, size);
            if (A0C != null && (i3 = A0C.mPosition) >= i && i3 < i5) {
                A0C.addFlags(2);
                C4Y0.A00(size, c4y0);
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [X.4Yp] */
    static {
        Class cls = Integer.TYPE;
        LAYOUT_MANAGER_CONSTRUCTOR_SIGNATURE = new Class[]{Context.class, AttributeSet.class, cls, cls};
        sQuinticInterpolator = new Interpolator() { // from class: X.4Yk
            @Override // android.animation.TimeInterpolator
            public final float getInterpolation(float f) {
                float f2 = f - 1.0f;
                return (f2 * f2 * f2 * f2 * f2) + 1.0f;
            }
        };
        sDefaultEdgeEffectFactory = new C17404Yt() { // from class: X.4Yp
        };
    }

    public static IllegalStateException A01(RecyclerView recyclerView, String str) {
        return new IllegalStateException(C03K.A05(str, recyclerView.exceptionLabel()));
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
            X.4YB r1 = r4.mState
            r0 = 6
            r1.A01(r0)
            X.4Y5 r0 = r4.mAdapterHelper
            r0.A09()
            X.4YB r1 = r4.mState
            X.4Jy r0 = r4.mAdapter
            int r0 = r0.getItemCount()
            r1.A07 = r0
            X.4YB r0 = r4.mState
            r3 = 0
            r0.A06 = r3
            androidx.recyclerview.widget.RecyclerView$SavedState r0 = r4.mPendingSavedState
            if (r0 == 0) goto L3a
            X.4Jy r0 = r4.mAdapter
            boolean r0 = r0.canRestoreState()
            if (r0 == 0) goto L3a
            androidx.recyclerview.widget.RecyclerView$SavedState r0 = r4.mPendingSavedState
            android.os.Parcelable r1 = r0.A00
            if (r1 == 0) goto L37
            X.4Xz r0 = r4.mLayout
            r0.onRestoreInstanceState(r1)
        L37:
            r0 = 0
            r4.mPendingSavedState = r0
        L3a:
            X.4YB r2 = r4.mState
            r2.A0A = r3
            X.4Xz r1 = r4.mLayout
            X.4Y0 r0 = r4.mRecycler
            r1.onLayoutChildren(r0, r2)
            X.4YB r2 = r4.mState
            r2.A05 = r3
            boolean r0 = r2.A04
            if (r0 == 0) goto L52
            X.4Y8 r1 = r4.mItemAnimator
            r0 = 1
            if (r1 != 0) goto L53
        L52:
            r0 = 0
        L53:
            r2.A04 = r0
            r0 = 4
            r2.A08 = r0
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
            java.util.ArrayList<X.4Z0> r0 = r13.mOnItemTouchListeners
            int r6 = r0.size()
            r12 = 0
            r5 = 0
        Lc:
            if (r5 >= r6) goto L82
            java.util.ArrayList<X.4Z0> r0 = r13.mOnItemTouchListeners
            java.lang.Object r4 = r0.get(r5)
            X.4Z0 r4 = (kotlin.C4Z0) r4
            r8 = r4
            X.4Y7 r8 = (kotlin.C4Y7) r8
            int r0 = r8.A08
            r3 = 2
            r2 = 1
            if (r0 != r2) goto L7c
            float r1 = r14.getX()
            float r0 = r14.getY()
            boolean r11 = kotlin.C4Y7.A01(r8, r1, r0)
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
        C4YY A0B = C17194Xx.A0B(view);
        Rect rect2 = A0B.A03;
        rect.set((view.getLeft() - rect2.left) - A0B.leftMargin, (view.getTop() - rect2.top) - A0B.topMargin, view.getRight() + rect2.right + A0B.rightMargin, view.getBottom() + rect2.bottom + A0B.bottomMargin);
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

    @SuppressLint({"InlinedApi"})
    private void initAutofill() {
        if (getImportantForAutofill() == 0) {
            setImportantForAutofill(8);
        }
    }

    private void onPointerUp(MotionEvent motionEvent) {
        int actionIndex = motionEvent.getActionIndex();
        if (motionEvent.getPointerId(actionIndex) == this.mScrollPointerId) {
            boolean A1P = AnonymousClass001.A1P(actionIndex);
            this.mScrollPointerId = motionEvent.getPointerId(A1P ? 1 : 0);
            int x = (int) (motionEvent.getX(A1P ? 1 : 0) + 0.5f);
            this.mLastTouchX = x;
            this.mInitialTouchX = x;
            int y = (int) (motionEvent.getY(A1P ? 1 : 0) + 0.5f);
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
        float f2 = Utils.MEMORY_PRESSURE_0;
        if (edgeEffect3 == null || C0C2.A00(edgeEffect3) == Utils.MEMORY_PRESSURE_0) {
            EdgeEffect edgeEffect4 = this.mRightGlow;
            if (edgeEffect4 != null && C0C2.A00(edgeEffect4) != Utils.MEMORY_PRESSURE_0) {
                if (canScrollHorizontally(1)) {
                    edgeEffect2 = this.mRightGlow;
                    edgeEffect2.onRelease();
                } else {
                    A01 = C0C2.A01(this.mRightGlow, width, height);
                    if (C0C2.A00(this.mRightGlow) == Utils.MEMORY_PRESSURE_0) {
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
            A01 = -C0C2.A01(this.mLeftGlow, -width, 1.0f - height);
            if (C0C2.A00(this.mLeftGlow) == Utils.MEMORY_PRESSURE_0) {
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
        float f2 = Utils.MEMORY_PRESSURE_0;
        if (edgeEffect3 == null || C0C2.A00(edgeEffect3) == Utils.MEMORY_PRESSURE_0) {
            EdgeEffect edgeEffect4 = this.mBottomGlow;
            if (edgeEffect4 != null && C0C2.A00(edgeEffect4) != Utils.MEMORY_PRESSURE_0) {
                if (canScrollVertically(1)) {
                    edgeEffect2 = this.mBottomGlow;
                    edgeEffect2.onRelease();
                } else {
                    A01 = C0C2.A01(this.mBottomGlow, height, 1.0f - width);
                    if (C0C2.A00(this.mBottomGlow) == Utils.MEMORY_PRESSURE_0) {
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
            A01 = -C0C2.A01(this.mTopGlow, -height, width);
            if (C0C2.A00(this.mTopGlow) == Utils.MEMORY_PRESSURE_0) {
                edgeEffect = this.mTopGlow;
                edgeEffect.onRelease();
            }
            f2 = A01;
        }
        invalidate();
        return Math.round(f2 * getHeight());
    }

    public void addRecyclerListener(@NonNull C4Z1 c4z1) {
        if (!AnonymousClass001.A1W(c4z1)) {
            throw AnonymousClass001.A0M(String.valueOf("'listener' arg cannot be null."));
        }
        this.mRecyclerListeners.add(c4z1);
    }

    public void defaultOnMeasure(int i, int i2) {
        setMeasuredDimension(AbstractC17204Xz.chooseSize(i, getPaddingLeft() + getPaddingRight(), getMinimumWidth()), AbstractC17204Xz.chooseSize(i2, getPaddingTop() + getPaddingBottom(), getMinimumHeight()));
    }

    public void dispatchChildAttached(View view) {
        int size;
        C4Y1 childViewHolderInt = getChildViewHolderInt(view);
        C4Jy c4Jy = this.mAdapter;
        if (c4Jy != null && childViewHolderInt != null) {
            c4Jy.onViewAttachedToWindow(childViewHolderInt);
        }
        if (this.mOnChildAttachStateListeners == null || r0.size() - 1 < 0) {
            return;
        }
        this.mOnChildAttachStateListeners.get(size);
        throw AnonymousClass001.A0O("onChildViewAttachedToWindow");
    }

    public void dispatchChildDetached(View view) {
        int size;
        C4Y1 childViewHolderInt = getChildViewHolderInt(view);
        C4Jy c4Jy = this.mAdapter;
        if (c4Jy != null && childViewHolderInt != null) {
            c4Jy.onViewDetachedFromWindow(childViewHolderInt);
        }
        if (this.mOnChildAttachStateListeners == null || r0.size() - 1 < 0) {
            return;
        }
        this.mOnChildAttachStateListeners.get(size);
        throw AnonymousClass001.A0O("onChildViewDetachedFromWindow");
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
        return C0A8.A00(getScrollingChildHelper(), iArr, null, i, i2, i3, i4, i5);
    }

    @Override // android.view.View
    public boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        onPopulateAccessibilityEvent(accessibilityEvent);
        return true;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchRestoreInstanceState(SparseArray<Parcelable> sparseArray) {
        dispatchThawSelfOnly(sparseArray);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchSaveInstanceState(SparseArray<Parcelable> sparseArray) {
        dispatchFreezeSelfOnly(sparseArray);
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
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View findContainingItemView(@androidx.annotation.NonNull android.view.View r3) {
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

    @Nullable
    public C4Y1 findContainingViewHolder(@NonNull View view) {
        View findContainingItemView = findContainingItemView(view);
        if (findContainingItemView == null) {
            return null;
        }
        return getChildViewHolder(findContainingItemView);
    }

    @Nullable
    public C4Jy getAdapter() {
        return this.mAdapter;
    }

    public int getChildAdapterPosition(@NonNull View view) {
        C4Y1 childViewHolderInt = getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            return childViewHolderInt.getAbsoluteAdapterPosition();
        }
        return -1;
    }

    @Override // android.view.ViewGroup
    public int getChildDrawingOrder(int i, int i2) {
        return super.getChildDrawingOrder(i, i2);
    }

    public int getChildLayoutPosition(@NonNull View view) {
        C4Y1 childViewHolderInt = getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            return childViewHolderInt.getLayoutPosition();
        }
        return -1;
    }

    @Deprecated
    public int getChildPosition(@NonNull View view) {
        return getChildAdapterPosition(view);
    }

    public C4Y1 getChildViewHolder(@NonNull View view) {
        ViewParent parent = view.getParent();
        if (parent == null || parent == this) {
            return C17194Xx.A0B(view).A01;
        }
        StringBuilder A0h = AnonymousClass001.A0h(view, "View ");
        A0h.append(" is not a direct child of ");
        A0h.append(this);
        throw AnonymousClass001.A0M(A0h.toString());
    }

    @Override // android.view.ViewGroup
    public boolean getClipToPadding() {
        return this.mClipToPadding;
    }

    @Nullable
    public C4YV getCompatAccessibilityDelegate() {
        return this.mAccessibilityDelegate;
    }

    @NonNull
    public C17404Yt getEdgeEffectFactory() {
        return this.mEdgeEffectFactory;
    }

    @Nullable
    public C4Y8 getItemAnimator() {
        return this.mItemAnimator;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0022, code lost:
    
        if (kotlin.AnonymousClass001.A1O(r1.mFlags & 4) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.graphics.Rect getItemDecorInsetsForChild(android.view.View r9) {
        /*
            r8 = this;
            X.4YY r7 = kotlin.C17194Xx.A0B(r9)
            boolean r0 = r7.A02
            if (r0 == 0) goto L24
            X.4YB r0 = r8.mState
            boolean r0 = r0.A0A
            if (r0 == 0) goto L27
            X.4Y1 r1 = r7.A01
            int r0 = r1.mFlags
            r0 = r0 & 2
            boolean r0 = kotlin.AnonymousClass001.A1O(r0)
            if (r0 != 0) goto L24
            int r0 = r1.mFlags
            r0 = r0 & 4
            boolean r0 = kotlin.AnonymousClass001.A1O(r0)
            if (r0 == 0) goto L27
        L24:
            android.graphics.Rect r6 = r7.A03
            return r6
        L27:
            android.graphics.Rect r6 = r7.A03
            r5 = 0
            r6.set(r5, r5, r5, r5)
            java.util.ArrayList<X.3aC> r0 = r8.mItemDecorations
            int r4 = r0.size()
            r3 = 0
        L34:
            if (r3 >= r4) goto L6b
            android.graphics.Rect r0 = r8.mTempRect
            r0.set(r5, r5, r5, r5)
            java.util.ArrayList<X.3aC> r0 = r8.mItemDecorations
            java.lang.Object r2 = r0.get(r3)
            X.3aC r2 = (kotlin.C3aC) r2
            android.graphics.Rect r1 = r8.mTempRect
            X.4YB r0 = r8.mState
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

    @Nullable
    public AbstractC17204Xz getLayoutManager() {
        return this.mLayout;
    }

    public int getMaxFlingVelocity() {
        return this.mMaxFlingVelocity;
    }

    public int getMinFlingVelocity() {
        return this.mMinFlingVelocity;
    }

    @Nullable
    public AbstractC17464Yz getOnFlingListener() {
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
        C0A8 scrollingChildHelper = getScrollingChildHelper();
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
        C4Y0.A04(this.mRecycler);
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            abstractC17204Xz.dispatchAttachedToWindow(this);
        }
        this.mPostedAnimatorRunner = false;
        if (ALLOW_THREAD_GAP_WORK) {
            ThreadLocal<C4Y3> threadLocal = C4Y3.A05;
            C4Y3 c4y3 = threadLocal.get();
            this.mGapWorker = c4y3;
            if (c4y3 == null) {
                this.mGapWorker = new C4Y3();
                Display display = getDisplay();
                float f = 60.0f;
                if (!isInEditMode() && display != null) {
                    float refreshRate = display.getRefreshRate();
                    if (refreshRate >= 30.0f) {
                        f = refreshRate;
                    }
                }
                C4Y3 c4y32 = this.mGapWorker;
                c4y32.A00 = (long) (1.0E9f / f);
                threadLocal.set(c4y32);
            }
            this.mGapWorker.A02.add(this);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        C4Y3 c4y3;
        super.onDetachedFromWindow();
        C4Y8 c4y8 = this.mItemAnimator;
        if (c4y8 != null) {
            c4y8.A06();
        }
        stopScroll();
        this.mIsAttached = false;
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            abstractC17204Xz.dispatchDetachedFromWindow(this, this.mRecycler);
        }
        this.mPendingAccessibilityImportanceChange.clear();
        removeCallbacks(this.mItemAnimatorRunner);
        while (C17154Xb.A03.A18() != null) {
        }
        C4Y0 c4y0 = this.mRecycler;
        int i = 0;
        while (true) {
            ArrayList<C4Y1> arrayList = c4y0.A06;
            if (i >= arrayList.size()) {
                break;
            }
            C14412xh.A00(C17194Xx.A0C(arrayList, i).itemView);
            i++;
        }
        C4Y0.A02(c4y0.A08.mAdapter, c4y0);
        for (View view : new C14532xw(this)) {
            C14052x1 c14052x1 = (C14052x1) view.getTag(com.oculus.socialplatform.R.id.pooling_container_listener_holder_tag);
            if (c14052x1 == null) {
                c14052x1 = new C14052x1();
                view.setTag(com.oculus.socialplatform.R.id.pooling_container_listener_holder_tag, c14052x1);
            }
            ArrayList<PoolingContainerListener> arrayList2 = c14052x1.A00;
            int size = arrayList2.size() - 1;
            if (-1 < size) {
                arrayList2.get(size);
                throw AnonymousClass001.A0O("onRelease");
            }
        }
        if (!ALLOW_THREAD_GAP_WORK || (c4y3 = this.mGapWorker) == null) {
            return;
        }
        c4y3.A02.remove(this);
        this.mGapWorker = null;
    }

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        ArrayList<C3aC> arrayList = this.mItemDecorations;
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
            AbstractC17204Xz abstractC17204Xz = this.mLayout;
            onSaveInstanceState = abstractC17204Xz != null ? abstractC17204Xz.onSaveInstanceState() : null;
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
        C4Y4 c4y4 = this.mChildHelper;
        InterfaceC17384Yr interfaceC17384Yr = c4y4.A01;
        int indexOfChild = ((C17254Ye) interfaceC17384Yr).A00.indexOfChild(view);
        boolean z = true;
        if (indexOfChild == -1) {
            C4Y4.A03(view, c4y4);
        } else {
            C17234Yc c17234Yc = c4y4.A00;
            if (!c17234Yc.A06(indexOfChild)) {
                z = false;
                stopInterceptRequestLayout(!z);
                return z;
            }
            c17234Yc.A07(indexOfChild);
            C4Y4.A03(view, c4y4);
            RecyclerView recyclerView = ((C17254Ye) interfaceC17384Yr).A00;
            View childAt = recyclerView.getChildAt(indexOfChild);
            if (childAt != null) {
                recyclerView.dispatchChildDetached(childAt);
                childAt.clearAnimation();
            }
            recyclerView.removeViewAt(indexOfChild);
        }
        C4Y1 childViewHolderInt = getChildViewHolderInt(view);
        this.mRecycler.A0C(childViewHolderInt);
        this.mRecycler.A0B(childViewHolderInt);
        stopInterceptRequestLayout(!z);
        return z;
    }

    @Override // android.view.ViewGroup
    public void removeDetachedView(View view, boolean z) {
        C4Y1 childViewHolderInt = getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            if (childViewHolderInt.isTmpDetached()) {
                childViewHolderInt.clearTmpDetachFlag();
            } else if (!childViewHolderInt.shouldIgnore()) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(exceptionLabel(), AnonymousClass001.A0h(childViewHolderInt, "Called removeDetachedView with a view which is not flagged as tmp detached.")));
            }
        }
        view.clearAnimation();
        dispatchChildDetached(view);
        super.removeDetachedView(view, z);
    }

    public void scrollStep(int i, int i2, @Nullable int[] iArr) {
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

    public void setHasFixedSize(boolean z) {
        this.mHasFixedSize = z;
    }

    @Deprecated
    public void setLayoutFrozen(boolean z) {
        suppressLayout(z);
    }

    @Override // android.view.View
    public void setNestedScrollingEnabled(boolean z) {
        C0A8 scrollingChildHelper = getScrollingChildHelper();
        if (scrollingChildHelper.A02) {
            scrollingChildHelper.A04.stopNestedScroll();
        }
        scrollingChildHelper.A02 = z;
    }

    public void setOnFlingListener(@Nullable AbstractC17464Yz abstractC17464Yz) {
        this.mOnFlingListener = abstractC17464Yz;
    }

    @Deprecated
    public void setOnScrollListener(@Nullable C0GH c0gh) {
        this.mScrollListener = c0gh;
    }

    public void setPreserveFocusAfterLayout(boolean z) {
        this.mPreserveFocusAfterLayout = z;
    }

    @Deprecated
    public void setRecyclerListener(@Nullable C4Z1 c4z1) {
        this.mRecyclerListener = c4z1;
    }

    public void setScrollingTouchSlop(int i) {
        int scaledTouchSlop;
        ViewConfiguration viewConfiguration = ViewConfiguration.get(getContext());
        if (i != 0) {
            if (i == 1) {
                scaledTouchSlop = viewConfiguration.getScaledPagingTouchSlop();
                this.mTouchSlop = scaledTouchSlop;
            }
            Log.w(TAG, C03K.A09("setScrollingTouchSlop(): bad argument constant ", "; using default value", i));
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
    public void addFocusables(ArrayList<View> arrayList, int i, int i2) {
        super.addFocusables(arrayList, i, i2);
    }

    public void getDecoratedBoundsWithMargins(@NonNull View view, @NonNull Rect rect) {
        getDecoratedBoundsWithMarginsInt(view, rect);
    }

    public RecyclerView(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, com.oculus.socialplatform.R.attr.recyclerViewStyle);
    }

    public void addItemDecoration(@NonNull C3aC c3aC, int i) {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            abstractC17204Xz.assertNotInLayoutOrScroll("Cannot add item decoration during a scroll  or layout");
        }
        if (this.mItemDecorations.isEmpty()) {
            setWillNotDraw(false);
        }
        ArrayList<C3aC> arrayList = this.mItemDecorations;
        if (i < 0) {
            arrayList.add(c3aC);
        } else {
            arrayList.add(i, c3aC);
        }
        markItemDecorInsetsDirty();
        requestLayout();
    }

    public boolean dispatchNestedPreScroll(int i, int i2, int[] iArr, int[] iArr2, int i3) {
        return getScrollingChildHelper().A05(i, i2, iArr, iArr2, i3);
    }

    public final void dispatchNestedScroll(int i, int i2, int i3, int i4, int[] iArr, int i5, @NonNull int[] iArr2) {
        C0A8.A00(getScrollingChildHelper(), iArr, iArr2, i, i2, i3, i4, i5);
    }

    @Nullable
    public C4Y1 findViewHolderForPosition(int i, boolean z) {
        int layoutPosition;
        int A05 = this.mChildHelper.A05();
        C4Y1 c4y1 = null;
        for (int i2 = 0; i2 < A05; i2++) {
            C4Y1 A00 = A00(this, i2);
            if (A00 != null && !AnonymousClass001.A1O(A00.mFlags & 8)) {
                if (z) {
                    layoutPosition = A00.mPosition;
                } else {
                    layoutPosition = A00.getLayoutPosition();
                }
                if (layoutPosition == i) {
                    C4Y4 c4y4 = this.mChildHelper;
                    if (c4y4.A02.contains(A00.itemView)) {
                        c4y1 = A00;
                    } else {
                        return A00;
                    }
                } else {
                    continue;
                }
            }
        }
        return c4y1;
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz != null) {
            return abstractC17204Xz.generateLayoutParams(layoutParams);
        }
        throw A01(this, "RecyclerView has no LayoutManager");
    }

    @Override // android.view.View
    public boolean hasNestedScrollingParent() {
        return AnonymousClass001.A1W(getScrollingChildHelper().A01);
    }

    public void onExitLayoutOrScroll() {
        onExitLayoutOrScroll(true);
    }

    public void smoothScrollBy(@Px int i, @Px int i2) {
        smoothScrollBy(i, i2, null);
    }

    public boolean startNestedScroll(int i, int i2) {
        return getScrollingChildHelper().A04(i, i2);
    }

    @Override // android.view.View
    public void stopNestedScroll() {
        getScrollingChildHelper().A01(0);
    }

    @Override // android.view.View
    public boolean dispatchNestedScroll(int i, int i2, int i3, int i4, int[] iArr) {
        return C0A8.A00(getScrollingChildHelper(), iArr, null, i, i2, i3, i4, 0);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.4YA] */
    public RecyclerView(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mObserver = new C4Lk() { // from class: X.4YA
            private final void A00() {
                if (RecyclerView.POST_UPDATES_ON_ANIMATION) {
                    RecyclerView recyclerView = RecyclerView.this;
                    if (recyclerView.mHasFixedSize && recyclerView.mIsAttached) {
                        recyclerView.postOnAnimation(recyclerView.mUpdateChildViewsRunnable);
                        return;
                    }
                }
                RecyclerView recyclerView2 = RecyclerView.this;
                recyclerView2.mAdapterUpdateDuringMeasure = true;
                recyclerView2.requestLayout();
            }

            @Override // kotlin.C4Lk
            public final void onChanged() {
                RecyclerView recyclerView = RecyclerView.this;
                recyclerView.assertNotInLayoutOrScroll(null);
                recyclerView.mState.A05 = true;
                recyclerView.processDataSetCompletelyChanged(true);
                if (recyclerView.mAdapterHelper.A04.size() <= 0) {
                    recyclerView.requestLayout();
                }
            }

            @Override // kotlin.C4Lk
            public final void onItemRangeChanged(int i2, int i3, Object obj) {
                RecyclerView recyclerView = RecyclerView.this;
                recyclerView.assertNotInLayoutOrScroll(null);
                C4Y5 c4y5 = recyclerView.mAdapterHelper;
                if (i3 >= 1) {
                    ArrayList<C4YR> arrayList = c4y5.A04;
                    arrayList.add(c4y5.A5j(obj, 4, i2, i3));
                    c4y5.A00 |= 4;
                    if (arrayList.size() == 1) {
                        A00();
                    }
                }
            }

            @Override // kotlin.C4Lk
            public final void onItemRangeInserted(int i2, int i3) {
                RecyclerView recyclerView = RecyclerView.this;
                recyclerView.assertNotInLayoutOrScroll(null);
                C4Y5 c4y5 = recyclerView.mAdapterHelper;
                if (i3 >= 1) {
                    ArrayList<C4YR> arrayList = c4y5.A04;
                    arrayList.add(c4y5.A5j(null, 1, i2, i3));
                    c4y5.A00 |= 1;
                    if (arrayList.size() == 1) {
                        A00();
                    }
                }
            }

            @Override // kotlin.C4Lk
            public final void onItemRangeMoved(int i2, int i3, int i4) {
                RecyclerView recyclerView = RecyclerView.this;
                recyclerView.assertNotInLayoutOrScroll(null);
                C4Y5 c4y5 = recyclerView.mAdapterHelper;
                if (i2 != i3) {
                    if (i4 != 1) {
                        throw AnonymousClass001.A0M("Moving more than 1 item is not supported yet");
                    }
                    ArrayList<C4YR> arrayList = c4y5.A04;
                    arrayList.add(c4y5.A5j(null, 8, i2, i3));
                    c4y5.A00 |= 8;
                    if (arrayList.size() == 1) {
                        A00();
                    }
                }
            }

            @Override // kotlin.C4Lk
            public final void onItemRangeRemoved(int i2, int i3) {
                RecyclerView recyclerView = RecyclerView.this;
                recyclerView.assertNotInLayoutOrScroll(null);
                C4Y5 c4y5 = recyclerView.mAdapterHelper;
                if (i3 >= 1) {
                    ArrayList<C4YR> arrayList = c4y5.A04;
                    arrayList.add(c4y5.A5j(null, 2, i2, i3));
                    c4y5.A00 |= 2;
                    if (arrayList.size() == 1) {
                        A00();
                    }
                }
            }

            @Override // kotlin.C4Lk
            public final void onStateRestorationPolicyChanged() {
                C4Jy c4Jy;
                RecyclerView recyclerView = RecyclerView.this;
                if (recyclerView.mPendingSavedState == null || (c4Jy = recyclerView.mAdapter) == null || !c4Jy.canRestoreState()) {
                    return;
                }
                recyclerView.requestLayout();
            }
        };
        this.mRecycler = new C4Y0(this);
        this.mViewInfoStore = new C17144Xa();
        this.mUpdateChildViewsRunnable = new Runnable() { // from class: X.4Yf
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
        this.mTempRect = new Rect();
        this.mTempRect2 = new Rect();
        this.mTempRectF = new RectF();
        this.mRecyclerListeners = AnonymousClass001.A0m();
        this.mItemDecorations = AnonymousClass001.A0m();
        this.mOnItemTouchListeners = AnonymousClass001.A0m();
        this.mInterceptRequestLayoutDepth = 0;
        this.mDataSetHasChangedAfterLayout = false;
        this.mDispatchItemsChangedEvent = false;
        this.mLayoutOrScrollCounter = 0;
        this.mDispatchScrollCounter = 0;
        this.mEdgeEffectFactory = sDefaultEdgeEffectFactory;
        this.mItemAnimator = new C4YF();
        this.mScrollState = 0;
        this.mScrollPointerId = -1;
        this.mScaledHorizontalScrollFactor = Float.MIN_VALUE;
        this.mScaledVerticalScrollFactor = Float.MIN_VALUE;
        this.mPreserveFocusAfterLayout = true;
        this.mViewFlinger = new C4Y2(this);
        this.mPrefetchRegistry = ALLOW_THREAD_GAP_WORK ? new C4Y9() : null;
        this.mState = new C4YB();
        this.mItemsAddedOrRemoved = false;
        this.mItemsChanged = false;
        this.mItemAnimatorListener = new C17344Yn(this);
        this.mPostedAnimatorRunner = false;
        this.mMinMaxLayoutPositions = new int[2];
        this.mScrollOffset = new int[2];
        this.mNestedOffsets = new int[2];
        this.mReusableIntPair = new int[2];
        this.mPendingAccessibilityImportanceChange = AnonymousClass001.A0m();
        this.mItemAnimatorRunner = new Runnable() { // from class: X.4YG
            public static final String __redex_internal_original_name = "RecyclerView$2";

            @Override // java.lang.Runnable
            public final void run() {
                RecyclerView recyclerView = RecyclerView.this;
                C4Y8 c4y8 = recyclerView.mItemAnimator;
                if (c4y8 != null) {
                    final C4YF c4yf = (C4YF) c4y8;
                    ArrayList<C4Y1> arrayList = c4yf.A09;
                    boolean z = !arrayList.isEmpty();
                    ArrayList<C17274Yg> arrayList2 = c4yf.A08;
                    boolean z2 = !arrayList2.isEmpty();
                    ArrayList<C4YU> arrayList3 = c4yf.A07;
                    boolean z3 = !arrayList3.isEmpty();
                    ArrayList<C4Y1> arrayList4 = c4yf.A06;
                    boolean z4 = !arrayList4.isEmpty();
                    if (z || z2 || z4 || z3) {
                        Iterator<C4Y1> it = arrayList.iterator();
                        while (it.hasNext()) {
                            final C4Y1 next = it.next();
                            final View view = next.itemView;
                            final ViewPropertyAnimator animate = view.animate();
                            c4yf.A0A.add(next);
                            animate.setDuration(((C4Y8) c4yf).A03).alpha(Utils.MEMORY_PRESSURE_0).setListener(new AnimatorListenerAdapter() { // from class: X.4YP
                                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                public final void onAnimationEnd(Animator animator) {
                                    animate.setListener(null);
                                    view.setAlpha(1.0f);
                                    C4YF c4yf2 = c4yf;
                                    C4Y1 c4y1 = next;
                                    c4yf2.A08(c4y1);
                                    c4yf2.A0A.remove(c4y1);
                                    c4yf2.A0C();
                                }

                                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                public final void onAnimationStart(Animator animator) {
                                }
                            }).start();
                        }
                        arrayList.clear();
                        if (z2) {
                            final ArrayList<C17274Yg> A0m = AnonymousClass001.A0m();
                            A0m.addAll(arrayList2);
                            c4yf.A05.add(A0m);
                            arrayList2.clear();
                            Runnable runnable = new Runnable() { // from class: X.4YI
                                public static final String __redex_internal_original_name = "DefaultItemAnimator$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    ArrayList arrayList5 = A0m;
                                    Iterator it2 = arrayList5.iterator();
                                    while (it2.hasNext()) {
                                        C17274Yg c17274Yg = (C17274Yg) it2.next();
                                        final C4YF c4yf2 = C4YF.this;
                                        final C4Y1 c4y1 = c17274Yg.A04;
                                        int i2 = c17274Yg.A00;
                                        int i3 = c17274Yg.A01;
                                        int i4 = c17274Yg.A02;
                                        int i5 = c17274Yg.A03;
                                        final View view2 = c4y1.itemView;
                                        final int i6 = i4 - i2;
                                        final int i7 = i5 - i3;
                                        if (i6 != 0) {
                                            view2.animate().translationX(Utils.MEMORY_PRESSURE_0);
                                        }
                                        if (i7 != 0) {
                                            view2.animate().translationY(Utils.MEMORY_PRESSURE_0);
                                        }
                                        final ViewPropertyAnimator animate2 = view2.animate();
                                        c4yf2.A04.add(c4y1);
                                        animate2.setDuration(((C4Y8) c4yf2).A02).setListener(new AnimatorListenerAdapter() { // from class: X.4YO
                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationCancel(Animator animator) {
                                                if (i6 != 0) {
                                                    view2.setTranslationX(Utils.MEMORY_PRESSURE_0);
                                                }
                                                if (i7 != 0) {
                                                    view2.setTranslationY(Utils.MEMORY_PRESSURE_0);
                                                }
                                            }

                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationEnd(Animator animator) {
                                                animate2.setListener(null);
                                                C4YF c4yf3 = c4yf2;
                                                C4Y1 c4y12 = c4y1;
                                                c4yf3.A08(c4y12);
                                                c4yf3.A04.remove(c4y12);
                                                c4yf3.A0C();
                                            }

                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationStart(Animator animator) {
                                            }
                                        }).start();
                                    }
                                    arrayList5.clear();
                                    C4YF.this.A05.remove(arrayList5);
                                }
                            };
                            if (z) {
                                A0m.get(0).A04.itemView.postOnAnimationDelayed(runnable, ((C4Y8) c4yf).A03);
                            } else {
                                runnable.run();
                            }
                        }
                        if (z3) {
                            final ArrayList<C4YU> A0m2 = AnonymousClass001.A0m();
                            A0m2.addAll(arrayList3);
                            c4yf.A03.add(A0m2);
                            arrayList3.clear();
                            Runnable runnable2 = new Runnable() { // from class: X.4YH
                                public static final String __redex_internal_original_name = "DefaultItemAnimator$2";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    ArrayList arrayList5 = A0m2;
                                    Iterator it2 = arrayList5.iterator();
                                    while (it2.hasNext()) {
                                        final C4YU c4yu = (C4YU) it2.next();
                                        final C4YF c4yf2 = C4YF.this;
                                        C4Y1 c4y1 = c4yu.A05;
                                        final View view2 = c4y1 == null ? null : c4y1.itemView;
                                        C4Y1 c4y12 = c4yu.A04;
                                        final View view3 = c4y12 != null ? c4y12.itemView : null;
                                        if (view2 != null) {
                                            final ViewPropertyAnimator duration = view2.animate().setDuration(((C4Y8) c4yf2).A01);
                                            c4yf2.A02.add(c4yu.A05);
                                            duration.translationX(c4yu.A02 - c4yu.A00);
                                            duration.translationY(c4yu.A03 - c4yu.A01);
                                            duration.alpha(Utils.MEMORY_PRESSURE_0).setListener(new AnimatorListenerAdapter() { // from class: X.4YM
                                                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                                public final void onAnimationEnd(Animator animator) {
                                                    duration.setListener(null);
                                                    View view4 = view2;
                                                    view4.setAlpha(1.0f);
                                                    view4.setTranslationX(Utils.MEMORY_PRESSURE_0);
                                                    view4.setTranslationY(Utils.MEMORY_PRESSURE_0);
                                                    C4YF c4yf3 = c4yf2;
                                                    C4YU c4yu2 = c4yu;
                                                    c4yf3.A08(c4yu2.A05);
                                                    c4yf3.A02.remove(c4yu2.A05);
                                                    c4yf3.A0C();
                                                }

                                                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                                public final void onAnimationStart(Animator animator) {
                                                }
                                            }).start();
                                        }
                                        if (view3 != null) {
                                            final ViewPropertyAnimator animate2 = view3.animate();
                                            c4yf2.A02.add(c4yu.A04);
                                            animate2.translationX(Utils.MEMORY_PRESSURE_0).translationY(Utils.MEMORY_PRESSURE_0).setDuration(((C4Y8) c4yf2).A01).alpha(1.0f).setListener(new AnimatorListenerAdapter() { // from class: X.4YN
                                                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                                public final void onAnimationEnd(Animator animator) {
                                                    animate2.setListener(null);
                                                    View view4 = view3;
                                                    view4.setAlpha(1.0f);
                                                    view4.setTranslationX(Utils.MEMORY_PRESSURE_0);
                                                    view4.setTranslationY(Utils.MEMORY_PRESSURE_0);
                                                    C4YF c4yf3 = c4yf2;
                                                    C4YU c4yu2 = c4yu;
                                                    c4yf3.A08(c4yu2.A04);
                                                    c4yf3.A02.remove(c4yu2.A04);
                                                    c4yf3.A0C();
                                                }

                                                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                                public final void onAnimationStart(Animator animator) {
                                                }
                                            }).start();
                                        }
                                    }
                                    arrayList5.clear();
                                    C4YF.this.A03.remove(arrayList5);
                                }
                            };
                            if (z) {
                                A0m2.get(0).A05.itemView.postOnAnimationDelayed(runnable2, ((C4Y8) c4yf).A03);
                            } else {
                                runnable2.run();
                            }
                        }
                        if (z4) {
                            final ArrayList<C4Y1> A0m3 = AnonymousClass001.A0m();
                            A0m3.addAll(arrayList4);
                            c4yf.A01.add(A0m3);
                            arrayList4.clear();
                            Runnable runnable3 = new Runnable() { // from class: X.4YJ
                                public static final String __redex_internal_original_name = "DefaultItemAnimator$3";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    ArrayList arrayList5 = A0m3;
                                    Iterator it2 = arrayList5.iterator();
                                    while (it2.hasNext()) {
                                        final C4Y1 c4y1 = (C4Y1) it2.next();
                                        final C4YF c4yf2 = C4YF.this;
                                        final View view2 = c4y1.itemView;
                                        final ViewPropertyAnimator animate2 = view2.animate();
                                        c4yf2.A00.add(c4y1);
                                        animate2.alpha(1.0f).setDuration(((C4Y8) c4yf2).A00).setListener(new AnimatorListenerAdapter() { // from class: X.4YQ
                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationCancel(Animator animator) {
                                                view2.setAlpha(1.0f);
                                            }

                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationEnd(Animator animator) {
                                                animate2.setListener(null);
                                                C4YF c4yf3 = c4yf2;
                                                C4Y1 c4y12 = c4y1;
                                                c4yf3.A08(c4y12);
                                                c4yf3.A00.remove(c4y12);
                                                c4yf3.A0C();
                                            }

                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationStart(Animator animator) {
                                            }
                                        }).start();
                                    }
                                    arrayList5.clear();
                                    C4YF.this.A01.remove(arrayList5);
                                }
                            };
                            if (z || z2 || z3) {
                                C17194Xx.A0C(A0m3, 0).itemView.postOnAnimationDelayed(runnable3, (z ? ((C4Y8) c4yf).A03 : 0L) + Math.max(z2 ? ((C4Y8) c4yf).A02 : 0L, z3 ? ((C4Y8) c4yf).A01 : 0L));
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
        this.mViewInfoProcessCallback = new C17334Ym(this);
        setScrollContainer(true);
        setFocusableInTouchMode(true);
        ViewConfiguration viewConfiguration = ViewConfiguration.get(context);
        this.mTouchSlop = viewConfiguration.getScaledTouchSlop();
        this.mScaledHorizontalScrollFactor = viewConfiguration.getScaledHorizontalScrollFactor();
        this.mScaledVerticalScrollFactor = viewConfiguration.getScaledVerticalScrollFactor();
        this.mMinFlingVelocity = viewConfiguration.getScaledMinimumFlingVelocity();
        this.mMaxFlingVelocity = viewConfiguration.getScaledMaximumFlingVelocity();
        setWillNotDraw(AnonymousClass001.A1S(getOverScrollMode(), 2));
        this.mItemAnimator.A04 = this.mItemAnimatorListener;
        initAdapterManager();
        initChildrenHelper();
        initAutofill();
        if (getImportantForAccessibility() == 0) {
            setImportantForAccessibility(1);
        }
        this.mAccessibilityManager = (AccessibilityManager) getContext().getSystemService("accessibility");
        setAccessibilityDelegateCompat(new C4YV(this));
        int[] iArr = C17424Yv.A00;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, iArr, i, 0);
        C00890Ai.A04(context, obtainStyledAttributes, attributeSet, this, iArr, i);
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
        C00890Ai.A04(context, obtainStyledAttributes2, attributeSet, this, iArr2, i);
        boolean z2 = obtainStyledAttributes2.getBoolean(0, true);
        obtainStyledAttributes2.recycle();
        setNestedScrollingEnabled(z2);
        setTag(com.oculus.socialplatform.R.id.is_pooling_container_tag, true);
    }

    public void smoothScrollBy(@Px int i, @Px int i2, @Nullable Interpolator interpolator, int i3, boolean z) {
        AbstractC17204Xz abstractC17204Xz = this.mLayout;
        if (abstractC17204Xz == null) {
            Log.e(TAG, "Cannot smooth scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
            return;
        }
        if (this.mLayoutSuppressed) {
            return;
        }
        if (!abstractC17204Xz.canScrollHorizontally()) {
            i = 0;
        }
        if (!this.mLayout.canScrollVertically()) {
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
            int i4 = i != 0 ? 1 : 0;
            if (i2 != 0) {
                i4 |= 2;
            }
            startNestedScroll(i4, 1);
        }
        this.mViewFlinger.A01(i, i2, interpolator, i3);
    }

    public void smoothScrollBy(@Px int i, @Px int i2, @Nullable Interpolator interpolator) {
        smoothScrollBy(i, i2, interpolator, Integer.MIN_VALUE);
    }
}

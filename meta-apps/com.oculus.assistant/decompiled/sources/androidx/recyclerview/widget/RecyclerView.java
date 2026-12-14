package androidx.recyclerview.widget;

import X.AbstractC15551Kx;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass165;
import X.C009507v;
import X.C01t;
import X.C07U;
import X.C08770nF;
import X.C08780nG;
import X.C09A;
import X.C0Kh;
import X.C0S9;
import X.C0SA;
import X.C14361Et;
import X.C15541Kw;
import X.C15561Ky;
import X.C15581La;
import X.C15631Lf;
import X.C15641Lg;
import X.C15681Lk;
import X.C15711Ln;
import X.C15801Lw;
import X.C1Em;
import X.C1Eo;
import X.C1Ks;
import X.C1L1;
import X.C1L2;
import X.C1L6;
import X.C1L7;
import X.C1L8;
import X.C1L9;
import X.C1LA;
import X.C1LB;
import X.C1LC;
import X.C1LD;
import X.C1LE;
import X.C1LF;
import X.C1LG;
import X.C1LI;
import X.C1LJ;
import X.C1LO;
import X.C1LQ;
import X.C1LR;
import X.C1LY;
import X.C1LZ;
import X.C1M3;
import X.C1M5;
import X.C1M7;
import X.C1M9;
import X.C1MA;
import X.C1MC;
import X.C1MG;
import X.C1MH;
import X.C1MI;
import X.C1MJ;
import X.C1MK;
import X.C1ML;
import X.C1MM;
import X.InterfaceC15571Kz;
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
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.redex.IDxLAdapterShape0S0400000_1;
import com.facebook.redex.IDxObjectShape9S0000000_1;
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
    public static final float FLING_DESTRETCH_FACTOR = 4.0f;
    public static final boolean FORCE_ABS_FOCUS_SEARCH_DIRECTION = false;
    public static final boolean FORCE_INVALIDATE_DISPLAY_LIST = false;
    public static final long FOREVER_NS = Long.MAX_VALUE;
    public static final int HORIZONTAL = 0;
    public static final boolean IGNORE_DETACHED_FOCUSED_CHILD = false;
    public static final float INFLEXION = 0.35f;
    public static final int INVALID_POINTER = -1;
    public static final int INVALID_TYPE = -1;
    public static final Class[] LAYOUT_MANAGER_CONSTRUCTOR_SIGNATURE;
    public static final int MAX_SCROLL_DURATION = 2000;
    public static final long NO_ID = -1;
    public static final int NO_POSITION = -1;
    public static final boolean POST_UPDATES_ON_ANIMATION = true;
    public static final float SCROLL_FRICTION = 0.015f;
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
    public static final C1M3 sDefaultEdgeEffectFactory;
    public static final Interpolator sQuinticInterpolator;
    public C1LF mAccessibilityDelegate;
    public final AccessibilityManager mAccessibilityManager;
    public C1LE mAdapter;
    public C1LA mAdapterHelper;
    public boolean mAdapterUpdateDuringMeasure;
    public EdgeEffect mBottomGlow;
    public C1MG mChildDrawingOrderCallback;
    public C1LC mChildHelper;
    public boolean mClipToPadding;
    public boolean mDataSetHasChangedAfterLayout;
    public boolean mDispatchItemsChangedEvent;
    public int mDispatchScrollCounter;
    public int mEatenAccessibilityChangeFlags;
    public C1M9 mEdgeEffectFactory;
    public boolean mEnableFastScroller;
    public boolean mFirstLayoutComplete;
    public C1L9 mGapWorker;
    public boolean mHasFixedSize;
    public boolean mIgnoreMotionEventTillDown;
    public int mInitialTouchX;
    public int mInitialTouchY;
    public int mInterceptRequestLayoutDepth;
    public C1MJ mInterceptingOnItemTouchListener;
    public boolean mIsAttached;
    public AbstractC15551Kx mItemAnimator;
    public InterfaceC15571Kz mItemAnimatorListener;
    public Runnable mItemAnimatorRunner;
    public final ArrayList mItemDecorations;
    public boolean mItemsAddedOrRemoved;
    public boolean mItemsChanged;
    public int mLastAutoMeasureNonExactMeasuredHeight;
    public int mLastAutoMeasureNonExactMeasuredWidth;
    public boolean mLastAutoMeasureSkippedDueToExact;
    public int mLastTouchX;
    public int mLastTouchY;
    public C1L1 mLayout;
    public int mLayoutOrScrollCounter;
    public boolean mLayoutSuppressed;
    public boolean mLayoutWasDefered;
    public EdgeEffect mLeftGlow;
    public final int mMaxFlingVelocity;
    public final int mMinFlingVelocity;
    public final int[] mMinMaxLayoutPositions;
    public final int[] mNestedOffsets;
    public final C15631Lf mObserver;
    public List mOnChildAttachStateListeners;
    public C1MI mOnFlingListener;
    public final ArrayList mOnItemTouchListeners;
    public final List mPendingAccessibilityImportanceChange;
    public SavedState mPendingSavedState;
    public final float mPhysicalCoef;
    public boolean mPostedAnimatorRunner;
    public C1LG mPrefetchRegistry;
    public boolean mPreserveFocusAfterLayout;
    public final C1L2 mRecycler;
    public C1MK mRecyclerListener;
    public final List mRecyclerListeners;
    public final int[] mReusableIntPair;
    public EdgeEffect mRightGlow;
    public float mScaledHorizontalScrollFactor;
    public float mScaledVerticalScrollFactor;
    public C1MC mScrollListener;
    public List mScrollListeners;
    public final int[] mScrollOffset;
    public int mScrollPointerId;
    public int mScrollState;
    public C07U mScrollingChildHelper;
    public final C1LI mState;
    public final Rect mTempRect;
    public final Rect mTempRect2;
    public final RectF mTempRectF;
    public EdgeEffect mTopGlow;
    public int mTouchSlop;
    public final Runnable mUpdateChildViewsRunnable;
    public VelocityTracker mVelocityTracker;
    public final C1L8 mViewFlinger;
    public final C1MM mViewInfoProcessCallback;
    public final C1LJ mViewInfoStore;
    public static final int[] NESTED_SCROLLING_ATTRS = {R.attr.nestedScrollingEnabled};
    public static final float DECELERATION_RATE = (float) (Math.log(0.78d) / Math.log(0.9d));

    public RecyclerView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mObserver = new C15631Lf(this);
        this.mRecycler = new C1L2(this);
        this.mViewInfoStore = new C1LJ();
        this.mUpdateChildViewsRunnable = new Runnable() { // from class: X.1Li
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
        this.mTempRect = C0SA.A08();
        this.mTempRect2 = C0SA.A08();
        this.mTempRectF = new RectF();
        this.mRecyclerListeners = AnonymousClass000.A0R();
        this.mItemDecorations = AnonymousClass000.A0R();
        this.mOnItemTouchListeners = AnonymousClass000.A0R();
        this.mInterceptRequestLayoutDepth = 0;
        this.mDataSetHasChangedAfterLayout = false;
        this.mDispatchItemsChangedEvent = false;
        this.mLayoutOrScrollCounter = 0;
        this.mDispatchScrollCounter = 0;
        this.mEdgeEffectFactory = sDefaultEdgeEffectFactory;
        this.mItemAnimator = new C1Ks();
        this.mScrollState = 0;
        this.mScrollPointerId = -1;
        this.mScaledHorizontalScrollFactor = Float.MIN_VALUE;
        this.mScaledVerticalScrollFactor = Float.MIN_VALUE;
        this.mPreserveFocusAfterLayout = true;
        this.mViewFlinger = new C1L8(this);
        this.mPrefetchRegistry = ALLOW_THREAD_GAP_WORK ? new C1LG() : null;
        this.mState = new C1LI();
        this.mItemsAddedOrRemoved = false;
        this.mItemsChanged = false;
        this.mItemAnimatorListener = new C15561Ky(this);
        this.mPostedAnimatorRunner = false;
        this.mMinMaxLayoutPositions = new int[2];
        this.mScrollOffset = new int[2];
        this.mNestedOffsets = new int[2];
        this.mReusableIntPair = new int[2];
        this.mPendingAccessibilityImportanceChange = AnonymousClass000.A0R();
        this.mItemAnimatorRunner = new Runnable() { // from class: X.1Kr
            public static final String __redex_internal_original_name = "RecyclerView$2";

            @Override // java.lang.Runnable
            public final void run() {
                RecyclerView recyclerView = RecyclerView.this;
                AbstractC15551Kx abstractC15551Kx = recyclerView.mItemAnimator;
                if (abstractC15551Kx != null) {
                    final C1Ks c1Ks = (C1Ks) abstractC15551Kx;
                    ArrayList arrayList = c1Ks.A09;
                    boolean z = !arrayList.isEmpty();
                    ArrayList arrayList2 = c1Ks.A08;
                    boolean z2 = !arrayList2.isEmpty();
                    ArrayList arrayList3 = c1Ks.A07;
                    boolean z3 = !arrayList3.isEmpty();
                    ArrayList arrayList4 = c1Ks.A06;
                    boolean z4 = !arrayList4.isEmpty();
                    if (z || z2 || z4 || z3) {
                        Iterator it = arrayList.iterator();
                        while (it.hasNext()) {
                            C1L6 c1l6 = (C1L6) it.next();
                            View view = c1l6.itemView;
                            ViewPropertyAnimator animate = view.animate();
                            c1Ks.A0A.add(c1l6);
                            animate.setDuration(((AbstractC15551Kx) c1Ks).A03).alpha(RecyclerView.DECELERATION_RATE).setListener(new IDxLAdapterShape0S0400000_1(view, animate, c1Ks, c1l6, 0)).start();
                        }
                        arrayList.clear();
                        if (z2) {
                            final ArrayList A0R = AnonymousClass000.A0R();
                            A0R.addAll(arrayList2);
                            c1Ks.A05.add(A0R);
                            arrayList2.clear();
                            Runnable runnable = new Runnable() { // from class: X.1Kq
                                public static final String __redex_internal_original_name = "DefaultItemAnimator$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    ArrayList arrayList5 = A0R;
                                    Iterator it2 = arrayList5.iterator();
                                    while (it2.hasNext()) {
                                        C15531Kv c15531Kv = (C15531Kv) it2.next();
                                        final C1Ks c1Ks2 = C1Ks.this;
                                        final C1L6 c1l62 = c15531Kv.A04;
                                        int i2 = c15531Kv.A00;
                                        int i3 = c15531Kv.A01;
                                        int i4 = c15531Kv.A02;
                                        int i5 = c15531Kv.A03;
                                        final View view2 = c1l62.itemView;
                                        final int i6 = i4 - i2;
                                        final int i7 = i5 - i3;
                                        if (i6 != 0) {
                                            view2.animate().translationX(RecyclerView.DECELERATION_RATE);
                                        }
                                        if (i7 != 0) {
                                            view2.animate().translationY(RecyclerView.DECELERATION_RATE);
                                        }
                                        final ViewPropertyAnimator animate2 = view2.animate();
                                        c1Ks2.A04.add(c1l62);
                                        animate2.setDuration(((AbstractC15551Kx) c1Ks2).A02).setListener(new AnimatorListenerAdapter() { // from class: X.1Kp
                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationCancel(Animator animator) {
                                                if (i6 != 0) {
                                                    view2.setTranslationX(RecyclerView.DECELERATION_RATE);
                                                }
                                                if (i7 != 0) {
                                                    view2.setTranslationY(RecyclerView.DECELERATION_RATE);
                                                }
                                            }

                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationEnd(Animator animator) {
                                                animate2.setListener(null);
                                                C1Ks c1Ks3 = c1Ks2;
                                                C1L6 c1l63 = c1l62;
                                                c1Ks3.A08(c1l63);
                                                c1Ks3.A04.remove(c1l63);
                                                c1Ks3.A0B();
                                            }

                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationStart(Animator animator) {
                                            }
                                        }).start();
                                    }
                                    arrayList5.clear();
                                    C1Ks.this.A05.remove(arrayList5);
                                }
                            };
                            if (z) {
                                ((C15531Kv) A0R.get(0)).A04.itemView.postOnAnimationDelayed(runnable, ((AbstractC15551Kx) c1Ks).A03);
                            } else {
                                runnable.run();
                            }
                        }
                        if (z3) {
                            final ArrayList A0R2 = AnonymousClass000.A0R();
                            A0R2.addAll(arrayList3);
                            c1Ks.A03.add(A0R2);
                            arrayList3.clear();
                            Runnable runnable2 = new Runnable() { // from class: X.1Kt
                                public static final String __redex_internal_original_name = "DefaultItemAnimator$2";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    ArrayList arrayList5 = A0R2;
                                    Iterator it2 = arrayList5.iterator();
                                    while (it2.hasNext()) {
                                        C15521Ku c15521Ku = (C15521Ku) it2.next();
                                        C1Ks c1Ks2 = C1Ks.this;
                                        C1L6 c1l62 = c15521Ku.A05;
                                        View view2 = c1l62 == null ? null : c1l62.itemView;
                                        C1L6 c1l63 = c15521Ku.A04;
                                        View view3 = c1l63 != null ? c1l63.itemView : null;
                                        if (view2 != null) {
                                            ViewPropertyAnimator duration = view2.animate().setDuration(((AbstractC15551Kx) c1Ks2).A01);
                                            c1Ks2.A02.add(c15521Ku.A05);
                                            duration.translationX(c15521Ku.A02 - c15521Ku.A00);
                                            duration.translationY(c15521Ku.A03 - c15521Ku.A01);
                                            duration.alpha(RecyclerView.DECELERATION_RATE).setListener(new IDxLAdapterShape0S0400000_1(view2, duration, c15521Ku, c1Ks2, 2)).start();
                                        }
                                        if (view3 != null) {
                                            ViewPropertyAnimator animate2 = view3.animate();
                                            c1Ks2.A02.add(c15521Ku.A04);
                                            animate2.translationX(RecyclerView.DECELERATION_RATE).translationY(RecyclerView.DECELERATION_RATE).setDuration(((AbstractC15551Kx) c1Ks2).A01).alpha(1.0f).setListener(new IDxLAdapterShape0S0400000_1(view3, animate2, c15521Ku, c1Ks2, 3)).start();
                                        }
                                    }
                                    arrayList5.clear();
                                    C1Ks.this.A03.remove(arrayList5);
                                }
                            };
                            if (z) {
                                ((C15521Ku) A0R2.get(0)).A05.itemView.postOnAnimationDelayed(runnable2, ((AbstractC15551Kx) c1Ks).A03);
                            } else {
                                runnable2.run();
                            }
                        }
                        if (z4) {
                            final ArrayList A0R3 = AnonymousClass000.A0R();
                            A0R3.addAll(arrayList4);
                            c1Ks.A01.add(A0R3);
                            arrayList4.clear();
                            Runnable runnable3 = new Runnable() { // from class: X.1Ko
                                public static final String __redex_internal_original_name = "DefaultItemAnimator$3";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    ArrayList arrayList5 = A0R3;
                                    Iterator it2 = arrayList5.iterator();
                                    while (it2.hasNext()) {
                                        C1L6 c1l62 = (C1L6) it2.next();
                                        C1Ks c1Ks2 = C1Ks.this;
                                        View view2 = c1l62.itemView;
                                        ViewPropertyAnimator animate2 = view2.animate();
                                        c1Ks2.A00.add(c1l62);
                                        animate2.alpha(1.0f).setDuration(((AbstractC15551Kx) c1Ks2).A00).setListener(new IDxLAdapterShape0S0400000_1(view2, animate2, c1Ks2, c1l62, 1)).start();
                                    }
                                    arrayList5.clear();
                                    C1Ks.this.A01.remove(arrayList5);
                                }
                            };
                            if (z || z2 || z3) {
                                C0SA.A0A(A0R3, 0).itemView.postOnAnimationDelayed(runnable3, (z ? ((AbstractC15551Kx) c1Ks).A03 : 0L) + Math.max(z2 ? ((AbstractC15551Kx) c1Ks).A02 : 0L, z3 ? ((AbstractC15551Kx) c1Ks).A01 : 0L));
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
        this.mViewInfoProcessCallback = new C15801Lw(this);
        setScrollContainer(true);
        setFocusableInTouchMode(true);
        ViewConfiguration viewConfiguration = ViewConfiguration.get(context);
        this.mTouchSlop = viewConfiguration.getScaledTouchSlop();
        this.mScaledHorizontalScrollFactor = viewConfiguration.getScaledHorizontalScrollFactor();
        this.mScaledVerticalScrollFactor = viewConfiguration.getScaledVerticalScrollFactor();
        this.mMinFlingVelocity = viewConfiguration.getScaledMinimumFlingVelocity();
        this.mMaxFlingVelocity = viewConfiguration.getScaledMaximumFlingVelocity();
        this.mPhysicalCoef = C0S9.A0G(context).density * 160.0f * 386.0878f * 0.84f;
        setWillNotDraw(C0S9.A1N(getOverScrollMode(), 2));
        this.mItemAnimator.A04 = this.mItemAnimatorListener;
        initAdapterManager();
        initChildrenHelper();
        initAutofill();
        if (getImportantForAccessibility() == 0) {
            setImportantForAccessibility(1);
        }
        this.mAccessibilityManager = (AccessibilityManager) getContext().getSystemService("accessibility");
        setAccessibilityDelegateCompat(new C1LF(this));
        int[] iArr = C1M5.A00;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, iArr, i, 0);
        saveAttributeDataForStyleable(context, iArr, attributeSet, obtainStyledAttributes, i, 0);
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
        saveAttributeDataForStyleable(context, iArr2, attributeSet, obtainStyledAttributes2, i, 0);
        boolean z2 = obtainStyledAttributes2.getBoolean(0, true);
        obtainStyledAttributes2.recycle();
        setNestedScrollingEnabled(z2);
        setTag(com.oculus.assistant.R.id.is_pooling_container_tag, true);
    }

    private void animateChange(C1L6 c1l6, C1L6 c1l62, C15541Kw c15541Kw, C15541Kw c15541Kw2, boolean z, boolean z2) {
        c1l6.setIsRecyclable(false);
        if (z) {
            addAnimatingView(c1l6);
        }
        if (c1l6 != c1l62) {
            if (z2) {
                addAnimatingView(c1l62);
            }
            c1l6.mShadowedHolder = c1l62;
            addAnimatingView(c1l6);
            this.mRecycler.A0C(c1l6);
            c1l62.setIsRecyclable(false);
            c1l62.mShadowingHolder = c1l6;
        }
        if (this.mItemAnimator.A0A(c15541Kw, c15541Kw2, c1l6, c1l62)) {
            postAnimationRunner();
        }
    }

    private String getFullClassName(Context context, String str) {
        StringBuilder A0L;
        if (str.charAt(0) == '.') {
            A0L = AnonymousClass000.A0L();
            A0L.append(context.getPackageName());
        } else {
            if (str.contains(".")) {
                return str;
            }
            A0L = AnonymousClass000.A0L();
            A0L.append(RecyclerView.class.getPackage().getName());
            A0L.append('.');
        }
        return AnonymousClass000.A0G(str, A0L);
    }

    /* JADX WARN: Code restructure failed: missing block: B:66:0x00a9, code lost:
    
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
            if (r13 == 0) goto L83
            if (r13 == r11) goto L83
            if (r13 == r12) goto L83
            android.view.View r0 = r11.findContainingItemView(r13)
            if (r0 == 0) goto L83
            r6 = 1
            if (r12 == 0) goto Lbc
            android.view.View r0 = r11.findContainingItemView(r12)
            if (r0 == 0) goto Lbc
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
            X.1L1 r0 = r11.mLayout
            int r0 = X.C1L1.A03(r0)
            r10 = -1
            r9 = 1
            if (r0 != r6) goto L45
            r9 = -1
        L45:
            android.graphics.Rect r8 = r11.mTempRect
            int r3 = r8.left
            android.graphics.Rect r7 = r11.mTempRect2
            int r2 = r7.left
            if (r3 < r2) goto L53
            int r1 = r8.right
            if (r1 > r2) goto La2
        L53:
            int r1 = r8.right
            int r0 = r7.right
            if (r1 >= r0) goto La2
            r5 = 1
        L5a:
            int r3 = r8.top
            int r2 = r7.top
            if (r3 < r2) goto L64
            int r1 = r8.bottom
            if (r1 > r2) goto L97
        L64:
            int r1 = r8.bottom
            int r0 = r7.bottom
            if (r1 >= r0) goto L97
            r10 = 1
        L6b:
            if (r14 == r6) goto L8f
            r0 = 2
            if (r14 == r0) goto L87
            r0 = 17
            if (r14 == r0) goto L94
            r0 = 33
            if (r14 == r0) goto L84
            r0 = 66
            if (r14 == r0) goto L8c
            r0 = 130(0x82, float:1.82E-43)
            if (r14 != r0) goto Lad
            if (r10 <= 0) goto L83
        L82:
            r4 = 1
        L83:
            return r4
        L84:
            if (r10 >= 0) goto L83
            goto L82
        L87:
            if (r10 > 0) goto L82
            if (r10 != 0) goto L83
            int r5 = r5 * r9
        L8c:
            if (r5 <= 0) goto L83
            goto L82
        L8f:
            if (r10 < 0) goto L82
            if (r10 != 0) goto L83
            int r5 = r5 * r9
        L94:
            if (r5 >= 0) goto L83
            goto L82
        L97:
            int r0 = r7.bottom
            if (r1 > r0) goto L9d
            if (r3 < r0) goto La0
        L9d:
            if (r3 <= r2) goto La0
            goto L6b
        La0:
            r10 = 0
            goto L6b
        La2:
            int r0 = r7.right
            if (r1 > r0) goto La8
            if (r3 < r0) goto Lab
        La8:
            r5 = -1
            if (r3 > r2) goto L5a
        Lab:
            r5 = 0
            goto L5a
        Lad:
            java.lang.String r1 = "Invalid direction: "
            java.lang.String r0 = r11.exceptionLabel()
            java.lang.String r0 = X.AnonymousClass002.A05(r1, r0, r14)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A09(r0)
            throw r0
        Lbc:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.isPreferredNextFocus(android.view.View, android.view.View, int):boolean");
    }

    private void nestedScrollByInternal(int i, int i2, MotionEvent motionEvent, int i3) {
        float y;
        float x;
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null) {
            Log.e(TAG, "Cannot scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
            return;
        }
        if (this.mLayoutSuppressed) {
            return;
        }
        int[] iArr = this.mReusableIntPair;
        iArr[0] = 0;
        iArr[1] = 0;
        boolean A0l = c1l1.A0l();
        boolean A0m = c1l1.A0m();
        int i4 = A0l ? 1 : 0;
        if (A0m) {
            i4 = (A0l ? 1 : 0) | 2;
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
        if (dispatchNestedPreScroll(A0l ? releaseHorizontalGlow : 0, A0m ? releaseVerticalGlow : 0, this.mReusableIntPair, this.mScrollOffset, i3)) {
            int[] iArr2 = this.mReusableIntPair;
            releaseHorizontalGlow -= iArr2[0];
            releaseVerticalGlow -= iArr2[1];
        }
        scrollByInternal(A0l ? releaseHorizontalGlow : 0, A0m ? releaseVerticalGlow : 0, motionEvent, i3);
        C1L9 c1l9 = this.mGapWorker;
        if (c1l9 != null && (releaseHorizontalGlow != 0 || releaseVerticalGlow != 0)) {
            c1l9.A01(this, releaseHorizontalGlow, releaseVerticalGlow);
        }
        stopNestedScroll(i3);
    }

    private void requestChildOnScreen(View view, View view2) {
        if (view2 != null) {
            view = view2;
        }
        this.mTempRect.set(0, 0, view.getWidth(), view.getHeight());
        ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        if (layoutParams instanceof C1LR) {
            C1LR c1lr = (C1LR) layoutParams;
            if (!c1lr.A02) {
                Rect rect = c1lr.A03;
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
        this.mLayout.A0o(this.mTempRect, view, this, !this.mFirstLayoutComplete, AnonymousClass000.A0m(view2));
    }

    private boolean shouldAbsorb(EdgeEffect edgeEffect, int i, int i2) {
        if (i <= 0) {
            return getSplineFlingDistance(-i) < C09A.A00(edgeEffect) * ((float) i2);
        }
        return true;
    }

    public void animateAppearance(C1L6 c1l6, C15541Kw c15541Kw, C15541Kw c15541Kw2) {
        int i;
        int i2;
        c1l6.setIsRecyclable(false);
        C1Ks c1Ks = (C1Ks) this.mItemAnimator;
        if (c15541Kw == null || ((i = c15541Kw.A00) == (i2 = c15541Kw2.A00) && c15541Kw.A01 == c15541Kw2.A01)) {
            C1Ks.A00(c1Ks, c1l6);
            c1l6.itemView.setAlpha(DECELERATION_RATE);
            c1Ks.A06.add(c1l6);
        } else if (!c1Ks.A0C(c1l6, i, c15541Kw.A01, i2, c15541Kw2.A01)) {
            return;
        }
        postAnimationRunner();
    }

    public void animateDisappearance(C1L6 c1l6, C15541Kw c15541Kw, C15541Kw c15541Kw2) {
        int i;
        int i2;
        addAnimatingView(c1l6);
        c1l6.setIsRecyclable(false);
        C1Ks c1Ks = (C1Ks) this.mItemAnimator;
        int i3 = c15541Kw.A00;
        int i4 = c15541Kw.A01;
        View view = c1l6.itemView;
        if (c15541Kw2 == null) {
            i = view.getLeft();
            i2 = view.getTop();
        } else {
            i = c15541Kw2.A00;
            i2 = c15541Kw2.A01;
        }
        if (AnonymousClass000.A0g(c1l6.mFlags & 8) || (i3 == i && i4 == i2)) {
            C1Ks.A00(c1Ks, c1l6);
            c1Ks.A09.add(c1l6);
        } else {
            view.layout(i, i2, view.getWidth() + i, view.getHeight() + i2);
            if (!c1Ks.A0C(c1l6, i3, i4, i, i2)) {
                return;
            }
        }
        postAnimationRunner();
    }

    public C1L6 findViewHolderForLayoutPosition(int i) {
        return findViewHolderForPosition(i, false);
    }

    @Override // android.view.ViewGroup, android.view.View
    public CharSequence getAccessibilityClassName() {
        return "androidx.recyclerview.widget.RecyclerView";
    }

    public void initFastScroller(StateListDrawable stateListDrawable, Drawable drawable, StateListDrawable stateListDrawable2, Drawable drawable2) {
        if (stateListDrawable == null || drawable == null || stateListDrawable2 == null || drawable2 == null) {
            throw AnonymousClass000.A09(C0SA.A0N(this, "Trying to set fast scroller without both required drawables."));
        }
        Resources resources = getContext().getResources();
        new C1LB(drawable, drawable2, stateListDrawable, stateListDrawable2, this, resources.getDimensionPixelSize(com.oculus.assistant.R.dimen.abc_button_padding_horizontal_material), resources.getDimensionPixelSize(com.oculus.assistant.R.dimen.fastscroll_minimum_range), resources.getDimensionPixelOffset(com.oculus.assistant.R.dimen.fastscroll_margin));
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

    public void onExitLayoutOrScroll() {
        onExitLayoutOrScroll(true);
    }

    public void onScrollStateChanged(int i) {
    }

    public void onScrolled(int i, int i2) {
    }

    public void recordAnimationInfoIfBouncedHiddenView(C1L6 c1l6, C15541Kw c15541Kw) {
        c1l6.setFlags(0, C1L6.FLAG_BOUNCED_FROM_HIDDEN_LIST);
        if (this.mState.A0D && AnonymousClass000.A0g(c1l6.mFlags & 2) && !AnonymousClass000.A0g(c1l6.mFlags & 8) && !c1l6.shouldIgnore()) {
            this.mViewInfoStore.A00.A04(getChangedHolderKey(c1l6), c1l6);
        }
        C01t c01t = this.mViewInfoStore.A01;
        C15681Lk c15681Lk = (C15681Lk) c01t.get(c1l6);
        if (c15681Lk == null) {
            c15681Lk = C15681Lk.A00();
            c01t.put(c1l6, c15681Lk);
        }
        c15681Lk.A02 = c15541Kw;
        c15681Lk.A00 |= 4;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public boolean requestChildRectangleOnScreen(View view, Rect rect, boolean z) {
        return this.mLayout.A0o(rect, view, this, z, false);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0046, code lost:
    
        if (r0 != 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean scrollByInternal(int r16, int r17, android.view.MotionEvent r18, int r19) {
        /*
            r15 = this;
            r10 = r15
            r15.consumePendingUpdateOperations()
            X.1LE r0 = r15.mAdapter
            r9 = 1
            r8 = 0
            r5 = r16
            r4 = r17
            if (r0 == 0) goto La1
            int[] r0 = r15.mReusableIntPair
            r0[r8] = r8
            r0[r9] = r8
            r15.scrollStep(r5, r4, r0)
            int[] r0 = r15.mReusableIntPair
            r11 = r0[r8]
            r12 = r0[r9]
            int r13 = r16 - r11
            int r14 = r17 - r12
        L21:
            java.util.ArrayList r0 = r15.mItemDecorations
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto L2c
            r15.invalidate()
        L2c:
            int[] r0 = r15.mReusableIntPair
            r0[r8] = r8
            r0[r9] = r8
            int[] r15 = r15.mScrollOffset
            r16 = r19
            r17 = r0
            r10.dispatchNestedScroll(r11, r12, r13, r14, r15, r16, r17)
            int[] r0 = r10.mReusableIntPair
            r1 = r0[r8]
            int r13 = r13 - r1
            r0 = r0[r9]
            int r14 = r14 - r0
            if (r1 != 0) goto L48
            r7 = 0
            if (r0 == 0) goto L49
        L48:
            r7 = 1
        L49:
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
            if (r1 == r0) goto L89
            if (r18 == 0) goto L86
            r1 = 8194(0x2002, float:1.1482E-41)
            int r0 = r18.getSource()
            r0 = r0 & r1
            if (r0 == r1) goto L86
            float r3 = r18.getX()
            float r2 = (float) r13
            float r1 = r18.getY()
            float r0 = (float) r14
            r10.pullGlows(r3, r2, r1, r0)
        L86:
            r10.considerReleasingGlowsOnScroll(r5, r4)
        L89:
            if (r11 != 0) goto L8d
            if (r12 == 0) goto L90
        L8d:
            r10.dispatchOnScrolled(r11, r12)
        L90:
            boolean r0 = r10.awakenScrollBars()
            if (r0 != 0) goto L99
            r10.invalidate()
        L99:
            if (r7 != 0) goto La0
            if (r11 != 0) goto La0
            if (r12 != 0) goto La0
            r9 = 0
        La0:
            return r9
        La1:
            r12 = 0
            r11 = 0
            r13 = 0
            r14 = 0
            goto L21
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.scrollByInternal(int, int, android.view.MotionEvent, int):boolean");
    }

    public void setAdapter(C1LE c1le) {
        suppressLayout(false);
        setAdapterInternal(c1le, false, true);
        processDataSetCompletelyChanged(false);
        requestLayout();
    }

    public void setChildDrawingOrderCallback(C1MG c1mg) {
        if (c1mg != null) {
            this.mChildDrawingOrderCallback = c1mg;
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

    public void swapAdapter(C1LE c1le, boolean z) {
        suppressLayout(false);
        setAdapterInternal(c1le, true, z);
        processDataSetCompletelyChanged(true);
        requestLayout();
    }

    public final class SavedState extends AbsSavedState {
        public static final Parcelable.Creator CREATOR = new IDxObjectShape9S0000000_1(2);
        public Parcelable A00;

        public SavedState(Parcel parcel, ClassLoader classLoader) {
            super(parcel, classLoader);
            this.A00 = parcel.readParcelable(classLoader == null ? C1L1.class.getClassLoader() : classLoader);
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

    private void addAnimatingView(C1L6 c1l6) {
        View view = c1l6.itemView;
        boolean A1T = C0S9.A1T(view.getParent(), this);
        this.mRecycler.A0C(getChildViewHolder(view));
        boolean isTmpDetached = c1l6.isTmpDetached();
        C1LC c1lc = this.mChildHelper;
        if (isTmpDetached) {
            c1lc.A09(view, view.getLayoutParams(), -1, true);
            return;
        }
        RecyclerView A02 = C1LC.A02(c1lc);
        if (A1T) {
            int indexOfChild = A02.indexOfChild(view);
            if (indexOfChild < 0) {
                throw AnonymousClass000.A09(AnonymousClass000.A0F("view is not a child, cannot hide ", view));
            }
            c1lc.A00.A04(indexOfChild);
            C1LC.A03(view, c1lc);
            return;
        }
        int childCount = A02.getChildCount();
        c1lc.A00.A05(childCount, true);
        C1LC.A03(view, c1lc);
        RecyclerView A022 = C1LC.A02(c1lc);
        A022.addView(view, childCount);
        A022.dispatchChildAttached(view);
    }

    public static void clearNestedRecyclerViewIfNotNested(C1L6 c1l6) {
        WeakReference weakReference = c1l6.mNestedRecyclerView;
        if (weakReference != null) {
            Object obj = weakReference.get();
            while (true) {
                for (View view = (View) obj; view != null; view = null) {
                    if (view == c1l6.itemView) {
                        return;
                    }
                    obj = view.getParent();
                    if (!(obj instanceof View)) {
                    }
                }
                c1l6.mNestedRecyclerView = null;
                return;
            }
        }
    }

    private int consumeFlingInStretch(int i, EdgeEffect edgeEffect, EdgeEffect edgeEffect2, int i2) {
        int round;
        if (i > 0) {
            if (edgeEffect == null || C09A.A00(edgeEffect) == DECELERATION_RATE) {
                return i;
            }
            round = Math.round(((-i2) / 4.0f) * C09A.A01(edgeEffect, ((-i) * 4.0f) / i2, 0.5f));
            if (round != i) {
                edgeEffect.finish();
            }
        } else {
            if (i >= 0 || edgeEffect2 == null || C09A.A00(edgeEffect2) == DECELERATION_RATE) {
                return i;
            }
            float f = i2;
            round = Math.round((f / 4.0f) * C09A.A01(edgeEffect2, (i * 4.0f) / f, 0.5f));
            if (round != i) {
                edgeEffect2.finish();
            }
        }
        return i - round;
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
                Class<? extends U> asSubclass = Class.forName(fullClassName, false, isInEditMode() ? getClass().getClassLoader() : context.getClassLoader()).asSubclass(C1L1.class);
                Object[] objArr = null;
                try {
                    constructor = asSubclass.getConstructor(LAYOUT_MANAGER_CONSTRUCTOR_SIGNATURE);
                    objArr = new Object[]{context, attributeSet, Integer.valueOf(i), Integer.valueOf(i2)};
                } catch (NoSuchMethodException e) {
                    try {
                        constructor = asSubclass.getConstructor(new Class[0]);
                    } catch (NoSuchMethodException e2) {
                        e2.initCause(e);
                        throw new IllegalStateException(AnonymousClass002.A07(attributeSet.getPositionDescription(), ": Error creating LayoutManager ", fullClassName), e2);
                    }
                }
                constructor.setAccessible(true);
                setLayoutManager((C1L1) constructor.newInstance(objArr));
            } catch (ClassCastException e3) {
                throw new IllegalStateException(AnonymousClass002.A07(attributeSet.getPositionDescription(), ": Class is not a LayoutManager ", fullClassName), e3);
            } catch (ClassNotFoundException e4) {
                throw new IllegalStateException(AnonymousClass002.A07(attributeSet.getPositionDescription(), ": Unable to find LayoutManager ", fullClassName), e4);
            } catch (IllegalAccessException e5) {
                throw new IllegalStateException(AnonymousClass002.A07(attributeSet.getPositionDescription(), ": Cannot access non-public constructor ", fullClassName), e5);
            } catch (InstantiationException e6) {
                throw new IllegalStateException(AnonymousClass002.A07(attributeSet.getPositionDescription(), ": Could not instantiate the LayoutManager: ", fullClassName), e6);
            } catch (InvocationTargetException e7) {
                throw new IllegalStateException(AnonymousClass002.A07(attributeSet.getPositionDescription(), ": Could not instantiate the LayoutManager: ", fullClassName), e7);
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
        obtain.setEventType(C1L6.FLAG_MOVED);
        obtain.setContentChangeTypes(i);
        sendAccessibilityEventUnchecked(obtain);
    }

    private void dispatchLayoutStep1() {
        C15681Lk c15681Lk;
        C1LI c1li = this.mState;
        c1li.A01(1);
        fillRemainingScrollValues(c1li);
        this.mState.A0A = false;
        startInterceptRequestLayout();
        C1LJ c1lj = this.mViewInfoStore;
        c1lj.A01.clear();
        c1lj.A00.A03();
        onEnterLayoutOrScroll();
        processAdapterUpdatesAndSetAnimationFlags();
        saveFocusInfo();
        C1LI c1li2 = this.mState;
        c1li2.A0D = c1li2.A04 && this.mItemsChanged;
        this.mItemsChanged = false;
        this.mItemsAddedOrRemoved = false;
        c1li2.A09 = c1li2.A0B;
        c1li2.A06 = this.mAdapter.getItemCount();
        findMinMaxChildLayoutPositions(this.mMinMaxLayoutPositions);
        if (this.mState.A04) {
            int A05 = this.mChildHelper.A05();
            for (int i = 0; i < A05; i++) {
                C1L6 childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A06(i));
                if (!childViewHolderInt.shouldIgnore() && (!AnonymousClass000.A0g(childViewHolderInt.mFlags & 4) || this.mAdapter.mHasStableIds)) {
                    AbstractC15551Kx abstractC15551Kx = this.mItemAnimator;
                    AbstractC15551Kx.A04(childViewHolderInt);
                    childViewHolderInt.getUnmodifiedPayloads();
                    C15541Kw A052 = abstractC15551Kx.A05(childViewHolderInt);
                    C01t c01t = this.mViewInfoStore.A01;
                    C15681Lk c15681Lk2 = (C15681Lk) c01t.get(childViewHolderInt);
                    if (c15681Lk2 == null) {
                        c15681Lk2 = C15681Lk.A00();
                        c01t.put(childViewHolderInt, c15681Lk2);
                    }
                    c15681Lk2.A02 = A052;
                    c15681Lk2.A00 |= 4;
                    if (this.mState.A0D && AnonymousClass000.A0g(childViewHolderInt.mFlags & 2) && !AnonymousClass000.A0g(childViewHolderInt.mFlags & 8) && !childViewHolderInt.shouldIgnore() && !AnonymousClass000.A0g(childViewHolderInt.mFlags & 4)) {
                        this.mViewInfoStore.A00.A04(getChangedHolderKey(childViewHolderInt), childViewHolderInt);
                    }
                }
            }
        }
        if (this.mState.A0B) {
            saveOldPositions();
            C1LI c1li3 = this.mState;
            boolean z = c1li3.A0C;
            c1li3.A0C = false;
            this.mLayout.A0z(this.mRecycler, c1li3);
            this.mState.A0C = z;
            for (int i2 = 0; i2 < this.mChildHelper.A05(); i2++) {
                C1L6 childViewHolderInt2 = getChildViewHolderInt(this.mChildHelper.A06(i2));
                if (!childViewHolderInt2.shouldIgnore() && ((c15681Lk = (C15681Lk) this.mViewInfoStore.A01.get(childViewHolderInt2)) == null || (c15681Lk.A00 & 4) == 0)) {
                    AbstractC15551Kx.A04(childViewHolderInt2);
                    boolean A0g = AnonymousClass000.A0g(8192 & childViewHolderInt2.mFlags);
                    AbstractC15551Kx abstractC15551Kx2 = this.mItemAnimator;
                    childViewHolderInt2.getUnmodifiedPayloads();
                    C15541Kw A053 = abstractC15551Kx2.A05(childViewHolderInt2);
                    if (A0g) {
                        recordAnimationInfoIfBouncedHiddenView(childViewHolderInt2, A053);
                    } else {
                        C01t c01t2 = this.mViewInfoStore.A01;
                        C15681Lk c15681Lk3 = (C15681Lk) c01t2.get(childViewHolderInt2);
                        if (c15681Lk3 == null) {
                            c15681Lk3 = C15681Lk.A00();
                            c01t2.put(childViewHolderInt2, c15681Lk3);
                        }
                        c15681Lk3.A00 |= 2;
                        c15681Lk3.A02 = A053;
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
            Method dump skipped, instructions count: 596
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
        int A05 = this.mChildHelper.A05();
        if (A05 == 0) {
            i = -1;
            iArr[0] = -1;
        } else {
            int i2 = Integer.MAX_VALUE;
            i = UNDEFINED_DURATION;
            for (int i3 = 0; i3 < A05; i3++) {
                C1L6 childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A06(i3));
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
        C1L6 findViewHolderForAdapterPosition;
        C1LI c1li = this.mState;
        int i = c1li.A00;
        if (i == -1) {
            i = 0;
        }
        int A00 = c1li.A00();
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

    public static C1L6 getChildViewHolderInt(View view) {
        if (view == null) {
            return null;
        }
        return C0S9.A0I(view).A01;
    }

    private C07U getScrollingChildHelper() {
        C07U c07u = this.mScrollingChildHelper;
        if (c07u != null) {
            return c07u;
        }
        C07U c07u2 = new C07U(this);
        this.mScrollingChildHelper = c07u2;
        return c07u2;
    }

    private void handleMissingPreInfoForChangeError(long j, C1L6 c1l6, C1L6 c1l62) {
        int A05 = this.mChildHelper.A05();
        for (int i = 0; i < A05; i++) {
            C1L6 childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A06(i));
            if (childViewHolderInt != c1l6 && getChangedHolderKey(childViewHolderInt) == j) {
                C1LE c1le = this.mAdapter;
                StringBuilder A0M = AnonymousClass000.A0M(childViewHolderInt, (c1le == null || !c1le.mHasStableIds) ? "Two different ViewHolders have the same change ID. This might happen due to inconsistent Adapter update events or if the LayoutManager lays out the same View multiple times.\n ViewHolder 1:" : "Two different ViewHolders have the same stable ID. Stable IDs in your adapter MUST BE unique and SHOULD NOT change.\n ViewHolder 1:");
                A0M.append(" \n View Holder 2:");
                A0M.append(c1l6);
                throw AnonymousClass000.A0A(AnonymousClass000.A0G(exceptionLabel(), A0M));
            }
        }
        StringBuilder A0M2 = AnonymousClass000.A0M(c1l62, "Problem while matching changed view holders with the newones. The pre-layout information for the change holder ");
        A0M2.append(" cannot be found but it is necessary for ");
        A0M2.append(c1l6);
        Log.e(TAG, AnonymousClass000.A0G(exceptionLabel(), A0M2));
    }

    private boolean hasUpdatedView() {
        int A05 = this.mChildHelper.A05();
        for (int i = 0; i < A05; i++) {
            C1L6 childViewHolderInt = getChildViewHolderInt(this.mChildHelper.A06(i));
            if (childViewHolderInt != null && !childViewHolderInt.shouldIgnore() && AnonymousClass000.A0g(childViewHolderInt.mFlags & 2)) {
                return true;
            }
        }
        return false;
    }

    private void initChildrenHelper() {
        this.mChildHelper = new C1LC(new C15711Ln(this));
    }

    private boolean predictiveItemAnimationsEnabled() {
        return this.mItemAnimator != null && this.mLayout.A0n();
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003a, code lost:
    
        if (r4.mItemsChanged != false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0051, code lost:
    
        if (r0 != false) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void processAdapterUpdatesAndSetAnimationFlags() {
        /*
            r4 = this;
            boolean r0 = r4.mDataSetHasChangedAfterLayout
            if (r0 == 0) goto L27
            X.1LA r1 = r4.mAdapterHelper
            java.util.ArrayList r0 = r1.A04
            X.C1LA.A06(r1, r0)
            java.util.ArrayList r0 = r1.A05
            X.C1LA.A06(r1, r0)
            r0 = 0
            r1.A00 = r0
            boolean r0 = r4.mDispatchItemsChangedEvent
            if (r0 == 0) goto L27
            X.1L1 r1 = r4.mLayout
            boolean r0 = r1 instanceof androidx.recyclerview.widget.StaggeredGridLayoutManager
            if (r0 == 0) goto L73
            androidx.recyclerview.widget.StaggeredGridLayoutManager r1 = (androidx.recyclerview.widget.StaggeredGridLayoutManager) r1
            X.165 r0 = r1.A08
            r0.A01()
            r1.A0Z()
        L27:
            boolean r1 = r4.predictiveItemAnimationsEnabled()
            X.1LA r0 = r4.mAdapterHelper
            if (r1 == 0) goto L6f
            r0.A0A()
        L32:
            boolean r0 = r4.mItemsAddedOrRemoved
            r3 = 0
            if (r0 != 0) goto L3c
            boolean r0 = r4.mItemsChanged
            r2 = 0
            if (r0 == 0) goto L3d
        L3c:
            r2 = 1
        L3d:
            X.1LI r1 = r4.mState
            boolean r0 = r4.mFirstLayoutComplete
            if (r0 == 0) goto L6d
            X.1Kx r0 = r4.mItemAnimator
            if (r0 == 0) goto L6d
            boolean r0 = r4.mDataSetHasChangedAfterLayout
            if (r0 != 0) goto L68
            if (r2 != 0) goto L53
            X.1L1 r0 = r4.mLayout
            boolean r0 = r0.A0C
        L51:
            if (r0 == 0) goto L6d
        L53:
            r0 = 1
        L54:
            r1.A04 = r0
            if (r0 == 0) goto L65
            if (r2 == 0) goto L65
            boolean r0 = r4.mDataSetHasChangedAfterLayout
            if (r0 != 0) goto L65
            boolean r0 = r4.predictiveItemAnimationsEnabled()
            if (r0 == 0) goto L65
            r3 = 1
        L65:
            r1.A0B = r3
            return
        L68:
            X.1LE r0 = r4.mAdapter
            boolean r0 = r0.mHasStableIds
            goto L51
        L6d:
            r0 = 0
            goto L54
        L6f:
            r0.A09()
            goto L32
        L73:
            X.C1L1.A08(r1)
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
            X.C09A.A01(r2, r1, r8)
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
            X.C09A.A01(r1, r9, r6)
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
            X.1LE r0 = r7.mAdapter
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
            X.1LC r0 = r7.mChildHelper
            int r0 = r0.A05()
            if (r0 != 0) goto L56
            r7.requestFocus()
            return
        L4b:
            X.1LC r0 = r7.mChildHelper
            java.util.List r0 = r0.A02
            boolean r0 = r0.contains(r1)
            if (r0 != 0) goto L56
            return
        L56:
            X.1LI r0 = r7.mState
            long r1 = r0.A03
            r5 = -1
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r0 == 0) goto L9e
            X.1LE r0 = r7.mAdapter
            boolean r0 = r0.mHasStableIds
            if (r0 == 0) goto L9e
            X.1L6 r2 = r7.findViewHolderForItemId(r1)
            if (r2 == 0) goto L9e
            X.1LC r0 = r7.mChildHelper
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
            X.1LI r0 = r7.mState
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
            X.1LC r0 = r7.mChildHelper
            int r0 = r0.A05()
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
        C1LI c1li = this.mState;
        c1li.A03 = -1L;
        c1li.A00 = -1;
        c1li.A01 = -1;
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
        C1L6 findContainingViewHolder;
        if (!this.mPreserveFocusAfterLayout || !hasFocus() || this.mAdapter == null || (focusedChild = getFocusedChild()) == null || (findContainingViewHolder = findContainingViewHolder(focusedChild)) == null) {
            resetFocusInfo();
            return;
        }
        C1LI c1li = this.mState;
        c1li.A03 = this.mAdapter.mHasStableIds ? findContainingViewHolder.mItemId : -1L;
        c1li.A00 = this.mDataSetHasChangedAfterLayout ? -1 : AnonymousClass000.A0g(findContainingViewHolder.mFlags & 8) ? findContainingViewHolder.mOldPosition : findContainingViewHolder.getAbsoluteAdapterPosition();
        c1li.A01 = getDeepestFocusedViewWithId(findContainingViewHolder.itemView);
    }

    private void setAdapterInternal(C1LE c1le, boolean z, boolean z2) {
        C1LE c1le2 = this.mAdapter;
        if (c1le2 != null) {
            c1le2.unregisterAdapterDataObserver(this.mObserver);
        }
        if (!z || z2) {
            removeAndRecycleViews();
        }
        C1LA c1la = this.mAdapterHelper;
        C1LA.A06(c1la, c1la.A04);
        C1LA.A06(c1la, c1la.A05);
        c1la.A00 = 0;
        C1LE c1le3 = this.mAdapter;
        this.mAdapter = c1le;
        if (c1le != null) {
            c1le.registerAdapterDataObserver(this.mObserver);
        }
        C1L1 c1l1 = this.mLayout;
        if (c1l1 != null && (c1l1 instanceof StaggeredGridLayoutManager)) {
            StaggeredGridLayoutManager staggeredGridLayoutManager = (StaggeredGridLayoutManager) c1l1;
            staggeredGridLayoutManager.A08.A01();
            for (int i = 0; i < staggeredGridLayoutManager.A05; i++) {
                staggeredGridLayoutManager.A0H[i].A08();
            }
        }
        C1L2 c1l2 = this.mRecycler;
        C1LE c1le4 = this.mAdapter;
        c1l2.A05.clear();
        C1L2.A04(c1l2);
        C1Em c1Em = c1l2.A02;
        if (c1Em != null) {
            Set set = c1Em.A02;
            set.remove(c1le3);
            set.size();
        }
        C1L2.A02(c1l2);
        C1Em c1Em2 = c1l2.A02;
        if (c1le3 != null) {
            c1Em2.A00--;
        }
        if (!z && c1Em2.A00 == 0) {
            int i2 = 0;
            while (true) {
                SparseArray sparseArray = c1Em2.A01;
                if (i2 >= sparseArray.size()) {
                    break;
                }
                ArrayList arrayList = ((C1Eo) sparseArray.valueAt(i2)).A02;
                Iterator it = arrayList.iterator();
                while (it.hasNext()) {
                    C08770nF.A00(((C1L6) it.next()).itemView);
                }
                arrayList.clear();
                i2++;
            }
        }
        if (c1le4 != null) {
            c1Em2.A00++;
        }
        C1L2.A03(c1l2);
        this.mState.A0C = true;
    }

    private boolean stopGlowAnimations(MotionEvent motionEvent) {
        boolean z;
        EdgeEffect edgeEffect = this.mLeftGlow;
        if (edgeEffect == null || C09A.A00(edgeEffect) == DECELERATION_RATE || canScrollHorizontally(-1)) {
            z = false;
        } else {
            C09A.A01(this.mLeftGlow, DECELERATION_RATE, 1.0f - (motionEvent.getY() / getHeight()));
            z = true;
        }
        EdgeEffect edgeEffect2 = this.mRightGlow;
        if (edgeEffect2 != null && C09A.A00(edgeEffect2) != DECELERATION_RATE && !canScrollHorizontally(1)) {
            C09A.A01(this.mRightGlow, DECELERATION_RATE, motionEvent.getY() / getHeight());
            z = true;
        }
        EdgeEffect edgeEffect3 = this.mTopGlow;
        if (edgeEffect3 != null && C09A.A00(edgeEffect3) != DECELERATION_RATE && !canScrollVertically(-1)) {
            C09A.A01(this.mTopGlow, DECELERATION_RATE, motionEvent.getX() / getWidth());
            z = true;
        }
        EdgeEffect edgeEffect4 = this.mBottomGlow;
        if (edgeEffect4 == null || C09A.A00(edgeEffect4) == DECELERATION_RATE || canScrollVertically(1)) {
            return z;
        }
        C09A.A01(this.mBottomGlow, DECELERATION_RATE, 1.0f - (motionEvent.getX() / getWidth()));
        return true;
    }

    private void stopScrollersInternal() {
        C1L7 c1l7;
        C1L8 c1l8 = this.mViewFlinger;
        c1l8.A06.removeCallbacks(c1l8);
        c1l8.A01.abortAnimation();
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null || (c1l7 = c1l1.A07) == null) {
            return;
        }
        c1l7.A01();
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

    public void addItemDecoration(C1MA c1ma, int i) {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 != null) {
            c1l1.A11("Cannot add item decoration during a scroll  or layout");
        }
        if (this.mItemDecorations.isEmpty()) {
            setWillNotDraw(false);
        }
        ArrayList arrayList = this.mItemDecorations;
        if (i < 0) {
            arrayList.add(c1ma);
        } else {
            arrayList.add(i, c1ma);
        }
        markItemDecorInsetsDirty();
        requestLayout();
    }

    public void addOnChildAttachStateChangeListener(C1MH c1mh) {
        List list = this.mOnChildAttachStateListeners;
        if (list == null) {
            list = AnonymousClass000.A0R();
            this.mOnChildAttachStateListeners = list;
        }
        list.add(c1mh);
    }

    public void addOnItemTouchListener(C1MJ c1mj) {
        this.mOnItemTouchListeners.add(c1mj);
    }

    public void addOnScrollListener(C1MC c1mc) {
        List list = this.mScrollListeners;
        if (list == null) {
            list = AnonymousClass000.A0R();
            this.mScrollListeners = list;
        }
        list.add(c1mc);
    }

    public void assertInLayoutOrScroll(String str) {
        if (AnonymousClass000.A0j(this.mLayoutOrScrollCounter)) {
        } else {
            throw AnonymousClass000.A0A(str == null ? C0SA.A0N(this, "Cannot call this method unless RecyclerView is computing a layout or scrolling") : C0SA.A0N(this, str));
        }
    }

    public void assertNotInLayoutOrScroll(String str) {
        if (AnonymousClass000.A0j(this.mLayoutOrScrollCounter)) {
            if (str != null) {
                throw AnonymousClass000.A0A(str);
            }
            throw AnonymousClass000.A0A(C0SA.A0N(this, "Cannot call this method while RecyclerView is computing a layout or scrolling"));
        }
        if (this.mDispatchScrollCounter > 0) {
            Log.w(TAG, "Cannot call this method in a scroll callback. Scroll callbacks mightbe run during a measure & layout pass where you cannot change theRecyclerView data. Any method call that might change the structureof the RecyclerView or the adapter contents should be postponed tothe next frame.", AnonymousClass000.A0A(C0SA.A0N(this, OacrConstants.AUTO_SPEECH_DOMAIN)));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001b, code lost:
    
        if (X.AnonymousClass000.A0g(r2.mFlags & 4) != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean canReuseUpdatedViewHolder(X.C1L6 r2) {
        /*
            r1 = this;
            X.1Kx r0 = r1.mItemAnimator
            if (r0 == 0) goto L1d
            java.util.List r1 = r2.getUnmodifiedPayloads()
            boolean r0 = r0 instanceof X.C1Ks
            if (r0 == 0) goto L1f
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L1d
            int r0 = r2.mFlags
            r0 = r0 & 4
            boolean r0 = X.AnonymousClass000.A0g(r0)
            r1 = 0
            if (r0 == 0) goto L2b
        L1d:
            r0 = 1
        L1e:
            return r0
        L1f:
            int r0 = r2.mFlags
            r0 = r0 & 4
            boolean r0 = X.AnonymousClass000.A0g(r0)
            boolean r1 = X.AnonymousClass000.A0g(r0)
        L2b:
            r0 = 0
            if (r1 == 0) goto L1e
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.canReuseUpdatedViewHolder(X.1L6):boolean");
    }

    @Override // android.view.ViewGroup
    public boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        if (layoutParams instanceof C1LR) {
            C1L1 c1l1 = this.mLayout;
            C1LR c1lr = (C1LR) layoutParams;
            if (c1l1 instanceof StaggeredGridLayoutManager ? c1lr instanceof C1LZ : c1l1 instanceof GridLayoutManager ? c1lr instanceof C15581La : AnonymousClass000.A0l(c1lr)) {
                return true;
            }
        }
        return false;
    }

    public void clearOldPositions() {
        int childCount = C1LC.A02(this.mChildHelper).getChildCount();
        for (int i = 0; i < childCount; i++) {
            C1L6 A01 = C1LC.A01(this, i);
            if (!A01.shouldIgnore()) {
                A01.clearOldPosition();
            }
        }
        C1L2 c1l2 = this.mRecycler;
        ArrayList arrayList = c1l2.A06;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C0SA.A0A(arrayList, i2).clearOldPosition();
        }
        ArrayList arrayList2 = c1l2.A05;
        int size2 = arrayList2.size();
        for (int i3 = 0; i3 < size2; i3++) {
            C0SA.A0A(arrayList2, i3).clearOldPosition();
        }
        ArrayList arrayList3 = c1l2.A04;
        if (arrayList3 != null) {
            int size3 = arrayList3.size();
            for (int i4 = 0; i4 < size3; i4++) {
                C0SA.A0A(arrayList3, i4).clearOldPosition();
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
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null || !c1l1.A0l()) {
            return 0;
        }
        C1LI c1li = this.mState;
        if (c1l1 instanceof StaggeredGridLayoutManager) {
            StaggeredGridLayoutManager staggeredGridLayoutManager = (StaggeredGridLayoutManager) c1l1;
            if (staggeredGridLayoutManager.A0T() == 0) {
                return 0;
            }
            C1LO c1lo = staggeredGridLayoutManager.A06;
            boolean z = staggeredGridLayoutManager.A0F;
            boolean z2 = !z;
            return C1LQ.A00(StaggeredGridLayoutManager.A0J(staggeredGridLayoutManager, z2), StaggeredGridLayoutManager.A0I(staggeredGridLayoutManager, z2), c1lo, staggeredGridLayoutManager, c1li, z);
        }
        if (!(c1l1 instanceof LinearLayoutManager)) {
            return 0;
        }
        LinearLayoutManager linearLayoutManager = (LinearLayoutManager) c1l1;
        if (linearLayoutManager.A0T() == 0) {
            return 0;
        }
        linearLayoutManager.A15();
        C1LO c1lo2 = linearLayoutManager.A06;
        boolean z3 = linearLayoutManager.A0A;
        boolean z4 = !z3;
        return C1LQ.A00(linearLayoutManager.A14(z4), linearLayoutManager.A13(z4), c1lo2, linearLayoutManager, c1li, z3);
    }

    @Override // android.view.View
    public int computeHorizontalScrollOffset() {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null || !c1l1.A0l()) {
            return 0;
        }
        C1LI c1li = this.mState;
        if (c1l1 instanceof StaggeredGridLayoutManager) {
            return StaggeredGridLayoutManager.A0E(c1li, (StaggeredGridLayoutManager) c1l1);
        }
        if (c1l1 instanceof LinearLayoutManager) {
            return LinearLayoutManager.A0B((LinearLayoutManager) c1l1, c1li);
        }
        return 0;
    }

    @Override // android.view.View
    public int computeHorizontalScrollRange() {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null || !c1l1.A0l()) {
            return 0;
        }
        C1LI c1li = this.mState;
        if (c1l1 instanceof StaggeredGridLayoutManager) {
            StaggeredGridLayoutManager staggeredGridLayoutManager = (StaggeredGridLayoutManager) c1l1;
            if (staggeredGridLayoutManager.A0T() == 0) {
                return 0;
            }
            C1LO c1lo = staggeredGridLayoutManager.A06;
            boolean z = staggeredGridLayoutManager.A0F;
            boolean z2 = !z;
            return C1LQ.A01(StaggeredGridLayoutManager.A0J(staggeredGridLayoutManager, z2), StaggeredGridLayoutManager.A0I(staggeredGridLayoutManager, z2), c1lo, staggeredGridLayoutManager, c1li, z);
        }
        if (!(c1l1 instanceof LinearLayoutManager)) {
            return 0;
        }
        LinearLayoutManager linearLayoutManager = (LinearLayoutManager) c1l1;
        if (linearLayoutManager.A0T() == 0) {
            return 0;
        }
        linearLayoutManager.A15();
        C1LO c1lo2 = linearLayoutManager.A06;
        boolean z3 = linearLayoutManager.A0A;
        boolean z4 = !z3;
        return C1LQ.A01(linearLayoutManager.A14(z4), linearLayoutManager.A13(z4), c1lo2, linearLayoutManager, c1li, z3);
    }

    @Override // android.view.View
    public int computeVerticalScrollExtent() {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null || !c1l1.A0m()) {
            return 0;
        }
        C1LI c1li = this.mState;
        if (c1l1 instanceof StaggeredGridLayoutManager) {
            StaggeredGridLayoutManager staggeredGridLayoutManager = (StaggeredGridLayoutManager) c1l1;
            if (staggeredGridLayoutManager.A0T() == 0) {
                return 0;
            }
            C1LO c1lo = staggeredGridLayoutManager.A06;
            boolean z = staggeredGridLayoutManager.A0F;
            boolean z2 = !z;
            return C1LQ.A00(StaggeredGridLayoutManager.A0J(staggeredGridLayoutManager, z2), StaggeredGridLayoutManager.A0I(staggeredGridLayoutManager, z2), c1lo, staggeredGridLayoutManager, c1li, z);
        }
        if (!(c1l1 instanceof LinearLayoutManager)) {
            return 0;
        }
        LinearLayoutManager linearLayoutManager = (LinearLayoutManager) c1l1;
        if (linearLayoutManager.A0T() == 0) {
            return 0;
        }
        linearLayoutManager.A15();
        C1LO c1lo2 = linearLayoutManager.A06;
        boolean z3 = linearLayoutManager.A0A;
        boolean z4 = !z3;
        return C1LQ.A00(linearLayoutManager.A14(z4), linearLayoutManager.A13(z4), c1lo2, linearLayoutManager, c1li, z3);
    }

    @Override // android.view.View
    public int computeVerticalScrollOffset() {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null || !c1l1.A0m()) {
            return 0;
        }
        C1LI c1li = this.mState;
        if (c1l1 instanceof StaggeredGridLayoutManager) {
            return StaggeredGridLayoutManager.A0E(c1li, (StaggeredGridLayoutManager) c1l1);
        }
        if (c1l1 instanceof LinearLayoutManager) {
            return LinearLayoutManager.A0B((LinearLayoutManager) c1l1, c1li);
        }
        return 0;
    }

    @Override // android.view.View
    public int computeVerticalScrollRange() {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null || !c1l1.A0m()) {
            return 0;
        }
        C1LI c1li = this.mState;
        if (c1l1 instanceof StaggeredGridLayoutManager) {
            StaggeredGridLayoutManager staggeredGridLayoutManager = (StaggeredGridLayoutManager) c1l1;
            if (staggeredGridLayoutManager.A0T() == 0) {
                return 0;
            }
            C1LO c1lo = staggeredGridLayoutManager.A06;
            boolean z = staggeredGridLayoutManager.A0F;
            boolean z2 = !z;
            return C1LQ.A01(StaggeredGridLayoutManager.A0J(staggeredGridLayoutManager, z2), StaggeredGridLayoutManager.A0I(staggeredGridLayoutManager, z2), c1lo, staggeredGridLayoutManager, c1li, z);
        }
        if (!(c1l1 instanceof LinearLayoutManager)) {
            return 0;
        }
        LinearLayoutManager linearLayoutManager = (LinearLayoutManager) c1l1;
        if (linearLayoutManager.A0T() == 0) {
            return 0;
        }
        linearLayoutManager.A15();
        C1LO c1lo2 = linearLayoutManager.A06;
        boolean z3 = linearLayoutManager.A0A;
        boolean z4 = !z3;
        return C1LQ.A01(linearLayoutManager.A14(z4), linearLayoutManager.A13(z4), c1lo2, linearLayoutManager, c1li, z3);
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

    public int consumeFlingInHorizontalStretch(int i) {
        return consumeFlingInStretch(i, this.mLeftGlow, this.mRightGlow, getWidth());
    }

    public int consumeFlingInVerticalStretch(int i) {
        return consumeFlingInStretch(i, this.mTopGlow, this.mBottomGlow, getHeight());
    }

    public void consumePendingUpdateOperations() {
        if (this.mFirstLayoutComplete && !this.mDataSetHasChangedAfterLayout) {
            C1LA c1la = this.mAdapterHelper;
            ArrayList arrayList = c1la.A04;
            if (arrayList.size() <= 0) {
                return;
            }
            int i = c1la.A00;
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
        this.mState.A0A = false;
        boolean z = this.mLastAutoMeasureSkippedDueToExact && !(this.mLastAutoMeasureNonExactMeasuredWidth == getWidth() && this.mLastAutoMeasureNonExactMeasuredHeight == getHeight());
        this.mLastAutoMeasureNonExactMeasuredWidth = 0;
        this.mLastAutoMeasureNonExactMeasuredHeight = 0;
        this.mLastAutoMeasureSkippedDueToExact = false;
        if (this.mState.A07 == 1) {
            dispatchLayoutStep1();
        } else {
            C1LA c1la = this.mAdapterHelper;
            if ((c1la.A05.isEmpty() || c1la.A04.isEmpty()) && !z && this.mLayout.A04 == getWidth() && this.mLayout.A02 == getHeight()) {
                this.mLayout.A0c(View.MeasureSpec.makeMeasureSpec(getWidth(), 1073741824), View.MeasureSpec.makeMeasureSpec(getHeight(), 1073741824));
                dispatchLayoutStep3();
            }
        }
        this.mLayout.A0c(View.MeasureSpec.makeMeasureSpec(getWidth(), 1073741824), View.MeasureSpec.makeMeasureSpec(getHeight(), 1073741824));
        dispatchLayoutStep2();
        dispatchLayoutStep3();
    }

    public void dispatchOnScrollStateChanged(int i) {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 != null && (c1l1 instanceof StaggeredGridLayoutManager)) {
            StaggeredGridLayoutManager staggeredGridLayoutManager = (StaggeredGridLayoutManager) c1l1;
            if (i == 0) {
                staggeredGridLayoutManager.A12();
            }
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
            C1L6 c1l6 = (C1L6) list.get(size);
            if (c1l6.itemView.getParent() == this && !c1l6.shouldIgnore() && (i = c1l6.mPendingAccessibilityState) != -1) {
                c1l6.itemView.setImportantForAccessibility(i);
                c1l6.mPendingAccessibilityState = -1;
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
        StringBuilder A0O = AnonymousClass000.A0O(" ");
        A0O.append(super.toString());
        A0O.append(", adapter:");
        A0O.append(this.mAdapter);
        A0O.append(", layout:");
        A0O.append(this.mLayout);
        A0O.append(", context:");
        return AnonymousClass000.A0E(getContext(), A0O);
    }

    public final void fillRemainingScrollValues(C1LI c1li) {
        if (this.mScrollState == 2) {
            OverScroller overScroller = this.mViewFlinger.A01;
            overScroller.getFinalX();
            overScroller.getCurrX();
            overScroller.getFinalY();
            overScroller.getCurrY();
        }
    }

    public View findChildViewUnder(float f, float f2) {
        int A05 = this.mChildHelper.A05();
        while (true) {
            A05--;
            if (A05 < 0) {
                return null;
            }
            View A06 = this.mChildHelper.A06(A05);
            float translationX = A06.getTranslationX();
            float translationY = A06.getTranslationY();
            if (f >= A06.getLeft() + translationX && f <= A06.getRight() + translationX && f2 >= A06.getTop() + translationY && f2 <= A06.getBottom() + translationY) {
                return A06;
            }
        }
    }

    public C1L6 findViewHolderForAdapterPosition(int i) {
        C1L6 c1l6 = null;
        if (!this.mDataSetHasChangedAfterLayout) {
            int childCount = C1LC.A02(this.mChildHelper).getChildCount();
            for (int i2 = 0; i2 < childCount; i2++) {
                C1L6 A01 = C1LC.A01(this, i2);
                if (A01 != null && !AnonymousClass000.A0g(A01.mFlags & 8) && getAdapterPositionInRecyclerView(A01) == i) {
                    C1LC c1lc = this.mChildHelper;
                    if (!c1lc.A02.contains(A01.itemView)) {
                        return A01;
                    }
                    c1l6 = A01;
                }
            }
        }
        return c1l6;
    }

    public C1L6 findViewHolderForItemId(long j) {
        C1LE c1le = this.mAdapter;
        C1L6 c1l6 = null;
        if (c1le != null && c1le.mHasStableIds) {
            int childCount = C1LC.A02(this.mChildHelper).getChildCount();
            for (int i = 0; i < childCount; i++) {
                C1L6 A01 = C1LC.A01(this, i);
                if (A01 != null && !AnonymousClass000.A0g(A01.mFlags & 8) && A01.mItemId == j) {
                    C1LC c1lc = this.mChildHelper;
                    if (!c1lc.A02.contains(A01.itemView)) {
                        return A01;
                    }
                    c1l6 = A01;
                }
            }
        }
        return c1l6;
    }

    public C1L6 findViewHolderForPosition(int i, boolean z) {
        int childCount = C1LC.A02(this.mChildHelper).getChildCount();
        C1L6 c1l6 = null;
        for (int i2 = 0; i2 < childCount; i2++) {
            C1L6 A01 = C1LC.A01(this, i2);
            if (A01 != null && !AnonymousClass000.A0g(A01.mFlags & 8)) {
                if ((z ? A01.mPosition : A01.getLayoutPosition()) == i) {
                    if (!this.mChildHelper.A02.contains(A01.itemView)) {
                        return A01;
                    }
                    c1l6 = A01;
                } else {
                    continue;
                }
            }
        }
        return c1l6;
    }

    /* JADX WARN: Code restructure failed: missing block: B:52:0x00f3, code lost:
    
        if (r6 != false) goto L72;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:30:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x007c A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0099 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00f0  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean fling(int r9, int r10) {
        /*
            Method dump skipped, instructions count: 283
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.fling(int, int):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x003f, code lost:
    
        if (r1 == false) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x006a, code lost:
    
        consumePendingUpdateOperations();
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0071, code lost:
    
        if (findContainingItemView(r9) == null) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0073, code lost:
    
        startInterceptRequestLayout();
        r8.mLayout.A0u(r9, r8.mRecycler, r8.mState, r10);
        stopInterceptRequestLayout(false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0068, code lost:
    
        if (r6 != false) goto L37;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0015, code lost:
    
        if (r8.mLayoutSuppressed != false) goto L10;
     */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00c5  */
    /* JADX WARN: Removed duplicated region for block: B:41:? A[RETURN, SYNTHETIC] */
    @Override // android.view.ViewGroup, android.view.ViewParent
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View focusSearch(android.view.View r9, int r10) {
        /*
            r8 = this;
            X.1LE r0 = r8.mAdapter
            r6 = 1
            r4 = 0
            if (r0 == 0) goto L17
            X.1L1 r0 = r8.mLayout
            if (r0 == 0) goto L17
            int r0 = r8.mLayoutOrScrollCounter
            boolean r0 = X.AnonymousClass000.A0j(r0)
            if (r0 != 0) goto L17
            boolean r1 = r8.mLayoutSuppressed
            r0 = 1
            if (r1 == 0) goto L18
        L17:
            r0 = 0
        L18:
            android.view.FocusFinder r5 = android.view.FocusFinder.getInstance()
            r3 = 0
            if (r0 == 0) goto L99
            r7 = 2
            if (r10 == r7) goto L24
            if (r10 != r6) goto L99
        L24:
            X.1L1 r0 = r8.mLayout
            boolean r0 = r0.A0m()
            if (r0 == 0) goto L41
            r2 = 33
            if (r10 != r7) goto L32
            r2 = 130(0x82, float:1.82E-43)
        L32:
            android.view.View r0 = r5.findNextFocus(r8, r9, r2)
            boolean r1 = X.AnonymousClass000.A0m(r0)
            boolean r0 = androidx.recyclerview.widget.RecyclerView.FORCE_ABS_FOCUS_SEARCH_DIRECTION
            if (r0 == 0) goto L3f
            r10 = r2
        L3f:
            if (r1 != 0) goto L6a
        L41:
            X.1L1 r1 = r8.mLayout
            boolean r0 = r1.A0l()
            if (r0 == 0) goto L82
            int r0 = X.C1L1.A03(r1)
            boolean r2 = X.C0S9.A1N(r0, r6)
            boolean r0 = X.C0S9.A1N(r10, r7)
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
            X.1L1 r2 = r8.mLayout
            X.1L2 r1 = r8.mRecycler
            X.1LI r0 = r8.mState
            r2.A0u(r9, r1, r0, r10)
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
            if (r0 == 0) goto L86
            r8.consumePendingUpdateOperations()
            android.view.View r0 = r8.findContainingItemView(r9)
            if (r0 == 0) goto Lca
            r8.startInterceptRequestLayout()
            X.1L1 r2 = r8.mLayout
            X.1L2 r1 = r8.mRecycler
            X.1LI r0 = r8.mState
            android.view.View r1 = r2.A0u(r9, r1, r0, r10)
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
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null) {
            throw AnonymousClass000.A0A(C0SA.A0N(this, "RecyclerView has no LayoutManager"));
        }
        if (c1l1 instanceof StaggeredGridLayoutManager) {
            return ((StaggeredGridLayoutManager) c1l1).A01 == 0 ? new C1LZ(-2, -1) : new C1LZ(-1, -2);
        }
        LinearLayoutManager linearLayoutManager = (LinearLayoutManager) c1l1;
        return linearLayoutManager instanceof GridLayoutManager ? linearLayoutManager.A01 == 0 ? new C15581La(-2, -1) : new C15581La(-1, -2) : new C1LR(-2, -2);
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 != null) {
            return c1l1 instanceof StaggeredGridLayoutManager ? layoutParams instanceof ViewGroup.MarginLayoutParams ? new C1LZ((ViewGroup.MarginLayoutParams) layoutParams) : new C1LZ(layoutParams) : c1l1 instanceof GridLayoutManager ? layoutParams instanceof ViewGroup.MarginLayoutParams ? new C15581La((ViewGroup.MarginLayoutParams) layoutParams) : new C15581La(layoutParams) : layoutParams instanceof C1LR ? new C1LR((C1LR) layoutParams) : layoutParams instanceof ViewGroup.MarginLayoutParams ? new C1LR((ViewGroup.MarginLayoutParams) layoutParams) : new C1LR(layoutParams);
        }
        throw AnonymousClass000.A0A(C0SA.A0N(this, "RecyclerView has no LayoutManager"));
    }

    public int getAdapterPositionInRecyclerView(C1L6 c1l6) {
        if (!AnonymousClass000.A0g(524 & c1l6.mFlags) && c1l6.isBound()) {
            C1LA c1la = this.mAdapterHelper;
            int i = c1l6.mPosition;
            ArrayList arrayList = c1la.A04;
            int size = arrayList.size();
            for (int i2 = 0; i2 < size; i2++) {
                C14361Et c14361Et = (C14361Et) arrayList.get(i2);
                int i3 = c14361Et.A00;
                if (i3 != 1) {
                    if (i3 != 2) {
                        if (i3 == 8) {
                            if (c14361Et.A02 == i) {
                                i = c14361Et.A01;
                            } else {
                                if (c14361Et.A02 < i) {
                                    i--;
                                }
                                if (c14361Et.A01 <= i) {
                                    i++;
                                }
                            }
                        }
                    } else if (c14361Et.A02 > i) {
                        continue;
                    } else if (c14361Et.A02 + c14361Et.A01 <= i) {
                        i -= c14361Et.A01;
                    }
                } else if (c14361Et.A02 <= i) {
                    i += c14361Et.A01;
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

    public long getChangedHolderKey(C1L6 c1l6) {
        return this.mAdapter.mHasStableIds ? c1l6.mItemId : c1l6.mPosition;
    }

    public long getChildItemId(View view) {
        C1L6 childViewHolderInt;
        C1LE c1le = this.mAdapter;
        if (c1le == null || !c1le.mHasStableIds || (childViewHolderInt = getChildViewHolderInt(view)) == null) {
            return -1L;
        }
        return childViewHolderInt.mItemId;
    }

    public C1MA getItemDecorationAt(int i) {
        ArrayList arrayList = this.mItemDecorations;
        int size = arrayList.size();
        if (i >= 0 && i < size) {
            return (C1MA) arrayList.get(i);
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(i);
        throw new IndexOutOfBoundsException(AnonymousClass000.A0H(" is an invalid index for size ", A0L, size));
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

    public C1Em getRecycledViewPool() {
        C1L2 c1l2 = this.mRecycler;
        C1L2.A02(c1l2);
        return c1l2.A02;
    }

    public boolean hasPendingAdapterUpdates() {
        return !this.mFirstLayoutComplete || this.mDataSetHasChangedAfterLayout || this.mAdapterHelper.A04.size() > 0;
    }

    public void initAdapterManager() {
        this.mAdapterHelper = new C1LA(new C1LY(this));
    }

    public void invalidateItemDecorations() {
        if (this.mItemDecorations.size() != 0) {
            C1L1 c1l1 = this.mLayout;
            if (c1l1 != null) {
                c1l1.A11("Cannot invalidate item decorations during a scroll or layout");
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
        AbstractC15551Kx abstractC15551Kx = this.mItemAnimator;
        return abstractC15551Kx != null && abstractC15551Kx.A09();
    }

    public boolean isComputingLayout() {
        return AnonymousClass000.A0j(this.mLayoutOrScrollCounter);
    }

    public void jumpToPositionForSmoothScroller(int i) {
        if (this.mLayout != null) {
            setScrollState(2);
            this.mLayout.A0a(i);
            awakenScrollBars();
        }
    }

    public void markItemDecorInsetsDirty() {
        int childCount = C1LC.A02(this.mChildHelper).getChildCount();
        for (int i = 0; i < childCount; i++) {
            C0S9.A0I(C1LC.A02(this.mChildHelper).getChildAt(i)).A02 = true;
        }
        ArrayList arrayList = this.mRecycler.A06;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C1LR A0I = C0S9.A0I(C0SA.A0A(arrayList, i2).itemView);
            if (A0I != null) {
                A0I.A02 = true;
            }
        }
    }

    public void markKnownViewsInvalid() {
        int childCount = C1LC.A02(this.mChildHelper).getChildCount();
        for (int i = 0; i < childCount; i++) {
            C1L6 A01 = C1LC.A01(this, i);
            if (A01 != null && !A01.shouldIgnore()) {
                A01.addFlags(6);
            }
        }
        markItemDecorInsetsDirty();
        C1L2 c1l2 = this.mRecycler;
        ArrayList arrayList = c1l2.A06;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C1L6 A0A = C0SA.A0A(arrayList, i2);
            if (A0A != null) {
                A0A.addFlags(6);
                A0A.addChangePayload(null);
            }
        }
        C1LE c1le = c1l2.A08.mAdapter;
        if (c1le == null || !c1le.mHasStableIds) {
            C1L2.A04(c1l2);
        }
    }

    public void offsetChildrenHorizontal(int i) {
        int A05 = this.mChildHelper.A05();
        for (int i2 = 0; i2 < A05; i2++) {
            this.mChildHelper.A06(i2).offsetLeftAndRight(i);
        }
    }

    public void offsetChildrenVertical(int i) {
        int A05 = this.mChildHelper.A05();
        for (int i2 = 0; i2 < A05; i2++) {
            this.mChildHelper.A06(i2).offsetTopAndBottom(i);
        }
    }

    public void offsetPositionRecordsForInsert(int i, int i2) {
        int childCount = C1LC.A02(this.mChildHelper).getChildCount();
        for (int i3 = 0; i3 < childCount; i3++) {
            C1L6 A01 = C1LC.A01(this, i3);
            if (A01 != null && !A01.shouldIgnore() && A01.mPosition >= i) {
                A01.offsetPosition(i2, false);
                this.mState.A0C = true;
            }
        }
        ArrayList arrayList = this.mRecycler.A06;
        int size = arrayList.size();
        for (int i4 = 0; i4 < size; i4++) {
            C1L6 A0A = C0SA.A0A(arrayList, i4);
            if (A0A != null && A0A.mPosition >= i) {
                A0A.offsetPosition(i2, false);
            }
        }
        requestLayout();
    }

    public void offsetPositionRecordsForMove(int i, int i2) {
        int i3;
        int childCount = C1LC.A02(this.mChildHelper).getChildCount();
        int i4 = i;
        int i5 = i2;
        int i6 = 1;
        if (i < i2) {
            i6 = -1;
            i5 = i;
            i4 = i2;
        }
        for (int i7 = 0; i7 < childCount; i7++) {
            C1L6 A01 = C1LC.A01(this, i7);
            if (A01 != null && (i3 = A01.mPosition) >= i5 && i3 <= i4) {
                if (i3 == i) {
                    A01.offsetPosition(i2 - i, false);
                } else {
                    A01.offsetPosition(i6, false);
                }
                this.mState.A0C = true;
            }
        }
        C1L2 c1l2 = this.mRecycler;
        int i8 = 1;
        int i9 = i;
        int i10 = i2;
        if (i < i2) {
            i8 = -1;
            i10 = i;
            i9 = i2;
        }
        ArrayList arrayList = c1l2.A06;
        int size = arrayList.size();
        for (int i11 = 0; i11 < size; i11++) {
            C1L6 A0A = C0SA.A0A(arrayList, i11);
            if (A0A != null && A0A.mPosition >= i10 && A0A.mPosition <= i9) {
                if (A0A.mPosition == i) {
                    A0A.offsetPosition(i2 - i, false);
                } else {
                    A0A.offsetPosition(i8, false);
                }
            }
        }
        requestLayout();
    }

    public void offsetPositionRecordsForRemove(int i, int i2, boolean z) {
        int i3 = i + i2;
        int childCount = C1LC.A02(this.mChildHelper).getChildCount();
        for (int i4 = 0; i4 < childCount; i4++) {
            C1L6 A01 = C1LC.A01(this, i4);
            if (A01 != null && !A01.shouldIgnore()) {
                int i5 = A01.mPosition;
                if (i5 >= i3) {
                    A01.offsetPosition(-i2, z);
                } else if (i5 >= i) {
                    A01.flagRemovedAndOffsetPosition(i - 1, -i2, z);
                }
                this.mState.A0C = true;
            }
        }
        C1L2 c1l2 = this.mRecycler;
        ArrayList arrayList = c1l2.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                requestLayout();
                return;
            }
            C1L6 A0A = C0SA.A0A(arrayList, size);
            if (A0A != null) {
                int i6 = A0A.mPosition;
                if (i6 >= i3) {
                    A0A.offsetPosition(-i2, z);
                } else if (i6 >= i) {
                    A0A.addFlags(8);
                    C1L2.A05(c1l2, size);
                }
            }
        }
    }

    public void onEnterLayoutOrScroll() {
        this.mLayoutOrScrollCounter++;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0039, code lost:
    
        if (r1 != androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x003d, code lost:
    
        if (r2 != androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE) goto L20;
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
            X.1L1 r0 = r5.mLayout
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
            X.1L1 r0 = r5.mLayout
            boolean r0 = r0.A0m()
            if (r0 == 0) goto L4c
            r0 = 9
            float r0 = r6.getAxisValue(r0)
            float r1 = -r0
        L29:
            X.1L1 r0 = r5.mLayout
            boolean r0 = r0.A0l()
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
            X.1L1 r1 = r5.mLayout
            boolean r0 = r1.A0m()
            if (r0 == 0) goto L68
            float r1 = -r2
        L66:
            r2 = 0
            goto L37
        L68:
            boolean r0 = r1.A0l()
            if (r0 == 0) goto L4b
            r1 = 0
            goto L3b
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.onGenericMotionEvent(android.view.MotionEvent):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:45:0x00bb, code lost:
    
        if (r4 != false) goto L45;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.view.ViewGroup
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onInterceptTouchEvent(android.view.MotionEvent r10) {
        /*
            Method dump skipped, instructions count: 272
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
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null) {
            defaultOnMeasure(i, i2);
            return;
        }
        boolean z = false;
        if (!(c1l1 instanceof StaggeredGridLayoutManager ? AnonymousClass000.A0g(((StaggeredGridLayoutManager) c1l1).A00) : c1l1 instanceof LinearLayoutManager)) {
            if (this.mHasFixedSize) {
                c1l1.A08.defaultOnMeasure(i, i2);
                return;
            }
            if (this.mAdapterUpdateDuringMeasure) {
                startInterceptRequestLayout();
                onEnterLayoutOrScroll();
                processAdapterUpdatesAndSetAnimationFlags();
                onExitLayoutOrScroll(true);
                C1LI c1li = this.mState;
                if (c1li.A0B) {
                    c1li.A09 = true;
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
            C1LE c1le = this.mAdapter;
            if (c1le != null) {
                this.mState.A06 = c1le.getItemCount();
            } else {
                this.mState.A06 = 0;
            }
            startInterceptRequestLayout();
            this.mLayout.A08.defaultOnMeasure(i, i2);
            stopInterceptRequestLayout(false);
            this.mState.A09 = false;
            return;
        }
        int mode = View.MeasureSpec.getMode(i);
        int mode2 = View.MeasureSpec.getMode(i2);
        this.mLayout.A08.defaultOnMeasure(i, i2);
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
        this.mLayout.A0c(i, i2);
        this.mState.A0A = true;
        dispatchLayoutStep2();
        this.mLayout.A0b(i, i2);
        C1L1 c1l12 = this.mLayout;
        if ((c1l12 instanceof LinearLayoutManager) && c1l12.A03 != 1073741824 && c1l12.A05 != 1073741824) {
            int A0T = c1l12.A0T();
            int i3 = 0;
            while (true) {
                if (i3 >= A0T) {
                    break;
                }
                ViewGroup.LayoutParams layoutParams = c1l12.A0Y(i3).getLayoutParams();
                if (layoutParams.width < 0 && layoutParams.height < 0) {
                    this.mLayout.A0c(View.MeasureSpec.makeMeasureSpec(getMeasuredWidth(), 1073741824), View.MeasureSpec.makeMeasureSpec(getMeasuredHeight(), 1073741824));
                    this.mState.A0A = true;
                    dispatchLayoutStep2();
                    this.mLayout.A0b(i, i2);
                    break;
                }
                i3++;
            }
        }
        this.mLastAutoMeasureNonExactMeasuredWidth = getMeasuredWidth();
        this.mLastAutoMeasureNonExactMeasuredHeight = getMeasuredHeight();
    }

    @Override // android.view.ViewGroup
    public boolean onRequestFocusInDescendants(int i, Rect rect) {
        if (AnonymousClass000.A0j(this.mLayoutOrScrollCounter)) {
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

    /* JADX WARN: Code restructure failed: missing block: B:46:0x00c3, code lost:
    
        if (r7 == 0) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00d0, code lost:
    
        if (r6 != 0) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00d2, code lost:
    
        setScrollState(1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0161, code lost:
    
        if (r1 != false) goto L53;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onTouchEvent(android.view.MotionEvent r19) {
        /*
            Method dump skipped, instructions count: 466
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
        AbstractC15551Kx abstractC15551Kx = this.mItemAnimator;
        if (abstractC15551Kx != null) {
            abstractC15551Kx.A06();
        }
        C1L1 c1l1 = this.mLayout;
        if (c1l1 != null) {
            c1l1.A0j(this.mRecycler);
            this.mLayout.A0h(this.mRecycler);
        }
        C1L2 c1l2 = this.mRecycler;
        c1l2.A05.clear();
        C1L2.A04(c1l2);
    }

    public void removeItemDecoration(C1MA c1ma) {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 != null) {
            c1l1.A11("Cannot remove item decoration during a scroll  or layout");
        }
        this.mItemDecorations.remove(c1ma);
        if (this.mItemDecorations.isEmpty()) {
            setWillNotDraw(C0S9.A1N(getOverScrollMode(), 2));
        }
        markItemDecorInsetsDirty();
        requestLayout();
    }

    public void removeItemDecorationAt(int i) {
        int size = this.mItemDecorations.size();
        if (i >= 0 && i < size) {
            removeItemDecoration(getItemDecorationAt(i));
        } else {
            StringBuilder A0L = AnonymousClass000.A0L();
            A0L.append(i);
            throw new IndexOutOfBoundsException(AnonymousClass000.A0H(" is an invalid index for size ", A0L, size));
        }
    }

    public void removeOnChildAttachStateChangeListener(C1MH c1mh) {
        List list = this.mOnChildAttachStateListeners;
        if (list != null) {
            list.remove(c1mh);
        }
    }

    public void removeOnItemTouchListener(C1MJ c1mj) {
        this.mOnItemTouchListeners.remove(c1mj);
        if (this.mInterceptingOnItemTouchListener == c1mj) {
            this.mInterceptingOnItemTouchListener = null;
        }
    }

    public void removeOnScrollListener(C1MC c1mc) {
        List list = this.mScrollListeners;
        if (list != null) {
            list.remove(c1mc);
        }
    }

    public void removeRecyclerListener(C1MK c1mk) {
        this.mRecyclerListeners.remove(c1mk);
    }

    public void repositionShadowingViews() {
        C1L6 c1l6;
        int A05 = this.mChildHelper.A05();
        for (int i = 0; i < A05; i++) {
            View A06 = this.mChildHelper.A06(i);
            C1L6 childViewHolder = getChildViewHolder(A06);
            if (childViewHolder != null && (c1l6 = childViewHolder.mShadowingHolder) != null) {
                View view = c1l6.itemView;
                int left = A06.getLeft();
                int top = A06.getTop();
                if (left != view.getLeft() || top != view.getTop()) {
                    view.layout(left, top, view.getWidth() + left, view.getHeight() + top);
                }
            }
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public void requestChildFocus(View view, View view2) {
        C1L7 c1l7 = this.mLayout.A07;
        if ((c1l7 == null || !c1l7.A0A) && !AnonymousClass000.A0j(this.mLayoutOrScrollCounter) && view2 != null) {
            requestChildOnScreen(view, view2);
        }
        super.requestChildFocus(view, view2);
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
        int childCount = C1LC.A02(this.mChildHelper).getChildCount();
        for (int i = 0; i < childCount; i++) {
            C1L6 A01 = C1LC.A01(this, i);
            if (!A01.shouldIgnore()) {
                A01.saveOldPosition();
            }
        }
    }

    @Override // android.view.View
    public void scrollBy(int i, int i2) {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null) {
            Log.e(TAG, "Cannot scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
            return;
        }
        if (this.mLayoutSuppressed) {
            return;
        }
        boolean A0l = c1l1.A0l();
        boolean A0m = c1l1.A0m();
        if (A0l || A0m) {
            if (!A0l) {
                i = 0;
            }
            if (!A0m) {
                i2 = 0;
            }
            scrollByInternal(i, i2, null, 0);
        }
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
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null) {
            Log.e(TAG, "Cannot scroll to position a LayoutManager set. Call setLayoutManager with a non-null argument.");
        } else {
            c1l1.A0a(i);
            awakenScrollBars();
        }
    }

    public void setAccessibilityDelegateCompat(C1LF c1lf) {
        this.mAccessibilityDelegate = c1lf;
        C009507v.A02(this, c1lf);
    }

    public boolean setChildImportantForAccessibilityInternal(C1L6 c1l6, int i) {
        if (!AnonymousClass000.A0j(this.mLayoutOrScrollCounter)) {
            c1l6.itemView.setImportantForAccessibility(i);
            return true;
        }
        c1l6.mPendingAccessibilityState = i;
        this.mPendingAccessibilityImportanceChange.add(c1l6);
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

    public void setEdgeEffectFactory(C1M9 c1m9) {
        this.mEdgeEffectFactory = c1m9;
        invalidateGlows();
    }

    public void setHasFixedSize(boolean z) {
        this.mHasFixedSize = z;
    }

    public void setItemAnimator(AbstractC15551Kx abstractC15551Kx) {
        AbstractC15551Kx abstractC15551Kx2 = this.mItemAnimator;
        if (abstractC15551Kx2 != null) {
            abstractC15551Kx2.A06();
            this.mItemAnimator.A04 = null;
        }
        this.mItemAnimator = abstractC15551Kx;
        if (abstractC15551Kx != null) {
            abstractC15551Kx.A04 = this.mItemAnimatorListener;
        }
    }

    public void setItemViewCacheSize(int i) {
        C1L2 c1l2 = this.mRecycler;
        c1l2.A01 = i;
        c1l2.A08();
    }

    public void setLayoutManager(C1L1 c1l1) {
        if (c1l1 != this.mLayout) {
            stopScroll();
            if (this.mLayout != null) {
                AbstractC15551Kx abstractC15551Kx = this.mItemAnimator;
                if (abstractC15551Kx != null) {
                    abstractC15551Kx.A06();
                }
                this.mLayout.A0j(this.mRecycler);
                this.mLayout.A0h(this.mRecycler);
                C1L2 c1l2 = this.mRecycler;
                c1l2.A05.clear();
                C1L2.A04(c1l2);
                if (this.mIsAttached) {
                    C1L1 c1l12 = this.mLayout;
                    c1l12.A0B = false;
                    c1l12.A0k(this);
                }
                C1L1 c1l13 = this.mLayout;
                c1l13.A08 = null;
                c1l13.A06 = null;
                c1l13.A04 = 0;
                c1l13.A02 = 0;
                c1l13.A05 = 1073741824;
                c1l13.A03 = 1073741824;
                this.mLayout = null;
            } else {
                C1L2 c1l22 = this.mRecycler;
                c1l22.A05.clear();
                C1L2.A04(c1l22);
            }
            C1LC c1lc = this.mChildHelper;
            c1lc.A00.A02();
            List list = c1lc.A02;
            int size = list.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                }
                C15711Ln c15711Ln = (C15711Ln) c1lc.A01;
                C1L6 childViewHolderInt = getChildViewHolderInt((View) list.get(size));
                if (childViewHolderInt != null) {
                    childViewHolderInt.onLeftHiddenState(c15711Ln.A00);
                }
                list.remove(size);
            }
            RecyclerView A02 = C1LC.A02(c1lc);
            int childCount = A02.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = A02.getChildAt(i);
                A02.dispatchChildDetached(childAt);
                childAt.clearAnimation();
            }
            A02.removeAllViews();
            this.mLayout = c1l1;
            if (c1l1 != null) {
                if (c1l1.A08 != null) {
                    StringBuilder A0M = AnonymousClass000.A0M(c1l1, "LayoutManager ");
                    A0M.append(" is already attached to a RecyclerView:");
                    throw AnonymousClass000.A09(AnonymousClass000.A0G(c1l1.A08.exceptionLabel(), A0M));
                }
                c1l1.A08 = this;
                c1l1.A06 = this.mChildHelper;
                c1l1.A04 = getWidth();
                c1l1.A02 = getHeight();
                c1l1.A05 = 1073741824;
                c1l1.A03 = 1073741824;
                if (this.mIsAttached) {
                    this.mLayout.A0B = true;
                }
            }
            this.mRecycler.A08();
            requestLayout();
        }
    }

    @Override // android.view.ViewGroup
    public void setLayoutTransition(LayoutTransition layoutTransition) {
        if (layoutTransition != null) {
            throw AnonymousClass000.A09("Providing a LayoutTransition into RecyclerView is not supported. Please use setItemAnimator() instead for animating changes to the items in this RecyclerView");
        }
        super.setLayoutTransition(null);
    }

    public void setOnFlingListener(C1MI c1mi) {
        this.mOnFlingListener = c1mi;
    }

    public void setOnScrollListener(C1MC c1mc) {
        this.mScrollListener = c1mc;
    }

    public void setPreserveFocusAfterLayout(boolean z) {
        this.mPreserveFocusAfterLayout = z;
    }

    public void setRecycledViewPool(C1Em c1Em) {
        C1L2 c1l2 = this.mRecycler;
        RecyclerView recyclerView = c1l2.A08;
        C1L2.A01(recyclerView.mAdapter, c1l2);
        if (c1l2.A02 != null) {
            r1.A00--;
        }
        c1l2.A02 = c1Em;
        if (c1Em != null && recyclerView.mAdapter != null) {
            c1Em.A00++;
        }
        C1L2.A03(c1l2);
    }

    public void setRecyclerListener(C1MK c1mk) {
        this.mRecyclerListener = c1mk;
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

    public void setViewCacheExtension(C1ML c1ml) {
        this.mRecycler.A03 = c1ml;
    }

    public boolean shouldDeferAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        int contentChangeTypes;
        int i = 0;
        if (!AnonymousClass000.A0j(this.mLayoutOrScrollCounter)) {
            return false;
        }
        if (accessibilityEvent != null && (contentChangeTypes = accessibilityEvent.getContentChangeTypes()) != 0) {
            i = contentChangeTypes;
        }
        this.mEatenAccessibilityChangeFlags |= i;
        return true;
    }

    public void smoothScrollToPosition(int i) {
        String str;
        String str2;
        if (this.mLayoutSuppressed) {
            return;
        }
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null) {
            str = TAG;
            str2 = "Cannot smooth scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.";
        } else {
            if ((c1l1 instanceof StaggeredGridLayoutManager) || (c1l1 instanceof LinearLayoutManager)) {
                C1L7 c1l7 = new C1L7(getContext());
                c1l7.A03 = i;
                c1l1.A0g(c1l7);
                return;
            }
            str = TAG;
            str2 = "You must override smoothScrollToPosition to support smooth scrolling";
        }
        Log.e(str, str2);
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
                onTouchEvent(MotionEvent.obtain(uptimeMillis, uptimeMillis, 3, DECELERATION_RATE, DECELERATION_RATE, 0));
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
        int childCount = C1LC.A02(this.mChildHelper).getChildCount();
        int i5 = i + i2;
        for (int i6 = 0; i6 < childCount; i6++) {
            View childAt = C1LC.A02(this.mChildHelper).getChildAt(i6);
            C1L6 childViewHolderInt = getChildViewHolderInt(childAt);
            if (childViewHolderInt != null && !childViewHolderInt.shouldIgnore() && (i4 = childViewHolderInt.mPosition) >= i && i4 < i5) {
                childViewHolderInt.addFlags(2);
                childViewHolderInt.addChangePayload(obj);
                C0S9.A0I(childAt).A02 = true;
            }
        }
        C1L2 c1l2 = this.mRecycler;
        ArrayList arrayList = c1l2.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C1L6 A0A = C0SA.A0A(arrayList, size);
            if (A0A != null && (i3 = A0A.mPosition) >= i && i3 < i5) {
                A0A.addFlags(2);
                C1L2.A05(c1l2, size);
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v9, types: [X.1M3] */
    static {
        Class cls = Integer.TYPE;
        LAYOUT_MANAGER_CONSTRUCTOR_SIGNATURE = new Class[]{Context.class, AttributeSet.class, cls, cls};
        sQuinticInterpolator = new Interpolator() { // from class: X.1M1
            @Override // android.animation.TimeInterpolator
            public final float getInterpolation(float f) {
                float f2 = f - 1.0f;
                return (f2 * f2 * f2 * f2 * f2) + 1.0f;
            }
        };
        sDefaultEdgeEffectFactory = new C1M9() { // from class: X.1M3
        };
    }

    private void cancelScroll() {
        resetScroll();
        setScrollState(0);
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x0076, code lost:
    
        if (r5.mItemAnimator == null) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void dispatchLayoutStep2() {
        /*
            r5 = this;
            r5.startInterceptRequestLayout()
            r5.onEnterLayoutOrScroll()
            X.1LI r1 = r5.mState
            r0 = 6
            r1.A01(r0)
            X.1LA r0 = r5.mAdapterHelper
            r0.A09()
            X.1LI r1 = r5.mState
            X.1LE r0 = r5.mAdapter
            int r0 = r0.getItemCount()
            r1.A06 = r0
            X.1LI r0 = r5.mState
            r3 = 0
            r0.A05 = r3
            androidx.recyclerview.widget.RecyclerView$SavedState r0 = r5.mPendingSavedState
            if (r0 == 0) goto L60
            X.1LE r0 = r5.mAdapter
            boolean r0 = r0.canRestoreState()
            if (r0 == 0) goto L60
            androidx.recyclerview.widget.RecyclerView$SavedState r0 = r5.mPendingSavedState
            android.os.Parcelable r4 = r0.A00
            if (r4 == 0) goto L5d
            X.1L1 r2 = r5.mLayout
            boolean r0 = r2 instanceof androidx.recyclerview.widget.StaggeredGridLayoutManager
            if (r0 == 0) goto L86
            androidx.recyclerview.widget.StaggeredGridLayoutManager r2 = (androidx.recyclerview.widget.StaggeredGridLayoutManager) r2
            boolean r0 = r4 instanceof androidx.recyclerview.widget.StaggeredGridLayoutManager.SavedState
            if (r0 == 0) goto L5d
            androidx.recyclerview.widget.StaggeredGridLayoutManager$SavedState r4 = (androidx.recyclerview.widget.StaggeredGridLayoutManager.SavedState) r4
            r2.A09 = r4
            int r0 = r2.A02
            r1 = -1
            if (r0 == r1) goto L5a
            r0 = 0
            r4.A09 = r0
            r4.A02 = r3
            r4.A00 = r1
            r4.A03 = r1
            r4.A09 = r0
            r4.A02 = r3
            r4.A01 = r3
            r4.A08 = r0
            r4.A04 = r0
        L5a:
            r2.A0Z()
        L5d:
            r0 = 0
            r5.mPendingSavedState = r0
        L60:
            X.1LI r2 = r5.mState
            r2.A09 = r3
            X.1L1 r1 = r5.mLayout
            X.1L2 r0 = r5.mRecycler
            r1.A0z(r0, r2)
            X.1LI r2 = r5.mState
            r2.A0C = r3
            boolean r0 = r2.A04
            if (r0 == 0) goto L78
            X.1Kx r1 = r5.mItemAnimator
            r0 = 1
            if (r1 != 0) goto L79
        L78:
            r0 = 0
        L79:
            r2.A04 = r0
            r0 = 4
            r2.A07 = r0
            r0 = 1
            r5.onExitLayoutOrScroll(r0)
            r5.stopInterceptRequestLayout(r3)
            return
        L86:
            boolean r0 = r2 instanceof androidx.recyclerview.widget.LinearLayoutManager
            if (r0 == 0) goto L5d
            androidx.recyclerview.widget.LinearLayoutManager r2 = (androidx.recyclerview.widget.LinearLayoutManager) r2
            boolean r0 = r4 instanceof androidx.recyclerview.widget.LinearLayoutManager.SavedState
            if (r0 == 0) goto L5d
            androidx.recyclerview.widget.LinearLayoutManager$SavedState r4 = (androidx.recyclerview.widget.LinearLayoutManager.SavedState) r4
            r2.A05 = r4
            int r1 = r2.A02
            r0 = -1
            if (r1 == r0) goto L9b
            r4.A01 = r0
        L9b:
            r2.A0Z()
            goto L5d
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
            X.1MJ r4 = (X.C1MJ) r4
            r8 = r4
            X.1LB r8 = (X.C1LB) r8
            int r0 = r8.A08
            r3 = 2
            r2 = 1
            if (r0 != r2) goto L7c
            float r1 = r14.getX()
            float r0 = r14.getY()
            boolean r11 = X.C1LB.A01(r8, r1, r0)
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
        C1LR A0I = C0S9.A0I(view);
        Rect rect2 = A0I.A03;
        rect.set((view.getLeft() - rect2.left) - A0I.leftMargin, (view.getTop() - rect2.top) - A0I.topMargin, view.getRight() + rect2.right + A0I.rightMargin, view.getBottom() + rect2.bottom + A0I.bottomMargin);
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

    private float getSplineFlingDistance(int i) {
        float abs = Math.abs(i) * 0.35f;
        float f = this.mPhysicalCoef * 0.015f;
        double log = Math.log(abs / f);
        double d = DECELERATION_RATE;
        return (float) (f * Math.exp((d / (d - 1.0d)) * log));
    }

    private void initAutofill() {
        if (getImportantForAutofill() == 0) {
            setImportantForAutofill(8);
        }
    }

    private void onPointerUp(MotionEvent motionEvent) {
        int actionIndex = motionEvent.getActionIndex();
        if (motionEvent.getPointerId(actionIndex) == this.mScrollPointerId) {
            boolean A0h = AnonymousClass000.A0h(actionIndex);
            this.mScrollPointerId = motionEvent.getPointerId(A0h ? 1 : 0);
            int x = (int) (motionEvent.getX(A0h ? 1 : 0) + 0.5f);
            this.mLastTouchX = x;
            this.mInitialTouchX = x;
            int y = (int) (motionEvent.getY(A0h ? 1 : 0) + 0.5f);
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
        float f2 = DECELERATION_RATE;
        if (edgeEffect3 == null || C09A.A00(edgeEffect3) == DECELERATION_RATE) {
            EdgeEffect edgeEffect4 = this.mRightGlow;
            if (edgeEffect4 != null && C09A.A00(edgeEffect4) != DECELERATION_RATE) {
                if (canScrollHorizontally(1)) {
                    edgeEffect2 = this.mRightGlow;
                    edgeEffect2.onRelease();
                } else {
                    A01 = C09A.A01(this.mRightGlow, width, height);
                    if (C09A.A00(this.mRightGlow) == DECELERATION_RATE) {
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
            A01 = -C09A.A01(this.mLeftGlow, -width, 1.0f - height);
            if (C09A.A00(this.mLeftGlow) == DECELERATION_RATE) {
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
        float f2 = DECELERATION_RATE;
        if (edgeEffect3 == null || C09A.A00(edgeEffect3) == DECELERATION_RATE) {
            EdgeEffect edgeEffect4 = this.mBottomGlow;
            if (edgeEffect4 != null && C09A.A00(edgeEffect4) != DECELERATION_RATE) {
                if (canScrollVertically(1)) {
                    edgeEffect2 = this.mBottomGlow;
                    edgeEffect2.onRelease();
                } else {
                    A01 = C09A.A01(this.mBottomGlow, height, 1.0f - width);
                    if (C09A.A00(this.mBottomGlow) == DECELERATION_RATE) {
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
            A01 = -C09A.A01(this.mTopGlow, -height, width);
            if (C09A.A00(this.mTopGlow) == DECELERATION_RATE) {
                edgeEffect = this.mTopGlow;
                edgeEffect.onRelease();
            }
            f2 = A01;
        }
        invalidate();
        return Math.round(f2 * getHeight());
    }

    public void addRecyclerListener(C1MK c1mk) {
        if (!AnonymousClass000.A0l(c1mk)) {
            throw AnonymousClass000.A09(String.valueOf("'listener' arg cannot be null."));
        }
        this.mRecyclerListeners.add(c1mk);
    }

    public void defaultOnMeasure(int i, int i2) {
        setMeasuredDimension(C1L1.A00(i, getPaddingLeft() + getPaddingRight(), getMinimumWidth()), C1L1.A00(i2, getPaddingTop() + getPaddingBottom(), getMinimumHeight()));
    }

    public void dispatchChildAttached(View view) {
        int size;
        getChildViewHolderInt(view);
        if (this.mOnChildAttachStateListeners == null || r0.size() - 1 < 0) {
            return;
        }
        this.mOnChildAttachStateListeners.get(size);
        throw AnonymousClass000.A0B("onChildViewAttachedToWindow");
    }

    public void dispatchChildDetached(View view) {
        int size;
        getChildViewHolderInt(view);
        if (this.mOnChildAttachStateListeners == null || r0.size() - 1 < 0) {
            return;
        }
        this.mOnChildAttachStateListeners.get(size);
        throw AnonymousClass000.A0B("onChildViewDetachedFromWindow");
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
        return C07U.A00(getScrollingChildHelper(), iArr, null, i, i2, i3, i4, i5);
    }

    @Override // android.view.View
    public boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        onPopulateAccessibilityEvent(accessibilityEvent);
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:36:0x00fa, code lost:
    
        if (r0.draw(r13) == false) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0128, code lost:
    
        if (r1 == false) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x015d, code lost:
    
        if (r1 == false) goto L59;
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void draw(android.graphics.Canvas r13) {
        /*
            Method dump skipped, instructions count: 458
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

    public C1L6 findContainingViewHolder(View view) {
        View findContainingItemView = findContainingItemView(view);
        if (findContainingItemView == null) {
            return null;
        }
        return getChildViewHolder(findContainingItemView);
    }

    public C1LE getAdapter() {
        return this.mAdapter;
    }

    public int getChildAdapterPosition(View view) {
        C1L6 childViewHolderInt = getChildViewHolderInt(view);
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
        C1L6 childViewHolderInt = getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            return childViewHolderInt.getLayoutPosition();
        }
        return -1;
    }

    public int getChildPosition(View view) {
        return getChildAdapterPosition(view);
    }

    public C1L6 getChildViewHolder(View view) {
        ViewParent parent = view.getParent();
        if (parent == null || parent == this) {
            return C0S9.A0I(view).A01;
        }
        throw AnonymousClass000.A09(AnonymousClass000.A0D(this, " is not a direct child of ", AnonymousClass000.A0M(view, "View ")));
    }

    @Override // android.view.ViewGroup
    public boolean getClipToPadding() {
        return this.mClipToPadding;
    }

    public C1LF getCompatAccessibilityDelegate() {
        return this.mAccessibilityDelegate;
    }

    public C1M9 getEdgeEffectFactory() {
        return this.mEdgeEffectFactory;
    }

    public AbstractC15551Kx getItemAnimator() {
        return this.mItemAnimator;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0022, code lost:
    
        if (X.AnonymousClass000.A0g(r1.mFlags & 4) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.graphics.Rect getItemDecorInsetsForChild(android.view.View r9) {
        /*
            r8 = this;
            X.1LR r7 = X.C0S9.A0I(r9)
            boolean r0 = r7.A02
            if (r0 == 0) goto L24
            X.1LI r0 = r8.mState
            boolean r0 = r0.A09
            if (r0 == 0) goto L27
            X.1L6 r1 = r7.A01
            int r0 = r1.mFlags
            r0 = r0 & 2
            boolean r0 = X.AnonymousClass000.A0g(r0)
            if (r0 != 0) goto L24
            int r0 = r1.mFlags
            r0 = r0 & 4
            boolean r0 = X.AnonymousClass000.A0g(r0)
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
            if (r3 >= r4) goto L69
            android.graphics.Rect r0 = r8.mTempRect
            r0.set(r5, r5, r5, r5)
            java.util.ArrayList r0 = r8.mItemDecorations
            r0.get(r3)
            android.graphics.Rect r0 = r8.mTempRect
            r9.getLayoutParams()
            r0.set(r5, r5, r5, r5)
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
        L69:
            r7.A02 = r5
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.RecyclerView.getItemDecorInsetsForChild(android.view.View):android.graphics.Rect");
    }

    public C1L1 getLayoutManager() {
        return this.mLayout;
    }

    public int getMaxFlingVelocity() {
        return this.mMaxFlingVelocity;
    }

    public int getMinFlingVelocity() {
        return this.mMinFlingVelocity;
    }

    public C1MI getOnFlingListener() {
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

    @Override // android.view.View
    public boolean hasNestedScrollingParent() {
        return AnonymousClass000.A0l(getScrollingChildHelper().A01);
    }

    @Override // android.view.View
    public boolean isAttachedToWindow() {
        return this.mIsAttached;
    }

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
        C1L2.A03(this.mRecycler);
        C1L1 c1l1 = this.mLayout;
        if (c1l1 != null) {
            c1l1.A0B = true;
        }
        this.mPostedAnimatorRunner = false;
        if (ALLOW_THREAD_GAP_WORK) {
            ThreadLocal threadLocal = C1L9.A05;
            C1L9 c1l9 = (C1L9) threadLocal.get();
            this.mGapWorker = c1l9;
            if (c1l9 == null) {
                this.mGapWorker = new C1L9();
                Display display = getDisplay();
                float f = 60.0f;
                if (!isInEditMode() && display != null) {
                    float refreshRate = display.getRefreshRate();
                    if (refreshRate >= 30.0f) {
                        f = refreshRate;
                    }
                }
                C1L9 c1l92 = this.mGapWorker;
                c1l92.A00 = (long) (1.0E9f / f);
                threadLocal.set(c1l92);
            }
            this.mGapWorker.A02.add(this);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        C1L9 c1l9;
        super.onDetachedFromWindow();
        AbstractC15551Kx abstractC15551Kx = this.mItemAnimator;
        if (abstractC15551Kx != null) {
            abstractC15551Kx.A06();
        }
        stopScroll();
        int i = 0;
        this.mIsAttached = false;
        C1L1 c1l1 = this.mLayout;
        if (c1l1 != null) {
            c1l1.A0B = false;
            c1l1.A0k(this);
        }
        this.mPendingAccessibilityImportanceChange.clear();
        removeCallbacks(this.mItemAnimatorRunner);
        while (C15681Lk.A03.A18() != null) {
        }
        C1L2 c1l2 = this.mRecycler;
        while (true) {
            ArrayList arrayList = c1l2.A06;
            if (i >= arrayList.size()) {
                break;
            }
            C08770nF.A00(C0SA.A0A(arrayList, i).itemView);
            i++;
        }
        C1L2.A01(c1l2.A08.mAdapter, c1l2);
        for (View view : new C0Kh() { // from class: X.0AB
            @Override // X.C0Kh
            public final Iterator iterator() {
                return new AnonymousClass077(this);
            }
        }) {
            C08780nG c08780nG = (C08780nG) view.getTag(com.oculus.assistant.R.id.pooling_container_listener_holder_tag);
            if (c08780nG == null) {
                c08780nG = new C08780nG();
                view.setTag(com.oculus.assistant.R.id.pooling_container_listener_holder_tag, c08780nG);
            }
            ArrayList arrayList2 = c08780nG.A00;
            int size = arrayList2.size() - 1;
            if (-1 < size) {
                arrayList2.get(size);
                throw AnonymousClass000.A0B("onRelease");
            }
        }
        if (!ALLOW_THREAD_GAP_WORK || (c1l9 = this.mGapWorker) == null) {
            return;
        }
        c1l9.A02.remove(this);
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

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v0 */
    /* JADX WARN: Type inference failed for: r3v1, types: [androidx.recyclerview.widget.LinearLayoutManager$SavedState] */
    /* JADX WARN: Type inference failed for: r3v10, types: [androidx.recyclerview.widget.LinearLayoutManager$SavedState] */
    /* JADX WARN: Type inference failed for: r3v2, types: [androidx.recyclerview.widget.StaggeredGridLayoutManager$SavedState] */
    /* JADX WARN: Type inference failed for: r3v3, types: [android.os.Parcelable] */
    /* JADX WARN: Type inference failed for: r3v4, types: [android.os.Parcelable] */
    /* JADX WARN: Type inference failed for: r3v5, types: [androidx.recyclerview.widget.StaggeredGridLayoutManager$SavedState] */
    /* JADX WARN: Type inference failed for: r3v6, types: [androidx.recyclerview.widget.StaggeredGridLayoutManager$SavedState] */
    /* JADX WARN: Type inference failed for: r3v9, types: [androidx.recyclerview.widget.LinearLayoutManager$SavedState] */
    @Override // android.view.View
    public Parcelable onSaveInstanceState() {
        ?? r3;
        int i;
        int A06;
        int A03;
        int[] iArr;
        SavedState savedState = new SavedState(super.onSaveInstanceState());
        SavedState savedState2 = this.mPendingSavedState;
        if (savedState2 != null) {
            r3 = savedState2.A00;
        } else {
            C1L1 c1l1 = this.mLayout;
            if (c1l1 != null) {
                if (c1l1 instanceof StaggeredGridLayoutManager) {
                    StaggeredGridLayoutManager staggeredGridLayoutManager = (StaggeredGridLayoutManager) c1l1;
                    StaggeredGridLayoutManager.SavedState savedState3 = staggeredGridLayoutManager.A09;
                    if (savedState3 != null) {
                        r3 = new StaggeredGridLayoutManager.SavedState(savedState3);
                    } else {
                        r3 = new StaggeredGridLayoutManager.SavedState();
                        r3.A07 = staggeredGridLayoutManager.A0D;
                        r3.A05 = staggeredGridLayoutManager.A0B;
                        r3.A06 = staggeredGridLayoutManager.A0C;
                        AnonymousClass165 anonymousClass165 = staggeredGridLayoutManager.A08;
                        if (anonymousClass165 == null || (iArr = anonymousClass165.A01) == null) {
                            r3.A01 = 0;
                        } else {
                            r3.A08 = iArr;
                            r3.A01 = iArr.length;
                            r3.A04 = anonymousClass165.A00;
                        }
                        if (staggeredGridLayoutManager.A0T() > 0) {
                            r3.A00 = staggeredGridLayoutManager.A0B ? StaggeredGridLayoutManager.A0G(staggeredGridLayoutManager) : StaggeredGridLayoutManager.A0F(staggeredGridLayoutManager);
                            View A0I = staggeredGridLayoutManager.A0E ? StaggeredGridLayoutManager.A0I(staggeredGridLayoutManager, true) : StaggeredGridLayoutManager.A0J(staggeredGridLayoutManager, true);
                            r3.A03 = A0I == null ? -1 : C1L1.A02(A0I);
                            int i2 = staggeredGridLayoutManager.A05;
                            r3.A02 = i2;
                            r3.A09 = new int[i2];
                            for (int i3 = 0; i3 < i2; i3++) {
                                boolean z = staggeredGridLayoutManager.A0B;
                                C1LD c1ld = staggeredGridLayoutManager.A0H[i3];
                                if (z) {
                                    A06 = c1ld.A05(UNDEFINED_DURATION);
                                    if (A06 != Integer.MIN_VALUE) {
                                        A03 = staggeredGridLayoutManager.A06.A01();
                                        A06 -= A03;
                                        r3.A09[i3] = A06;
                                    } else {
                                        r3.A09[i3] = A06;
                                    }
                                } else {
                                    A06 = c1ld.A06(UNDEFINED_DURATION);
                                    if (A06 != Integer.MIN_VALUE) {
                                        A03 = staggeredGridLayoutManager.A06.A03();
                                        A06 -= A03;
                                        r3.A09[i3] = A06;
                                    } else {
                                        r3.A09[i3] = A06;
                                    }
                                }
                            }
                        } else {
                            r3.A00 = -1;
                            r3.A03 = -1;
                            r3.A02 = 0;
                        }
                    }
                } else if (c1l1 instanceof LinearLayoutManager) {
                    LinearLayoutManager linearLayoutManager = (LinearLayoutManager) c1l1;
                    LinearLayoutManager.SavedState savedState4 = linearLayoutManager.A05;
                    if (savedState4 != null) {
                        r3 = new LinearLayoutManager.SavedState(savedState4);
                    } else {
                        LinearLayoutManager.SavedState savedState5 = new LinearLayoutManager.SavedState();
                        if (linearLayoutManager.A0T() > 0) {
                            linearLayoutManager.A15();
                            boolean z2 = linearLayoutManager.A07;
                            boolean z3 = linearLayoutManager.A09;
                            boolean z4 = z2 ^ z3;
                            r3.A02 = z4;
                            if (z4) {
                                View A0Y = linearLayoutManager.A0Y(z3 ? 0 : linearLayoutManager.A0T() - 1);
                                r3.A00 = linearLayoutManager.A06.A01() - linearLayoutManager.A06.A05(A0Y);
                                i = C1L1.A02(A0Y);
                            } else {
                                View A0Y2 = linearLayoutManager.A0Y(z3 ? linearLayoutManager.A0T() - 1 : 0);
                                r3.A01 = C1L1.A02(A0Y2);
                                r3.A00 = linearLayoutManager.A06.A08(A0Y2) - linearLayoutManager.A06.A03();
                            }
                        } else {
                            i = -1;
                        }
                        r3.A01 = i;
                        r3 = savedState5;
                    }
                }
            }
            r3 = 0;
        }
        savedState.A00 = r3;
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
        C1LC c1lc = this.mChildHelper;
        C1M7 c1m7 = c1lc.A01;
        int indexOfChild = ((C15711Ln) c1m7).A00.indexOfChild(view);
        boolean z = true;
        if (indexOfChild == -1) {
            C1LC.A04(view, c1lc);
        } else {
            C15641Lg c15641Lg = c1lc.A00;
            if (!c15641Lg.A06(indexOfChild)) {
                z = false;
                stopInterceptRequestLayout(!z);
                return z;
            }
            c15641Lg.A07(indexOfChild);
            C1LC.A04(view, c1lc);
            RecyclerView recyclerView = ((C15711Ln) c1m7).A00;
            View childAt = recyclerView.getChildAt(indexOfChild);
            if (childAt != null) {
                recyclerView.dispatchChildDetached(childAt);
                childAt.clearAnimation();
            }
            recyclerView.removeViewAt(indexOfChild);
        }
        C1L6 childViewHolderInt = getChildViewHolderInt(view);
        this.mRecycler.A0C(childViewHolderInt);
        this.mRecycler.A0B(childViewHolderInt);
        stopInterceptRequestLayout(!z);
        return z;
    }

    @Override // android.view.ViewGroup
    public void removeDetachedView(View view, boolean z) {
        C1L6 childViewHolderInt = getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            if (childViewHolderInt.isTmpDetached()) {
                childViewHolderInt.clearTmpDetachFlag();
            } else if (!childViewHolderInt.shouldIgnore()) {
                throw AnonymousClass000.A09(AnonymousClass000.A0G(exceptionLabel(), AnonymousClass000.A0M(childViewHolderInt, "Called removeDetachedView with a view which is not flagged as tmp detached.")));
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
        int A0s = i != 0 ? this.mLayout.A0s(this.mRecycler, this.mState, i) : 0;
        int A0t = i2 != 0 ? this.mLayout.A0t(this.mRecycler, this.mState, i2) : 0;
        Trace.endSection();
        repositionShadowingViews();
        onExitLayoutOrScroll(true);
        stopInterceptRequestLayout(false);
        if (iArr != null) {
            iArr[0] = A0s;
            iArr[1] = A0t;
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
        C07U scrollingChildHelper = getScrollingChildHelper();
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
            Log.w(TAG, AnonymousClass002.A05("setScrollingTouchSlop(): bad argument constant ", "; using default value", i));
        }
        scaledTouchSlop = viewConfiguration.getScaledTouchSlop();
        this.mTouchSlop = scaledTouchSlop;
    }

    public boolean startNestedScroll(int i, int i2) {
        return getScrollingChildHelper().A04(i, i2);
    }

    @Override // android.view.View
    public void stopNestedScroll() {
        getScrollingChildHelper().A01(0);
    }

    public void getDecoratedBoundsWithMargins(View view, Rect rect) {
        getDecoratedBoundsWithMarginsInt(view, rect);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchRestoreInstanceState(SparseArray sparseArray) {
        dispatchThawSelfOnly(sparseArray);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchSaveInstanceState(SparseArray sparseArray) {
        dispatchFreezeSelfOnly(sparseArray);
    }

    public void setLayoutFrozen(boolean z) {
        suppressLayout(z);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void addFocusables(ArrayList arrayList, int i, int i2) {
        super.addFocusables(arrayList, i, i2);
    }

    public RecyclerView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, com.oculus.assistant.R.attr.recyclerViewStyle);
    }

    public void addItemDecoration(C1MA c1ma) {
        addItemDecoration(c1ma, -1);
    }

    public boolean dispatchNestedPreScroll(int i, int i2, int[] iArr, int[] iArr2, int i3) {
        return getScrollingChildHelper().A05(i, i2, iArr, iArr2, i3);
    }

    public final void dispatchNestedScroll(int i, int i2, int i3, int i4, int[] iArr, int i5, int[] iArr2) {
        C07U.A00(getScrollingChildHelper(), iArr, iArr2, i, i2, i3, i4, i5);
    }

    public C1L6 findViewHolderForPosition(int i) {
        return findViewHolderForPosition(i, false);
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 != null) {
            Context context = getContext();
            if (c1l1 instanceof StaggeredGridLayoutManager) {
                return new C1LZ(context, attributeSet);
            }
            if (c1l1 instanceof GridLayoutManager) {
                return new C15581La(context, attributeSet);
            }
            return new C1LR(context, attributeSet);
        }
        throw AnonymousClass000.A0A(C0SA.A0N(this, "RecyclerView has no LayoutManager"));
    }

    public boolean hasNestedScrollingParent(int i) {
        ViewParent viewParent;
        C07U scrollingChildHelper = getScrollingChildHelper();
        if (i != 0) {
            if (i == 1) {
                viewParent = scrollingChildHelper.A00;
            }
            return false;
        }
        viewParent = scrollingChildHelper.A01;
        if (viewParent != null) {
            return true;
        }
        return false;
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

    public void smoothScrollBy(int i, int i2) {
        smoothScrollBy(i, i2, null);
    }

    @Override // android.view.View
    public boolean startNestedScroll(int i) {
        return getScrollingChildHelper().A04(i, 0);
    }

    public void stopNestedScroll(int i) {
        getScrollingChildHelper().A01(i);
    }

    public RecyclerView(Context context) {
        this(context, null);
    }

    @Override // android.view.View
    public boolean dispatchNestedScroll(int i, int i2, int i3, int i4, int[] iArr) {
        return C07U.A00(getScrollingChildHelper(), iArr, null, i, i2, i3, i4, 0);
    }

    public void smoothScrollBy(int i, int i2, Interpolator interpolator, int i3, boolean z) {
        C1L1 c1l1 = this.mLayout;
        if (c1l1 == null) {
            Log.e(TAG, "Cannot smooth scroll without a LayoutManager set. Call setLayoutManager with a non-null argument.");
            return;
        }
        if (this.mLayoutSuppressed) {
            return;
        }
        if (!c1l1.A0l()) {
            i = 0;
        }
        if (!c1l1.A0m()) {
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
        this.mViewFlinger.A02(i, i2, interpolator, i3);
    }

    public void smoothScrollBy(int i, int i2, Interpolator interpolator) {
        smoothScrollBy(i, i2, interpolator, UNDEFINED_DURATION);
    }
}

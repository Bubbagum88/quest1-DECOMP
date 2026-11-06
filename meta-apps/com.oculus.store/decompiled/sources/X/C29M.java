package X;

import android.content.Context;
import android.content.res.Configuration;
import android.graphics.BlendMode;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.ViewStructure;
import android.view.accessibility.AccessibilityManager;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.config.ReactFeatureFlags;
import com.oculus.store.R;
import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;

/* renamed from: X.29M, reason: invalid class name */
/* loaded from: classes.dex */
public class C29M extends ViewGroup implements InterfaceC44662Bl, InterfaceC425322i, AnonymousClass239, InterfaceC425722m, InterfaceC44982Cr, AnonymousClass238 {
    public static final int ARRAY_CAPACITY_INCREMENT = 12;
    public static final C48172Ss Companion = new C48172Ss();
    public static final ViewGroup.LayoutParams defaultLayoutParam = new ViewGroup.LayoutParams(0, 0);
    public C2AZ _overflow;
    public boolean _removeClippedSubviews;
    public AccessibilityManager.AccessibilityStateChangeListener accessibilityStateChangeListener;
    public View[] allChildren;
    public int allChildrenCount;
    public List<String> axOrderList;
    public float backfaceOpacity;
    public boolean backfaceVisible;
    public ViewOnLayoutChangeListenerC44792By childrenLayoutChangeListener;
    public Set<Integer> childrenRemovedWhileTransitioning;
    public Rect clippingRect;
    public boolean focusOnAttach;
    public Boolean hasElevatedDescendantCache;
    public Rect hitSlopRect;
    public volatile boolean inSubviewClippingLoop;
    public ReadableMap nativeBackgroundMap;
    public ReadableMap nativeForegroundMap;
    public boolean needsOffscreenAlphaCompositing;
    public InterfaceC427723j onInterceptTouchEventListener;
    public final Rect overflowInset;
    public AnonymousClass235 pointerEvents;
    public int recycleCount;

    public C29M(Context context) {
        super(context);
        this.overflowInset = new Rect();
        this.pointerEvents = AnonymousClass235.A02;
        initView();
        this._overflow = C2AZ.A04;
    }

    public static void A04(ViewGroup viewGroup, int i) {
        View childAt = viewGroup.getChildAt(i);
        if (childAt instanceof C2EH) {
            ((C2EH) childAt).saveDefinition();
        }
    }

    public static void A05(C47482Pw c47482Pw, C47482Pw c47482Pw2, Integer num, AbstractCollection abstractCollection) {
        C47482Pw[] c47482PwArr = {c47482Pw, c47482Pw2};
        C47472Pv c47472Pv = new C47472Pv();
        c47472Pv.A00 = num;
        c47472Pv.A01 = c47482PwArr;
        abstractCollection.add(c47472Pv);
    }

    public static float[] A06(C2EH c2eh, float[] fArr) {
        float[] fArr2 = new float[2];
        c2eh.mInvMatrix.mapPoints(fArr2, fArr);
        c2eh.mInvTransform.mapPoints(fArr2);
        return fArr2;
    }

    private final void addInArray(View view, int i) {
        View[] viewArr = this.allChildren;
        if (viewArr == null) {
            throw new IllegalStateException("Required value was null.");
        }
        int i2 = this.allChildrenCount;
        int length = viewArr.length;
        if (i == i2) {
            if (length == i2) {
                View[] viewArr2 = new View[length + 12];
                System.arraycopy(viewArr, 0, viewArr2, 0, length);
                this.allChildren = viewArr2;
                viewArr = viewArr2;
            }
            int i3 = this.allChildrenCount;
            this.allChildrenCount = i3 + 1;
            viewArr[i3] = view;
            return;
        }
        if (i >= i2) {
            throw new IndexOutOfBoundsException(AbstractC10410d4.A0L("index=", " count=", i, i2));
        }
        if (length == i2) {
            View[] viewArr3 = new View[length + 12];
            System.arraycopy(viewArr, 0, viewArr3, 0, i);
            System.arraycopy(viewArr, i, viewArr3, i + 1, i2 - i);
            this.allChildren = viewArr3;
            viewArr = viewArr3;
        } else {
            System.arraycopy(viewArr, i, viewArr, i + 1, i2 - i);
        }
        viewArr[i] = view;
        this.allChildrenCount++;
    }

    private final boolean anyDescendantHasElevation(ViewGroup viewGroup) {
        C29M c29m;
        int childCount;
        boolean zAnyDescendantHasElevation;
        C29M c29m2;
        if ((viewGroup instanceof C29M) && (c29m = (C29M) viewGroup) != null && c29m.getRemoveClippedSubviews()) {
            childCount = c29m.allChildrenCount;
        } else {
            c29m = null;
            childCount = viewGroup.getChildCount();
        }
        for (int i = 0; i < childCount; i++) {
            View childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid = c29m != null ? c29m.getChildAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(i) : viewGroup.getChildAt(i);
            if (childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid != null) {
                if (childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid.getElevation() <= 0.0f) {
                    if ((childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid instanceof C29M) && (c29m2 = (C29M) childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid) != null) {
                        zAnyDescendantHasElevation = c29m2.hasElevatedDescendant$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid();
                    } else if (childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid instanceof ViewGroup) {
                        zAnyDescendantHasElevation = anyDescendantHasElevation((ViewGroup) childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid);
                    } else {
                        continue;
                    }
                    if (zAnyDescendantHasElevation) {
                    }
                }
                return true;
            }
        }
        return false;
    }

    private final void checkViewClippingTag(View view, boolean z) {
        if (this.inSubviewClippingLoop) {
            Object tag = view.getTag(R.id.view_clipped);
            if (!Boolean.valueOf(z).equals(tag)) {
                StringBuilder sb = new StringBuilder("View clipping tag mismatch: tag=");
                sb.append(tag);
                sb.append(" expected=");
                sb.append(z);
                ReactSoftExceptionLogger.A00("ReactViewGroup.onViewRemoved", new C1FH(sb.toString()));
            }
        }
        view.setTag(R.id.view_clipped, this._removeClippedSubviews ? Boolean.valueOf(z) : null);
    }

    private final int indexOfChildInAllChildren(View view) {
        int i = this.allChildrenCount;
        View[] viewArr = this.allChildren;
        if (viewArr == null) {
            throw new IllegalStateException("Required value was null.");
        }
        for (int i2 = 0; i2 < i; i2++) {
            if (viewArr[i2] == view) {
                return i2;
            }
        }
        return -1;
    }

    private final void initView() {
        setClipChildren(false);
        this._removeClippedSubviews = false;
        this.inSubviewClippingLoop = false;
        this.allChildren = null;
        this.allChildrenCount = 0;
        this.clippingRect = null;
        this.hitSlopRect = null;
        this.axOrderList = null;
        this._overflow = C2AZ.A04;
        setPointerEvents(AnonymousClass235.A02);
        this.childrenLayoutChangeListener = null;
        this.onInterceptTouchEventListener = null;
        this.needsOffscreenAlphaCompositing = false;
        this.hasElevatedDescendantCache = null;
        this.backfaceOpacity = 1.0f;
        this.backfaceVisible = true;
        this.childrenRemovedWhileTransitioning = null;
        this.nativeBackgroundMap = null;
        this.nativeForegroundMap = null;
    }

    private final boolean isChildRemovedWhileTransitioning(View view) {
        Set<Integer> set = this.childrenRemovedWhileTransitioning;
        return set != null && set.contains(Integer.valueOf(view.getId()));
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0025 A[PHI: r3
  0x0025: PHI (r3v1 boolean) = (r3v0 boolean), (r3v3 boolean) binds: [B:10:0x001f, B:12:0x0023] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean isViewClipped(android.view.View r9, java.lang.Integer r10) {
        /*
            r8 = this;
            if (r9 == 0) goto L65
            r0 = 2131362157(0x7f0a016d, float:1.8344087E38)
            java.lang.Object r0 = r9.getTag(r0)
            if (r0 == 0) goto L12
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            boolean r7 = r0.booleanValue()
        L11:
            return r7
        L12:
            android.view.ViewParent r6 = r9.getParent()
            boolean r5 = r8.isChildRemovedWhileTransitioning(r9)
            r7 = 0
            r4 = 1
            if (r10 == 0) goto L56
            r3 = 1
            if (r6 == 0) goto L25
            r3 = 0
            r2 = 1
            if (r6 == r8) goto L26
        L25:
            r2 = 0
        L26:
            java.lang.String r0 = "View missing clipping tag: index="
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>(r0)
            r1.append(r10)
            java.lang.String r0 = " parentNull="
            r1.append(r0)
            r1.append(r3)
            java.lang.String r0 = " parentThis="
            r1.append(r0)
            r1.append(r2)
            java.lang.String r0 = " transitioning="
            r1.append(r0)
            r1.append(r5)
            java.lang.String r0 = r1.toString()
            X.1FH r1 = new X.1FH
            r1.<init>(r0)
            java.lang.String r0 = "ReactViewGroup.isViewClipped"
            com.facebook.react.bridge.ReactSoftExceptionLogger.A00(r0, r1)
        L56:
            if (r6 == 0) goto L64
            if (r5 != 0) goto L64
            if (r6 == r8) goto L11
            java.lang.String r1 = "Check failed."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L64:
            return r4
        L65:
            java.lang.String r1 = "Required value was null."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29M.isViewClipped(android.view.View, java.lang.Integer):boolean");
    }

    private final void removeFromArray(int i) {
        View[] viewArr = this.allChildren;
        if (viewArr == null) {
            throw new IllegalStateException("Required value was null.");
        }
        int i2 = this.allChildrenCount;
        int i3 = i2 - 1;
        if (i != i3) {
            if (i < 0 || i >= i2) {
                throw new IndexOutOfBoundsException();
            }
            System.arraycopy(viewArr, i + 1, viewArr, i, (i2 - i) - 1);
            i3 = this.allChildrenCount - 1;
        }
        this.allChildrenCount = i3;
        viewArr[i3] = null;
    }

    private final void resetPointerEvents() {
        setPointerEvents(AnonymousClass235.A02);
    }

    private final void safeAddChildrenForAccessibility(ArrayList<View> arrayList) {
        try {
            super.addChildrenForAccessibility(arrayList);
        } catch (IllegalArgumentException e) {
            String message = e.getMessage();
            if (message == null || !AbstractC11310eY.A0C(message, "descendant of this view", false)) {
                throw e;
            }
            ReactSoftExceptionLogger.A00("ReactViewGroup.addChildrenForAccessibility", e);
        }
    }

    private final void trackChildViewTransition(int i) {
        Set linkedHashSet = this.childrenRemovedWhileTransitioning;
        if (linkedHashSet == null) {
            linkedHashSet = new LinkedHashSet();
            this.childrenRemovedWhileTransitioning = linkedHashSet;
        }
        linkedHashSet.add(Integer.valueOf(i));
    }

    private final void updateBackgroundDrawable(Drawable drawable) {
        super.setBackground(drawable);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void updateClippingToRect$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid$default(C29M c29m, Rect rect, Set set, int i, Object obj) {
        if (obj != null) {
            throw AnonymousClass000.A0q("Super calls with default arguments not supported in this target, function: updateClippingToRect");
        }
        if ((i & 2) != 0) {
            set = null;
        }
        c29m.updateClippingToRect$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(rect, set);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateSubviewClipStatus(View view) {
        if (!this._removeClippedSubviews || getParent() == null) {
            return;
        }
        Rect rect = this.clippingRect;
        if (rect == null) {
            throw new IllegalStateException("Required value was null.");
        }
        View[] viewArr = this.allChildren;
        if (viewArr == null) {
            throw new IllegalStateException("Required value was null.");
        }
        if (rect.intersects(view.getLeft(), view.getTop(), view.getRight(), view.getBottom()) != (!isViewClipped(view, null))) {
            this.inSubviewClippingLoop = true;
            int i = this.allChildrenCount;
            int i2 = 0;
            int i3 = 0;
            while (true) {
                if (i2 >= i) {
                    break;
                }
                View view2 = viewArr[i2];
                if (view2 == view) {
                    updateSubviewClipStatus(rect, i2, i3, null);
                    break;
                } else {
                    if (isViewClipped(view2, Integer.valueOf(i2))) {
                        i3++;
                    }
                    i2++;
                }
            }
            this.inSubviewClippingLoop = false;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void updateSubviewClipStatus$default(C29M c29m, Rect rect, int i, int i2, Set set, int i3, Object obj) {
        if (obj != null) {
            throw AnonymousClass000.A0q("Super calls with default arguments not supported in this target, function: updateSubviewClipStatus");
        }
        if ((i3 & 8) != 0) {
            set = null;
        }
        c29m.updateSubviewClipStatus(rect, i, i2, set);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void addChildrenForAccessibility(ArrayList<View> arrayList) {
        C12060fs.A0P(arrayList, 0);
        Object tag = getTag(R.id.accessibility_order_parent);
        List<String> list = tag instanceof C29M ? ((C29M) tag).axOrderList : null;
        List<String> list2 = this.axOrderList;
        int i = 0;
        if (list2 == null) {
            if (list == null || !isFocusable()) {
                safeAddChildrenForAccessibility(arrayList);
                return;
            }
            if (!isFocusable() || (getContentDescription() != null && !C12060fs.areEqual(getContentDescription(), ""))) {
                if (!isFocusable() || getContentDescription() == null) {
                    return;
                }
                C12060fs.areEqual(getContentDescription(), "");
                return;
            }
            safeAddChildrenForAccessibility(arrayList);
            int childCount = getChildCount();
            while (i < childCount) {
                C440729c c440729c = C440729c.A00;
                View childAt = getChildAt(i);
                C12060fs.A0L(childAt);
                c440729c.A03(childAt, list);
                i++;
            }
            return;
        }
        AccessibilityManager accessibilityManager = (AccessibilityManager) getContext().getSystemService("accessibility");
        if (this.accessibilityStateChangeListener == null && accessibilityManager != null) {
            AccessibilityManager.AccessibilityStateChangeListener accessibilityStateChangeListener = new AccessibilityManager.AccessibilityStateChangeListener() { // from class: X.2Ac
                @Override // android.view.accessibility.AccessibilityManager.AccessibilityStateChangeListener
                public final void onAccessibilityStateChanged(boolean z) {
                    if (z) {
                        return;
                    }
                    C29M c29m = this.A00;
                    int childCount2 = c29m.getChildCount();
                    for (int i2 = 0; i2 < childCount2; i2++) {
                        C440729c.A01(C12060fs.A05(i2, c29m));
                    }
                }
            };
            accessibilityManager.addAccessibilityStateChangeListener(accessibilityStateChangeListener);
            this.accessibilityStateChangeListener = accessibilityStateChangeListener;
        }
        int size = list2.size();
        View[] viewArr = new View[size];
        int childCount2 = getChildCount();
        for (int i2 = 0; i2 < childCount2; i2++) {
            C440729c c440729c2 = C440729c.A00;
            View childAt2 = getChildAt(i2);
            C12060fs.A0L(childAt2);
            c440729c2.A02(childAt2, this, list2, viewArr);
        }
        while (i < size) {
            View view = viewArr[i];
            if (view != null) {
                if (view.isFocusable()) {
                    arrayList.add(view);
                } else {
                    view.addChildrenForAccessibility(arrayList);
                }
            }
            i++;
        }
    }

    public final void addViewWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(final View view, int i) {
        C12060fs.A0P(view, 0);
        if (!this._removeClippedSubviews) {
            throw new IllegalStateException("Check failed.");
        }
        view.setTag(R.id.view_clipped, true);
        addInArray(view, i);
        Rect rect = this.clippingRect;
        if (rect == null) {
            throw new IllegalStateException("Required value was null.");
        }
        View[] viewArr = this.allChildren;
        if (viewArr == null) {
            throw new IllegalStateException("Required value was null.");
        }
        this.inSubviewClippingLoop = true;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            if (isViewClipped(viewArr[i3], Integer.valueOf(i3))) {
                i2++;
            }
        }
        updateSubviewClipStatus(rect, i, i2, null);
        this.inSubviewClippingLoop = false;
        view.addOnLayoutChangeListener(this.childrenLayoutChangeListener);
        if (view instanceof InterfaceC427623i) {
            AnonymousClass075.A00(new Runnable(this) { // from class: X.23o
                public static final String __redex_internal_original_name = "ReactViewGroup$addViewWithSubviewClippingEnabled$1";
                public final /* synthetic */ C29M A01;

                {
                    this.A01 = this;
                }

                @Override // java.lang.Runnable
                public final void run() {
                    View view2 = view;
                    if (view2.isShown()) {
                        return;
                    }
                    int id = view2.getId();
                    int id2 = this.A01.getId();
                    StringBuilder sb = new StringBuilder("Child view has been added to Parent view in which it is clipped and not visible. This is not legal for this particular child view. Child: [");
                    sb.append(id);
                    sb.append("] ");
                    sb.append(view2);
                    sb.append(" Parent: [");
                    sb.append(id2);
                    sb.append("] ");
                    sb.append(this);
                    ReactSoftExceptionLogger.A00("ReactClippingProhibitedView", new C1FH(sb.toString()));
                }
            });
        }
    }

    public final void applyNativeBackground$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(ReadableMap readableMap) {
        this.nativeBackgroundMap = readableMap;
        C45392Fa.A07(readableMap != null ? AbstractC41831zW.A00(C12060fs.A03(this), readableMap) : null, this);
    }

    public final void applyNativeForeground$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(ReadableMap readableMap) {
        this.nativeForegroundMap = readableMap;
        setForeground(readableMap != null ? AbstractC41831zW.A00(C12060fs.A03(this), readableMap) : null);
    }

    public final void cleanUpAxOrderListener() {
        AccessibilityManager accessibilityManager;
        AccessibilityManager.AccessibilityStateChangeListener accessibilityStateChangeListener;
        Object systemService = getContext().getSystemService("accessibility");
        if ((systemService instanceof AccessibilityManager) && (accessibilityManager = (AccessibilityManager) systemService) != null && (accessibilityStateChangeListener = this.accessibilityStateChangeListener) != null) {
            accessibilityManager.removeAccessibilityStateChangeListener(accessibilityStateChangeListener);
        }
        this.accessibilityStateChangeListener = null;
    }

    public final void clearFocusFromJS$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        this.focusOnAttach = false;
        super.clearFocus();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchDraw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        if (this._overflow != C2AZ.A04 || getTag(R.id.filter) != null) {
            C45392Fa.A06(canvas, this, null);
        }
        super.dispatchDraw(canvas);
    }

    @Override // android.view.View
    public boolean dispatchGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (AbstractC428123n.A02(this.pointerEvents)) {
            return super.dispatchGenericMotionEvent(motionEvent);
        }
        return false;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchProvideStructure(ViewStructure viewStructure) {
        C12060fs.A0P(viewStructure, 0);
        try {
            super.dispatchProvideStructure(viewStructure);
        } catch (NullPointerException e) {
            AbstractC25841Lg.A07("ReactNative", "NullPointerException when executing dispatchProvideStructure", e);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchSetPressed(boolean z) {
    }

    @Override // android.view.View
    public void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        if (Build.VERSION.SDK_INT < 29 || !C25L.A01(this)) {
            super.draw(canvas);
            return;
        }
        Rect rect = this.overflowInset;
        canvas.saveLayer(rect.left, rect.top, getWidth() + (-rect.right), getHeight() + (-rect.bottom), null);
        super.draw(canvas);
        canvas.restore();
    }

    @Override // android.view.ViewGroup
    public boolean drawChild(Canvas canvas, View view, long j) {
        C12060fs.A0P(canvas, 0);
        C12060fs.A0P(view, 1);
        boolean z = false;
        if (view.getElevation() > 0.0f) {
            z = true;
            AbstractC16090o1.A00(canvas, true);
        }
        BlendMode blendMode = null;
        if (Build.VERSION.SDK_INT >= 29) {
            Object tag = view.getTag(R.id.mix_blend_mode);
            if (tag instanceof BlendMode) {
                BlendMode blendMode2 = (BlendMode) tag;
                blendMode = blendMode2;
                if (blendMode2 != null) {
                    Paint paint = new Paint();
                    paint.setBlendMode(blendMode2);
                    Rect rect = this.overflowInset;
                    canvas.saveLayer(rect.left, rect.top, getWidth() + (-rect.right), getHeight() + (-rect.bottom), paint);
                }
            }
        }
        boolean zDrawChild = super.drawChild(canvas, view, j);
        if (blendMode != null) {
            canvas.restore();
        }
        if (z) {
            AbstractC16090o1.A00(canvas, false);
        }
        return zDrawChild;
    }

    @Override // android.view.ViewGroup
    public void endViewTransition(View view) {
        C12060fs.A0P(view, 0);
        super.endViewTransition(view);
        Set<Integer> set = this.childrenRemovedWhileTransitioning;
        if (set != null) {
            set.remove(Integer.valueOf(view.getId()));
        }
    }

    public final int getAllChildrenCount$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        return this.allChildrenCount;
    }

    public final List<String> getAxOrderList() {
        return this.axOrderList;
    }

    public final View getChildAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(int i) {
        if (i < 0 || i >= this.allChildrenCount) {
            return null;
        }
        View[] viewArr = this.allChildren;
        if (viewArr != null) {
            return viewArr[i];
        }
        throw new IllegalStateException("Required value was null.");
    }

    @Override // android.view.View
    public boolean getClipBounds(Rect rect) {
        C12060fs.A0P(rect, 0);
        if (!C1FG.A00.syncAndroidClipBoundsWithOverflow() || this._overflow == C2AZ.A04) {
            return super.getClipBounds(rect);
        }
        C45392Fa.A00.A0H(this, rect);
        return true;
    }

    @Override // X.InterfaceC44662Bl
    public void getClippingRect(Rect rect) {
        C12060fs.A0P(rect, 0);
        Rect rect2 = this.clippingRect;
        if (rect2 == null) {
            throw new IllegalStateException("Required value was null.");
        }
        rect.set(rect2);
    }

    public final Rect getClippingRect$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        return this.clippingRect;
    }

    @Override // X.AnonymousClass239
    public Rect getHitSlopRect() {
        return this.hitSlopRect;
    }

    public final ReadableMap getNativeBackgroundMap$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        return this.nativeBackgroundMap;
    }

    public final ReadableMap getNativeForegroundMap$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        return this.nativeForegroundMap;
    }

    @Override // X.C1IV
    public String getOverflow() {
        int iOrdinal = this._overflow.ordinal();
        if (iOrdinal == 1) {
            return "hidden";
        }
        if (iOrdinal == 2) {
            return "scroll";
        }
        if (iOrdinal == 0) {
            return "visible";
        }
        throw new C03580Fe();
    }

    @Override // X.InterfaceC425322i
    public Rect getOverflowInset() {
        return this.overflowInset;
    }

    @Override // X.AnonymousClass238
    public AnonymousClass235 getPointerEvents() {
        return this.pointerEvents;
    }

    @Override // X.InterfaceC44662Bl
    public boolean getRemoveClippedSubviews() {
        if (C1FG.A00.disableSubviewClippingAndroid()) {
            return false;
        }
        return this._removeClippedSubviews;
    }

    public final boolean get_removeClippedSubviews$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        return this._removeClippedSubviews;
    }

    public final boolean hasElevatedDescendant$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        Boolean bool = this.hasElevatedDescendantCache;
        if (bool != null) {
            return bool.booleanValue();
        }
        boolean zAnyDescendantHasElevation = anyDescendantHasElevation(this);
        this.hasElevatedDescendantCache = Boolean.valueOf(zAnyDescendantHasElevation);
        return zAnyDescendantHasElevation;
    }

    @Override // android.view.View
    public boolean hasOverlappingRendering() {
        return this.needsOffscreenAlphaCompositing || (C1FG.A00.enableAndroidAutoOffscreenCompositingForElevation() && hasElevatedDescendant$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid());
    }

    @Override // X.InterfaceC44982Cr
    public boolean invalidateElevatedDescendantCache() {
        if (this.hasElevatedDescendantCache == null) {
            return false;
        }
        this.hasElevatedDescendantCache = null;
        return true;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this._removeClippedSubviews) {
            updateClippingRect(null);
        }
        if (this.focusOnAttach) {
            requestFocusFromJS$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid();
            this.focusOnAttach = false;
        }
    }

    @Override // android.view.View
    public void onConfigurationChanged(Configuration configuration) {
        C12060fs.A0P(configuration, 0);
        super.onConfigurationChanged(configuration);
        ReadableMap readableMap = this.nativeBackgroundMap;
        if (readableMap != null) {
            applyNativeBackground$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(readableMap);
        }
        ReadableMap readableMap2 = this.nativeForegroundMap;
        if (readableMap2 != null) {
            applyNativeForeground$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(readableMap2);
        }
    }

    @Override // android.view.View
    public boolean onHoverEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        return ReactFeatureFlags.dispatchPointerEvents ? AbstractC428123n.A01(this.pointerEvents) : super.onHoverEvent(motionEvent);
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        int i;
        C12060fs.A0P(motionEvent, 0);
        InterfaceC427723j interfaceC427723j = this.onInterceptTouchEventListener;
        if ((interfaceC427723j == null || (i = ((C425022d) interfaceC427723j).A01) == -1 || motionEvent.getAction() == 1 || getId() != i) && AbstractC428123n.A02(this.pointerEvents)) {
            return super.onInterceptTouchEvent(motionEvent);
        }
        return true;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.View
    public void onMeasure(int i, int i2) {
        C2CB.A00(i, i2);
        setMeasuredDimension(View.MeasureSpec.getSize(i), View.MeasureSpec.getSize(i2));
    }

    @Override // android.view.View
    public void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (this._removeClippedSubviews) {
            updateClippingRect(null);
        }
    }

    @Override // android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        return AbstractC428123n.A01(this.pointerEvents);
    }

    @Override // android.view.ViewGroup
    public void onViewAdded(View view) {
        C12060fs.A0P(view, 0);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        checkViewClippingTag(view, false);
        super.onViewAdded(view);
    }

    @Override // android.view.ViewGroup
    public void onViewRemoved(View view) {
        C12060fs.A0P(view, 0);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        checkViewClippingTag(view, true);
        if (view.getParent() != null) {
            trackChildViewTransition(view.getId());
        }
        super.onViewRemoved(view);
    }

    public void recycleView$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        ViewOnLayoutChangeListenerC44792By viewOnLayoutChangeListenerC44792By;
        this.recycleCount++;
        View[] viewArr = this.allChildren;
        if (viewArr != null && (viewOnLayoutChangeListenerC44792By = this.childrenLayoutChangeListener) != null) {
            viewOnLayoutChangeListenerC44792By.A00 = null;
            int i = this.allChildrenCount;
            for (int i2 = 0; i2 < i; i2++) {
                View view = viewArr[i2];
                if (view != null) {
                    view.removeOnLayoutChangeListener(this.childrenLayoutChangeListener);
                }
            }
        }
        initView();
        this.overflowInset.setEmpty();
        removeAllViews();
        if (getParent() != null) {
            C2BP.A00(getParent());
            ViewParent parent = getParent();
            C12060fs.A0Y(parent, "null cannot be cast to non-null type android.view.ViewGroup");
            ((ViewGroup) parent).removeView(this);
        }
        super.setBackground(null);
        resetPointerEvents();
        this.focusOnAttach = false;
    }

    public final void removeAllViewsWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        if (!this._removeClippedSubviews) {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        View[] viewArr = this.allChildren;
        if (viewArr == null) {
            throw AnonymousClass001.A0W();
        }
        int i = this.allChildrenCount;
        for (int i2 = 0; i2 < i; i2++) {
            View view = viewArr[i2];
            if (view != null) {
                view.removeOnLayoutChangeListener(this.childrenLayoutChangeListener);
            }
        }
        removeAllViewsInLayout();
        this.allChildrenCount = 0;
    }

    public final void removeViewWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(View view) {
        C12060fs.A0P(view, 0);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (!this._removeClippedSubviews) {
            throw new IllegalStateException("Check failed.");
        }
        View[] viewArr = this.allChildren;
        if (viewArr == null) {
            throw new IllegalStateException("Required value was null.");
        }
        view.removeOnLayoutChangeListener(this.childrenLayoutChangeListener);
        int iIndexOfChildInAllChildren = indexOfChildInAllChildren(view);
        if (!isViewClipped(viewArr[iIndexOfChildInAllChildren], Integer.valueOf(iIndexOfChildInAllChildren))) {
            int i = 0;
            for (int i2 = 0; i2 < iIndexOfChildInAllChildren; i2++) {
                if (isViewClipped(viewArr[i2], Integer.valueOf(i2))) {
                    i++;
                }
            }
            removeViewsInLayout(iIndexOfChildInAllChildren - i, 1);
            invalidate();
        }
        removeFromArray(iIndexOfChildInAllChildren);
    }

    public final void requestFocusFromJS$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid() {
        if (isAttachedToWindow()) {
            super.requestFocus(130, null);
        } else {
            this.focusOnAttach = true;
        }
    }

    @Override // android.view.View, android.view.ViewParent
    public void requestLayout() {
    }

    public final void setAxOrderList(List<String> list) {
        this.axOrderList = list;
    }

    public final void setBackfaceVisibility(String str) {
        C12060fs.A0P(str, 0);
        this.backfaceVisible = "visible".equals(str);
        setBackfaceVisibilityDependantOpacity();
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0020  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setBackfaceVisibilityDependantOpacity() {
        /*
            r5 = this;
            boolean r0 = r5.backfaceVisible
            if (r0 != 0) goto L20
            float r4 = r5.getRotationX()
            float r3 = r5.getRotationY()
            r2 = -1028390912(0xffffffffc2b40000, float:-90.0)
            int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r0 < 0) goto L26
            r1 = 1119092736(0x42b40000, float:90.0)
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            if (r0 >= 0) goto L26
            int r0 = (r3 > r2 ? 1 : (r3 == r2 ? 0 : -1))
            if (r0 < 0) goto L26
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L26
        L20:
            float r0 = r5.backfaceOpacity
        L22:
            r5.setAlpha(r0)
            return
        L26:
            r0 = 0
            goto L22
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29M.setBackfaceVisibilityDependantOpacity():void");
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        C45392Fa.A0F(this, Integer.valueOf(i));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void setBorderColor(int i, Integer num) {
        C45392Fa.A0E(this, (EnumC45792Hv) EnumC45792Hv.A00.get(i), num);
    }

    public final void setBorderRadius(float f, int i) {
        AnonymousClass002.A14(this, Float.isNaN(f) ? null : new C441229i(C1VU.A00, f), i);
    }

    public final void setBorderStyle(String str) {
        C45392Fa.A0C(this, str != null ? C2K8.A00(str) : null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void setBorderWidth(int i, float f) {
        C45392Fa.A0D(this, (EnumC45792Hv) EnumC45792Hv.A00.get(i), Float.valueOf(AbstractC46112Ji.A00(f)));
    }

    public final void setClippingRect$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(Rect rect) {
        this.clippingRect = rect;
    }

    public void setHitSlopRect(Rect rect) {
        this.hitSlopRect = rect;
    }

    public final void setNativeBackgroundMap$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(ReadableMap readableMap) {
        this.nativeBackgroundMap = readableMap;
    }

    public final void setNativeForegroundMap$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(ReadableMap readableMap) {
        this.nativeForegroundMap = readableMap;
    }

    public final void setNeedsOffscreenAlphaCompositing(boolean z) {
        this.needsOffscreenAlphaCompositing = z;
    }

    @Override // X.InterfaceC425722m
    public void setOnInterceptTouchEventListener(InterfaceC427723j interfaceC427723j) {
        C12060fs.A0P(interfaceC427723j, 0);
        this.onInterceptTouchEventListener = interfaceC427723j;
    }

    public final void setOpacityIfPossible(float f) {
        this.backfaceOpacity = f;
        setBackfaceVisibilityDependantOpacity();
    }

    public void setOverflow(String str) {
        C2AZ c2azA00 = C2AY.A00(C2AZ.A04, str);
        this._overflow = c2azA00;
        C2A8.A00(this, this.pointerEvents, c2azA00);
        invalidate();
    }

    @Override // X.InterfaceC425322i
    public void setOverflowInset(int i, int i2, int i3, int i4) {
        if (C25L.A01(this)) {
            Rect rect = this.overflowInset;
            if (rect.left != i || rect.top != i2 || rect.right != i3 || rect.bottom != i4) {
                invalidate();
            }
        }
        this.overflowInset.set(i, i2, i3, i4);
    }

    public void setPointerEvents(AnonymousClass235 anonymousClass235) {
        C12060fs.A0P(anonymousClass235, 0);
        this.pointerEvents = anonymousClass235;
        C2A8.A00(this, anonymousClass235, this._overflow);
    }

    public void setRemoveClippedSubviews(boolean z) {
        if (C1FG.A00.disableSubviewClippingAndroid() || z == this._removeClippedSubviews) {
            return;
        }
        this._removeClippedSubviews = z;
        this.childrenRemovedWhileTransitioning = null;
        if (z) {
            Rect rect = new Rect();
            AbstractC44672Bm.A00(this, rect);
            this.clippingRect = rect;
            int childCount = getChildCount();
            this.allChildrenCount = childCount;
            View[] viewArr = new View[Math.max(12, childCount)];
            ViewOnLayoutChangeListenerC44792By viewOnLayoutChangeListenerC44792By = new ViewOnLayoutChangeListenerC44792By();
            viewOnLayoutChangeListenerC44792By.A00 = this;
            this.childrenLayoutChangeListener = viewOnLayoutChangeListenerC44792By;
            for (int i = 0; i < childCount; i++) {
                View childAt = getChildAt(i);
                viewArr[i] = childAt;
                childAt.addOnLayoutChangeListener(this.childrenLayoutChangeListener);
                childAt.setTag(R.id.view_clipped, false);
            }
            this.allChildren = viewArr;
            updateClippingRect(null);
            return;
        }
        View[] viewArr2 = this.allChildren;
        if (viewArr2 == null) {
            throw new IllegalStateException("Required value was null.");
        }
        if (this.childrenLayoutChangeListener == null) {
            throw new IllegalStateException("Required value was null.");
        }
        int i2 = this.allChildrenCount;
        for (int i3 = 0; i3 < i2; i3++) {
            View view = viewArr2[i3];
            if (view != null) {
                view.removeOnLayoutChangeListener(this.childrenLayoutChangeListener);
            }
        }
        Rect rect2 = this.clippingRect;
        if (rect2 == null) {
            throw new IllegalStateException("Required value was null.");
        }
        getDrawingRect(rect2);
        updateClippingToRect$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(rect2, null);
        this.allChildren = null;
        this.clippingRect = null;
        this.allChildrenCount = 0;
        this.childrenLayoutChangeListener = null;
    }

    public final void setTranslucentBackgroundDrawable(Drawable drawable) {
        C45392Fa.A07(drawable, this);
    }

    public final void set_removeClippedSubviews$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(boolean z) {
        this._removeClippedSubviews = z;
    }

    @Override // android.view.ViewGroup
    public boolean shouldDelayChildPressedState() {
        return false;
    }

    @Override // X.InterfaceC44662Bl
    public void updateClippingRect(Set<Integer> set) {
        if (this._removeClippedSubviews) {
            Rect rect = this.clippingRect;
            if (rect == null) {
                throw new IllegalStateException("Required value was null.");
            }
            AbstractC44672Bm.A00(this, rect);
            updateClippingToRect$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(rect, set);
        }
    }

    public final void updateClippingToRect$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(Rect rect, Set<Integer> set) {
        C12060fs.A0P(rect, 0);
        View[] viewArr = this.allChildren;
        if (viewArr == null) {
            throw new IllegalStateException("Required value was null.");
        }
        this.inSubviewClippingLoop = true;
        int i = this.allChildrenCount;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            try {
                updateSubviewClipStatus(rect, i3, i2, set);
                if (isViewClipped(viewArr[i3], Integer.valueOf(i3))) {
                    i2++;
                }
                if (i3 - i2 > getChildCount()) {
                    int childCount = getChildCount();
                    int i4 = this.allChildrenCount;
                    int i5 = this.recycleCount;
                    int size = set != null ? set.size() : 0;
                    StringBuilder sb = new StringBuilder("Invalid clipping state. i=");
                    sb.append(i3);
                    sb.append(" clippedSoFar=");
                    sb.append(i2);
                    sb.append(" count=");
                    sb.append(childCount);
                    sb.append(" allChildrenCount=");
                    sb.append(i4);
                    sb.append(" recycleCount=");
                    sb.append(i5);
                    sb.append("  excludedViews=");
                    sb.append(size);
                    throw new IllegalStateException(sb.toString());
                }
            } catch (IndexOutOfBoundsException e) {
                HashSet hashSet = new HashSet();
                int i6 = 0;
                for (int i7 = 0; i7 < i3; i7++) {
                    i6 += isViewClipped(viewArr[i7], Integer.valueOf(i7)) ? 1 : 0;
                    hashSet.add(viewArr[i7]);
                }
                int childCount2 = getChildCount();
                int i8 = this.allChildrenCount;
                int i9 = this.recycleCount;
                int size2 = hashSet.size();
                int size3 = set != null ? set.size() : 0;
                StringBuilder sb2 = new StringBuilder("Invalid clipping state. i=");
                sb2.append(i3);
                sb2.append(" clippedSoFar=");
                sb2.append(i2);
                sb2.append(" count=");
                sb2.append(childCount2);
                sb2.append(" allChildrenCount=");
                sb2.append(i8);
                sb2.append(" recycleCount=");
                sb2.append(i9);
                sb2.append(" realClippedSoFar=");
                sb2.append(i6);
                sb2.append(" uniqueViewsCount=");
                sb2.append(size2);
                sb2.append(" excludedViews=");
                sb2.append(size3);
                throw new IllegalStateException(sb2.toString(), e);
            }
        }
        this.inSubviewClippingLoop = false;
    }

    @Override // android.view.View
    public Rect getClipBounds() {
        if (C1FG.A00.syncAndroidClipBoundsWithOverflow() && this._overflow != C2AZ.A04) {
            Rect rectA0G = AnonymousClass000.A0G();
            C45392Fa.A00.A0H(this, rectA0G);
            return rectA0G;
        }
        return super.getClipBounds();
    }

    public final void setBorderRadius(float f) {
        C441229i c441229i;
        if (Float.isNaN(f)) {
            c441229i = null;
        } else {
            c441229i = new C441229i(C1VU.A00, f);
        }
        C45392Fa.A0B(this, c441229i, EnumC45952Ir.A08);
    }

    public void updateClippingRect() {
        updateClippingRect(null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0042 A[PHI: r4
  0x0042: PHI (r4v3 boolean) = (r4v1 boolean), (r4v4 boolean) binds: [B:15:0x0040, B:13:0x003c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00a0  */
    /* JADX WARN: Removed duplicated region for block: B:48:? A[ADDED_TO_REGION, RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void updateSubviewClipStatus(android.graphics.Rect r8, int r9, int r10, java.util.Set<java.lang.Integer> r11) {
        /*
            r7 = this;
            X.0pn r0 = X.AnonymousClass075.A00
            android.view.View[] r0 = r7.allChildren
            if (r0 == 0) goto Lab
            r2 = r0[r9]
            if (r2 == 0) goto Lab
            int r4 = r2.getLeft()
            int r3 = r2.getTop()
            int r1 = r2.getRight()
            int r0 = r2.getBottom()
            boolean r6 = r8.intersects(r4, r3, r1, r0)
            android.view.animation.Animation r0 = r2.getAnimation()
            r3 = 1
            if (r0 == 0) goto L2c
            boolean r0 = r0.hasEnded()
            r5 = 1
            if (r0 == 0) goto L2d
        L2c:
            r5 = 0
        L2d:
            if (r11 == 0) goto L3e
            int r0 = r2.getId()
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            boolean r0 = r11.contains(r0)
            r4 = 1
            if (r0 == r3) goto L42
        L3e:
            r4 = 0
            r1 = 0
            if (r11 == 0) goto L43
        L42:
            r1 = 1
        L43:
            if (r6 != 0) goto L78
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)
            boolean r0 = r7.isViewClipped(r2, r0)
            if (r0 != 0) goto L78
            if (r5 != 0) goto L78
            android.view.View r0 = r7.getFocusedChild()
            if (r2 == r0) goto L78
            if (r4 != 0) goto L7c
            r1 = 2131362157(0x7f0a016d, float:1.8344087E38)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r3)
            r2.setTag(r1, r0)
            r7.removeViewInLayout(r2)
        L66:
            boolean r0 = r2 instanceof X.InterfaceC44662Bl
            if (r0 == 0) goto L77
            X.2Bl r2 = (X.InterfaceC44662Bl) r2
            if (r2 == 0) goto L77
            boolean r0 = r2.getRemoveClippedSubviews()
            if (r0 != r3) goto L77
            r2.updateClippingRect(r11)
        L77:
            return
        L78:
            if (r4 != 0) goto L7c
            if (r6 == 0) goto La0
        L7c:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)
            boolean r0 = r7.isViewClipped(r2, r0)
            if (r0 == 0) goto L9d
            int r9 = r9 - r10
            if (r9 < 0) goto La3
            r0 = 0
            r1 = 2131362157(0x7f0a016d, float:1.8344087E38)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            r2.setTag(r1, r0)
            android.view.ViewGroup$LayoutParams r0 = X.C29M.defaultLayoutParam
            r7.addViewInLayout(r2, r9, r0, r3)
            r7.invalidate()
            goto L66
        L9d:
            if (r6 == 0) goto La0
            goto L66
        La0:
            if (r1 == 0) goto L77
            goto L66
        La3:
            java.lang.String r1 = "Check failed."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        Lab:
            java.lang.String r1 = "Required value was null."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29M.updateSubviewClipStatus(android.graphics.Rect, int, int, java.util.Set):void");
    }

    public final void setBorderRadius(EnumC45952Ir enumC45952Ir, C441229i c441229i) {
        C12060fs.A0P(enumC45952Ir, 0);
        C45392Fa.A0B(this, c441229i, enumC45952Ir);
    }
}

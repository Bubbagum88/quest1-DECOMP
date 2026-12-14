package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Point;
import android.graphics.Rect;
import android.os.Bundle;
import android.util.TypedValue;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.FrameLayout;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.CatalystInstance;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.modules.appregistry.AppRegistry;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.systrace.Systrace;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0R7, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0R7 extends FrameLayout implements C09G, C08W {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public Bundle A05;
    public C05980eD A06;
    public C0BU A07;
    public C0BJ A08;
    public String A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public int A0D;
    public int A0E;
    public int A0F;
    public ViewTreeObserverOnGlobalLayoutListenerC06120eU A0G;
    public InterfaceC06130eV A0H;
    public final AtomicInteger A0I;
    public final C05890dz A0J;

    public ViewGroup getRootViewGroup() {
        return this;
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        C0DT c0dt = (C0DT) this;
        if (motionEvent.getActionMasked() == 2) {
            long currentTimeMillis = System.currentTimeMillis();
            if (currentTimeMillis - c0dt.A00 >= 16) {
                c0dt.A00 = currentTimeMillis;
            }
            A00(motionEvent);
            return super.onInterceptTouchEvent(motionEvent);
        }
        A01(motionEvent);
        A00(motionEvent);
        return super.onInterceptTouchEvent(motionEvent);
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C0DT c0dt = (C0DT) this;
        if (motionEvent.getActionMasked() == 2) {
            long currentTimeMillis = System.currentTimeMillis();
            if (currentTimeMillis - c0dt.A00 >= 16) {
                c0dt.A00 = currentTimeMillis;
            }
            A00(motionEvent);
            super.onTouchEvent(motionEvent);
            return true;
        }
        A01(motionEvent);
        A00(motionEvent);
        super.onTouchEvent(motionEvent);
        return true;
    }

    public void setIsFabric(boolean z) {
        this.A03 = z ? 2 : 1;
    }

    private final void A00(MotionEvent motionEvent) {
        String str;
        C05980eD c05980eD = this.A06;
        if (c05980eD == null || !this.A0A || c05980eD.A03() == null) {
            str = "Unable to dispatch touch to JS as the catalyst instance has not been attached";
        } else {
            if (this.A07 != null) {
                C0QK A03 = UIManagerHelper.A03(this.A06.A03(), this.A03, true);
                if (A03 != null) {
                    this.A07.A05(motionEvent, (C03s) A03.getEventDispatcher());
                    return;
                }
                return;
            }
            if (!ReactFeatureFlags.dispatchPointerEvents) {
                return;
            } else {
                str = "Unable to dispatch pointer events to JS before the dispatcher is available";
            }
        }
        C0GF.A06("ReactRootView", str);
    }

    private final void A01(MotionEvent motionEvent) {
        String str;
        C05980eD c05980eD = this.A06;
        if (c05980eD == null || !this.A0A || c05980eD.A03() == null) {
            str = "Unable to dispatch touch to JS as the catalyst instance has not been attached";
        } else {
            if (this.A08 != null) {
                C0QK A03 = UIManagerHelper.A03(this.A06.A03(), this.A03, true);
                if (A03 != null) {
                    this.A08.A01(motionEvent, (C03s) A03.getEventDispatcher());
                    return;
                }
                return;
            }
            str = "Unable to dispatch touch to JS before the dispatcher is available";
        }
        C0GF.A06("ReactRootView", str);
    }

    public static void A02(C0R7 c0r7) {
        Systrace.A03(8192L, "attachToReactInstanceManager");
        ReactMarker.logMarker(EnumC06690fz.ROOT_VIEW_ATTACH_TO_REACT_INSTANCE_MANAGER_START);
        if (c0r7.getId() != -1) {
            ReactSoftExceptionLogger.logSoftException("ReactRootView", C000200j.A03("Trying to attach a ReactRootView with an explicit id already set to [", "]. React Native uses the id field to track react tags and will overwrite this field. If that is fine, explicitly overwrite the id field to View.NO_ID.", c0r7.getId()));
        }
        try {
            if (!c0r7.A0A) {
                c0r7.A0A = true;
                C05980eD c05980eD = c0r7.A06;
                C01860Id.A02(c05980eD);
                if (c05980eD.A0C.add(c0r7)) {
                    c0r7.A0I.compareAndSet(1, 0);
                    c0r7.removeAllViews();
                    c0r7.setId(-1);
                }
                C06650ft A03 = c05980eD.A03();
                if (c05980eD.A0G == null && A03 != null && c0r7.A0I.compareAndSet(0, 1)) {
                    C05980eD.A02(c05980eD, c0r7);
                }
                c0r7.getViewTreeObserver().addOnGlobalLayoutListener(c0r7.getCustomGlobalLayoutListener());
            }
        } finally {
            ReactMarker.logMarker(EnumC06690fz.ROOT_VIEW_ATTACH_TO_REACT_INSTANCE_MANAGER_END);
            Systrace.A02(8192L);
        }
    }

    private void A03(boolean z, int i, int i2) {
        C0QK A03;
        int i3;
        int i4;
        ReactMarker.logMarker(EnumC06690fz.ROOT_VIEW_UPDATE_LAYOUT_SPECS_START);
        C05980eD c05980eD = this.A06;
        if (c05980eD == null) {
            ReactMarker.logMarker(EnumC06690fz.ROOT_VIEW_UPDATE_LAYOUT_SPECS_END);
            C0GF.A06("ReactRootView", "Unable to update root layout specs for uninitialized ReactInstanceManager");
            return;
        }
        boolean A1S = AnonymousClass000.A1S(this.A03, 2);
        if (A1S && ((i4 = this.A02) == 0 || i4 == -1)) {
            ReactMarker.logMarker(EnumC06690fz.ROOT_VIEW_UPDATE_LAYOUT_SPECS_END);
            C0GF.A05("ReactRootView", "Unable to update root layout specs for ReactRootView: no rootViewTag set yet");
            return;
        }
        C06650ft A032 = c05980eD.A03();
        if (A032 != null && (A03 = UIManagerHelper.A03(A032, this.A03, true)) != null) {
            int i5 = 0;
            if (A1S) {
                int[] iArr = new int[2];
                getLocationInWindow(iArr);
                Rect A04 = AnonymousClass001.A04();
                getWindowVisibleDisplayFrame(A04);
                iArr[0] = iArr[0] - A04.left;
                int i6 = iArr[1] - A04.top;
                iArr[1] = i6;
                Point point = new Point(iArr[0], i6);
                i5 = point.x;
                i3 = point.y;
            } else {
                i3 = 0;
            }
            if (z || i5 != this.A0D || i3 != this.A0E) {
                A03.updateRootLayoutSpecs(this.A02, i, i2, i5, i3);
            }
            this.A0D = i5;
            this.A0E = i3;
        }
        ReactMarker.logMarker(EnumC06690fz.ROOT_VIEW_UPDATE_LAYOUT_SPECS_END);
    }

    private boolean A04() {
        String str;
        C05980eD c05980eD = this.A06;
        if (c05980eD == null || !this.A0A || c05980eD.A03() == null) {
            str = "Unable to dispatch touch to JS as the catalyst instance has not been attached";
        } else if (this.A08 == null) {
            str = "Unable to dispatch touch to JS before the dispatcher is available";
        } else {
            if (!ReactFeatureFlags.dispatchPointerEvents || this.A07 != null) {
                return true;
            }
            str = "Unable to dispatch pointer events to JS before the dispatcher is available";
        }
        C0GF.A06("ReactRootView", str);
        return false;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0eU] */
    private ViewTreeObserverOnGlobalLayoutListenerC06120eU getCustomGlobalLayoutListener() {
        ViewTreeObserverOnGlobalLayoutListenerC06120eU viewTreeObserverOnGlobalLayoutListenerC06120eU = this.A0G;
        if (viewTreeObserverOnGlobalLayoutListenerC06120eU != null) {
            return viewTreeObserverOnGlobalLayoutListenerC06120eU;
        }
        ?? r0 = new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.0eU
            public final Rect A02;
            public boolean A01 = false;
            public int A00 = 0;

            {
                Context applicationContext = C0R7.this.getContext().getApplicationContext();
                if (C0C2.A00 == null) {
                    C0C2.A06(applicationContext);
                }
                this.A02 = AnonymousClass001.A04();
                TypedValue.applyDimension(1, 60.0f, C0C2.A01);
            }

            /* JADX WARN: Removed duplicated region for block: B:31:0x00d6  */
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onGlobalLayout() {
                /*
                    Method dump skipped, instructions count: 294
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.ViewTreeObserverOnGlobalLayoutListenerC06120eU.onGlobalLayout():void");
            }

            public static WritableMap A00(double d, double d2, double d3, double d4) {
                WritableNativeMap A0A = AnonymousClass000.A0A();
                WritableNativeMap A0A2 = AnonymousClass000.A0A();
                A0A2.putDouble("height", d4);
                A0A2.putDouble("screenX", d2);
                A0A2.putDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, d3);
                A0A2.putDouble("screenY", d);
                A0A.putMap("endCoordinates", A0A2);
                A0A.putString("easing", "keyboard");
                A0A.putDouble("duration", 0.0d);
                return A0A;
            }
        };
        this.A0G = r0;
        return r0;
    }

    @Override // X.C08W
    public final void A4E(Throwable th) {
        C05980eD c05980eD = this.A06;
        if (c05980eD == null || c05980eD.A03() == null) {
            throw new RuntimeException(th);
        }
        this.A06.A03().A0A(new C0OJ(this, th.getMessage(), th));
    }

    @Override // X.C09G
    public final void A7E() {
        C06650ft A03;
        Systrace.A03(8192L, "ReactRootView.runApplication");
        try {
            C05980eD c05980eD = this.A06;
            if (c05980eD != null && this.A0A && (A03 = c05980eD.A03()) != null) {
                CatalystInstance catalystInstance = A03.A00;
                C01860Id.A02(catalystInstance);
                String str = this.A09;
                C01860Id.A02(str);
                if (this.A0C) {
                    A03(true, this.A04, this.A00);
                }
                WritableNativeMap A0A = AnonymousClass000.A0A();
                A0A.putDouble("rootTag", this.A02);
                Bundle bundle = this.A05;
                if (bundle != null) {
                    A0A.putMap("initialProps", Arguments.fromBundle(bundle));
                }
                this.A0B = true;
                ((AppRegistry) catalystInstance.getJSModule(AppRegistry.class)).runApplication(str, A0A);
            }
        } finally {
            Systrace.A02(8192L);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
        C05980eD c05980eD = this.A06;
        if (c05980eD == null || !this.A0A || c05980eD.A03() == null) {
            C0GF.A06("ReactRootView", "Unable to handle key event as the catalyst instance has not been attached");
        } else {
            C05890dz c05890dz = this.A0J;
            int keyCode = keyEvent.getKeyCode();
            int action = keyEvent.getAction();
            if (action == 1 || action == 0) {
                Map map = C05890dz.A02;
                Integer valueOf = Integer.valueOf(keyCode);
                if (map.containsKey(valueOf)) {
                    C05890dz.A00(c05890dz, (String) map.get(valueOf), c05890dz.A00, action);
                }
            }
        }
        return super.dispatchKeyEvent(keyEvent);
    }

    public Bundle getAppProperties() {
        return this.A05;
    }

    public int getHeightMeasureSpec() {
        return this.A00;
    }

    public String getInitialUITemplate() {
        return null;
    }

    public String getJSModuleName() {
        String str = this.A09;
        C01860Id.A02(str);
        return str;
    }

    public C05980eD getReactInstanceManager() {
        return this.A06;
    }

    public int getRootViewTag() {
        return this.A02;
    }

    public AtomicInteger getState() {
        return this.A0I;
    }

    @Override // X.C09G
    public String getSurfaceID() {
        Bundle bundle = this.A05;
        if (bundle != null) {
            return bundle.getString("surfaceID");
        }
        return null;
    }

    public int getUIManagerType() {
        return this.A03;
    }

    public int getWidthMeasureSpec() {
        return this.A04;
    }

    @Override // android.view.View
    public final void onFocusChanged(boolean z, int i, Rect rect) {
        C05980eD c05980eD = this.A06;
        if (c05980eD == null || !this.A0A || c05980eD.A03() == null) {
            C0GF.A06("ReactRootView", "Unable to handle focus changed event as the catalyst instance has not been attached");
        } else {
            C05890dz c05890dz = this.A0J;
            int i2 = c05890dz.A00;
            if (i2 != -1) {
                C05890dz.A00(c05890dz, "blur", i2, -1);
            }
            c05890dz.A00 = -1;
        }
        super.onFocusChanged(z, i, rect);
    }

    @Override // android.widget.FrameLayout, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        if (this.A0C && this.A03 == 2) {
            A03(false, this.A04, this.A00);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0015, code lost:
    
        if (r13 != r11.A00) goto L7;
     */
    @Override // android.widget.FrameLayout, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r12, int r13) {
        /*
            r11 = this;
            r1 = 8192(0x2000, double:4.0474E-320)
            java.lang.String r0 = "ReactRootView.onMeasure"
            com.facebook.systrace.Systrace.A03(r1, r0)
            X.0fz r0 = X.EnumC06690fz.ROOT_VIEW_ON_MEASURE_START
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            int r0 = r11.A04     // Catch: java.lang.Throwable -> Lb3
            r8 = 0
            r4 = 1
            if (r12 != r0) goto L17
            int r0 = r11.A00     // Catch: java.lang.Throwable -> Lb3
            r10 = 0
            if (r13 == r0) goto L18
        L17:
            r10 = 1
        L18:
            r11.A04 = r12     // Catch: java.lang.Throwable -> Lb3
            r11.A00 = r13     // Catch: java.lang.Throwable -> Lb3
            int r0 = android.view.View.MeasureSpec.getMode(r12)     // Catch: java.lang.Throwable -> Lb3
            r7 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r0 == r7) goto L27
            if (r0 == 0) goto L27
            goto L4d
        L27:
            r5 = 0
            r9 = 0
        L29:
            int r0 = r11.getChildCount()     // Catch: java.lang.Throwable -> Lb3
            if (r9 >= r0) goto L51
            android.view.View r6 = r11.getChildAt(r9)     // Catch: java.lang.Throwable -> Lb3
            int r3 = r6.getLeft()     // Catch: java.lang.Throwable -> Lb3
            int r0 = r6.getMeasuredWidth()     // Catch: java.lang.Throwable -> Lb3
            int r3 = r3 + r0
            int r0 = r6.getPaddingLeft()     // Catch: java.lang.Throwable -> Lb3
            int r3 = r3 + r0
            int r0 = r6.getPaddingRight()     // Catch: java.lang.Throwable -> Lb3
            int r3 = r3 + r0
            int r5 = java.lang.Math.max(r5, r3)     // Catch: java.lang.Throwable -> Lb3
            int r9 = r9 + 1
            goto L29
        L4d:
            int r5 = android.view.View.MeasureSpec.getSize(r12)     // Catch: java.lang.Throwable -> Lb3
        L51:
            int r0 = android.view.View.MeasureSpec.getMode(r13)     // Catch: java.lang.Throwable -> Lb3
            if (r0 == r7) goto L5a
            if (r0 == 0) goto L5a
            goto L7f
        L5a:
            r6 = 0
        L5b:
            int r0 = r11.getChildCount()     // Catch: java.lang.Throwable -> Lb3
            if (r8 >= r0) goto L83
            android.view.View r7 = r11.getChildAt(r8)     // Catch: java.lang.Throwable -> Lb3
            int r3 = r7.getTop()     // Catch: java.lang.Throwable -> Lb3
            int r0 = r7.getMeasuredHeight()     // Catch: java.lang.Throwable -> Lb3
            int r3 = r3 + r0
            int r0 = r7.getPaddingTop()     // Catch: java.lang.Throwable -> Lb3
            int r3 = r3 + r0
            int r0 = r7.getPaddingBottom()     // Catch: java.lang.Throwable -> Lb3
            int r3 = r3 + r0
            int r6 = java.lang.Math.max(r6, r3)     // Catch: java.lang.Throwable -> Lb3
            int r8 = r8 + 1
            goto L5b
        L7f:
            int r6 = android.view.View.MeasureSpec.getSize(r13)     // Catch: java.lang.Throwable -> Lb3
        L83:
            r11.setMeasuredDimension(r5, r6)     // Catch: java.lang.Throwable -> Lb3
            r11.A0C = r4     // Catch: java.lang.Throwable -> Lb3
            X.0eD r0 = r11.A06     // Catch: java.lang.Throwable -> Lb3
            if (r0 == 0) goto L98
            boolean r0 = r11.A0A     // Catch: java.lang.Throwable -> Lb3
            if (r0 != 0) goto L98
            A02(r11)     // Catch: java.lang.Throwable -> Lb3
        L93:
            r11.A0F = r5     // Catch: java.lang.Throwable -> Lb3
            r11.A01 = r6     // Catch: java.lang.Throwable -> Lb3
            goto Laa
        L98:
            if (r10 != 0) goto La2
            int r0 = r11.A0F     // Catch: java.lang.Throwable -> Lb3
            if (r0 != r5) goto La2
            int r0 = r11.A01     // Catch: java.lang.Throwable -> Lb3
            if (r0 == r6) goto L93
        La2:
            int r3 = r11.A04     // Catch: java.lang.Throwable -> Lb3
            int r0 = r11.A00     // Catch: java.lang.Throwable -> Lb3
            r11.A03(r4, r3, r0)     // Catch: java.lang.Throwable -> Lb3
            goto L93
        Laa:
            X.0fz r0 = X.EnumC06690fz.ROOT_VIEW_ON_MEASURE_END
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            com.facebook.systrace.Systrace.A02(r1)
            return
        Lb3:
            r3 = move-exception
            X.0fz r0 = X.EnumC06690fz.ROOT_VIEW_ON_MEASURE_END
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            com.facebook.systrace.Systrace.A02(r1)
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0R7.onMeasure(int, int):void");
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void requestChildFocus(View view, View view2) {
        C05980eD c05980eD = this.A06;
        if (c05980eD == null || !this.A0A || c05980eD.A03() == null) {
            C0GF.A06("ReactRootView", "Unable to handle child focus changed event as the catalyst instance has not been attached");
        } else {
            C05890dz c05890dz = this.A0J;
            if (c05890dz.A00 != view2.getId()) {
                int i = c05890dz.A00;
                if (i != -1) {
                    C05890dz.A00(c05890dz, "blur", i, -1);
                }
                c05890dz.A00 = view2.getId();
                C05890dz.A00(c05890dz, "focus", view2.getId(), -1);
            }
        }
        super.requestChildFocus(view, view2);
    }

    public void setAppProperties(Bundle bundle) {
        this.A05 = bundle;
        int i = this.A02;
        if (i == 0 || i == -1) {
            return;
        }
        A7E();
    }

    public C0R7(Context context) {
        super(context);
        this.A02 = 0;
        this.A0J = new C05890dz(this);
        this.A0C = false;
        this.A04 = View.MeasureSpec.makeMeasureSpec(0, 0);
        this.A00 = View.MeasureSpec.makeMeasureSpec(0, 0);
        this.A0F = 0;
        this.A01 = 0;
        this.A0D = Integer.MIN_VALUE;
        this.A0E = Integer.MIN_VALUE;
        this.A03 = 1;
        this.A0I = new AtomicInteger(0);
        this.A02 = AnonymousClass097.A00();
        setClipChildren(false);
    }

    public void A5J(MotionEvent motionEvent, View view) {
        if (!A04() || UIManagerHelper.A03(this.A06.A03(), this.A03, true) == null) {
            return;
        }
        this.A08.A01 = false;
        C0BU c0bu = this.A07;
        if (c0bu != null) {
            c0bu.A00 = -1;
        }
    }

    public void A5K(MotionEvent motionEvent, View view) {
        C0QK A03;
        C0BU c0bu;
        if (!A04() || (A03 = UIManagerHelper.A03(this.A06.A03(), this.A03, true)) == null) {
            return;
        }
        C03s c03s = (C03s) A03.getEventDispatcher();
        C0BJ c0bj = this.A08;
        if (!c0bj.A01) {
            C0BJ.A00(motionEvent, c0bj, c03s);
            c0bj.A01 = true;
            c0bj.A00 = -1;
        }
        if (view == null || (c0bu = this.A07) == null || c0bu.A00 != -1) {
            return;
        }
        C0BU.A02(motionEvent, c0bu, c03s, C0BU.A00(motionEvent, c0bu));
        c0bu.A00 = view.getId();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchDraw(Canvas canvas) {
        try {
            super.dispatchDraw(canvas);
        } catch (StackOverflowError e) {
            A4E(e);
        }
    }

    public final void finalize() {
        super.finalize();
        C01860Id.A05(!this.A0A, "The application this ReactRootView was rendering was not unmounted before the ReactRootView was garbage collected. This usually means that your application is leaking large amounts of memory. To solve this, make sure to call ReactRootView#unmountReactApplication in the onDestroy() of your hosting Activity or in the onDestroyView() of your hosting Fragment.");
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.A0A) {
            getViewTreeObserver().removeOnGlobalLayoutListener(getCustomGlobalLayoutListener());
            getViewTreeObserver().addOnGlobalLayoutListener(getCustomGlobalLayoutListener());
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        if (this.A0A) {
            getViewTreeObserver().removeOnGlobalLayoutListener(getCustomGlobalLayoutListener());
        }
    }

    @Override // android.view.View
    public final boolean onHoverEvent(MotionEvent motionEvent) {
        A00(motionEvent);
        return super.onHoverEvent(motionEvent);
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        A00(motionEvent);
        return super.onInterceptHoverEvent(motionEvent);
    }

    @Override // android.view.ViewGroup
    public final void onViewAdded(final View view) {
        super.onViewAdded(view);
        if (view instanceof C0A2) {
            C06760gI.A00(new Runnable() { // from class: X.0eT
                public static final String __redex_internal_original_name = "ReactRootView$1";

                @Override // java.lang.Runnable
                public final void run() {
                    View view2 = view;
                    if (view2.isShown()) {
                        return;
                    }
                    StringBuilder A0h = AnonymousClass000.A0h("A view was illegally added as a child of a ReactRootView. This View should not be a direct child of a ReactRootView, because it is not visible and will never be reachable. Child: ");
                    A0h.append(view2.getClass().getCanonicalName());
                    A0h.append(" child ID: ");
                    AnonymousClass001.A0V(view2, A0h);
                    ReactSoftExceptionLogger.logSoftException("ReactRootView", new C06700g2(A0h.toString()));
                }
            });
        }
        if (this.A0B) {
            this.A0B = false;
            String str = this.A09;
            if (str != null) {
                ReactMarker.logMarker(EnumC06690fz.CONTENT_APPEARED, str, this.A02);
            }
        }
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void requestDisallowInterceptTouchEvent(boolean z) {
        if (getParent() != null) {
            getParent().requestDisallowInterceptTouchEvent(z);
        }
    }

    public void setEventListener(InterfaceC06130eV interfaceC06130eV) {
        this.A0H = interfaceC06130eV;
    }

    public void setRootViewTag(int i) {
        this.A02 = i;
    }

    public void setShouldLogContentAppeared(boolean z) {
        this.A0B = z;
    }
}

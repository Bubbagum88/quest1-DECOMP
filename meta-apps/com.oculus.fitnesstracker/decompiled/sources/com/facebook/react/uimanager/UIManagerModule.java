package com.facebook.react.uimanager;

import X.AbstractC01330Di;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.AnonymousClass097;
import X.C000200j;
import X.C002104d;
import X.C005107x;
import X.C006008i;
import X.C01860Id;
import X.C02720Nj;
import X.C02e;
import X.C03q;
import X.C03s;
import X.C04V;
import X.C05490dB;
import X.C05w;
import X.C06760gI;
import X.C06B;
import X.C07E;
import X.C07J;
import X.C08P;
import X.C09G;
import X.C0A8;
import X.C0AU;
import X.C0Ag;
import X.C0C2;
import X.C0DC;
import X.C0DD;
import X.C0DF;
import X.C0GF;
import X.C0O0;
import X.C0OD;
import X.C0OJ;
import X.C0QK;
import X.C0QP;
import X.C0d2;
import X.C0d3;
import X.C0f8;
import X.ComponentCallbacks2C004907t;
import X.EnumC05850dv;
import X.EnumC06690fz;
import X.InterfaceC003204z;
import X.InterfaceC06370f4;
import X.InterfaceC06550fc;
import X.InterfaceC06750gH;
import android.content.ComponentCallbacks2;
import android.content.Context;
import android.content.res.Configuration;
import android.graphics.Rect;
import android.util.SparseArray;
import android.util.SparseBooleanArray;
import android.util.TypedValue;
import android.view.Menu;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.PopupMenu;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.ReactShadowNodeImpl;
import com.facebook.react.uimanager.events.RCTEventEmitter;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.SystraceMessage;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;

@ReactModule(name = "UIManager")
/* loaded from: classes.dex */
public final class UIManagerModule extends AbstractC01330Di implements C0QK, InterfaceC06550fc {
    public int A00;
    public int A01;
    public final C005107x A02;
    public final C05w A03;
    public final C03s A04;
    public final List A05;
    public final Map A06;
    public final CopyOnWriteArrayList A07;
    public final ComponentCallbacks2C004907t A08;
    public final Map A09;
    public volatile int A0A;

    public static void A04(Callback callback, int[] iArr) {
        float f = iArr[0];
        float f2 = C0C2.A01.density;
        callback.invoke(Float.valueOf(f / f2), Float.valueOf(iArr[1] / f2), Float.valueOf(iArr[2] / f2), Float.valueOf(iArr[3] / f2));
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public WritableMap getConstantsForViewManager(String str) {
        if (str != null) {
            C05w c05w = this.A02.A06;
            ViewManager viewManager = (ViewManager) c05w.A01.get(str);
            if (viewManager != null || (c05w.A00 != null && (viewManager = C05w.A00(c05w, str)) != null)) {
                C0d3 A00 = SystraceMessage.A00(SystraceMessage.A00, "UIManagerModule.getConstantsForViewManager", 8192L);
                A00.A00(viewManager.getName(), "ViewManager");
                A00.A00(true, "Lazy");
                A00.A02();
                try {
                    return Arguments.makeNativeMap(A03(viewManager, this.A06));
                } finally {
                    SystraceMessage.A01();
                }
            }
        }
        return null;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "UIManager";
    }

    @Override // X.C0QK
    @ReactMethod
    public void sendAccessibilityEvent(final int i, final int i2) {
        if (i % 2 != 0) {
            final C07E c07e = this.A02.A05;
            c07e.A04.add(new C0O0(i, i2) { // from class: X.0D8
                public final int A00;

                {
                    super(C07E.this, i);
                    this.A00 = i2;
                }

                @Override // X.C07J
                public final void A2N() {
                    C0Ag c0Ag = C07E.this.A0A;
                    int i3 = super.A00;
                    int i4 = this.A00;
                    View A00 = C0Ag.A00(c0Ag, i3);
                    if (A00 == null) {
                        throw new C0QY(C000200j.A0C("Could not find view with tag ", i3));
                    }
                    A00.sendAccessibilityEvent(i4);
                }
            });
        } else {
            C0QK A03 = UIManagerHelper.A03(AbstractC01330Di.A06(this), 2, true);
            if (A03 != null) {
                A03.sendAccessibilityEvent(i, i2);
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.07t] */
    public UIManagerModule(C0QP c0qp, List list, int i) {
        super(c0qp);
        this.A08 = new ComponentCallbacks2() { // from class: X.07t
            @Override // android.content.ComponentCallbacks
            public final void onConfigurationChanged(Configuration configuration) {
            }

            @Override // android.content.ComponentCallbacks
            public final void onLowMemory() {
            }

            @Override // android.content.ComponentCallbacks2
            public final void onTrimMemory(int i2) {
                if (i2 >= 60) {
                    C04V.A00().A00();
                }
            }
        };
        this.A05 = AnonymousClass000.A0i();
        this.A07 = new CopyOnWriteArrayList();
        this.A00 = 0;
        this.A01 = 0;
        if (C0C2.A00 == null) {
            C0C2.A06(c0qp);
        }
        C02720Nj c02720Nj = new C02720Nj(c0qp);
        this.A04 = c02720Nj;
        HashMap A0j = AnonymousClass000.A0j();
        this.A06 = A0j;
        ReactMarker.logMarker(EnumC06690fz.CREATE_UI_MANAGER_MODULE_CONSTANTS_START);
        C0d2 c0d2 = SystraceMessage.A00;
        C0d3 A00 = SystraceMessage.A00(c0d2, "CreateUIManagerConstants", 8192L);
        A00.A00(false, "Lazy");
        A00.A02();
        try {
            Map A01 = A01();
            Map A002 = A00();
            Map A02 = A02();
            A0j.putAll(A02);
            Iterator it = list.iterator();
            while (it.hasNext()) {
                ViewManager viewManager = (ViewManager) it.next();
                String name = viewManager.getName();
                C0d3 A003 = SystraceMessage.A00(c0d2, "UIManagerModuleConstantsHelper.createConstants", 8192L);
                A003.A00(name, "ViewManager");
                A003.A00(false, "Lazy");
                A003.A02();
                try {
                    Map A03 = A03(viewManager, A0j);
                    if (!A03.isEmpty()) {
                        A01.put(name, A03);
                    }
                    SystraceMessage.A00(SystraceMessage.A01, "", 8192L);
                } catch (Throwable th) {
                    SystraceMessage.A00(SystraceMessage.A01, "", 8192L);
                    throw th;
                }
            }
            A01.put("genericBubblingEventTypes", A002);
            A01.put("genericDirectEventTypes", A02);
            Systrace.A02(8192L);
            ReactMarker.logMarker(EnumC06690fz.CREATE_UI_MANAGER_MODULE_CONSTANTS_END);
            this.A09 = A01;
            C05w c05w = new C05w(list);
            this.A03 = c05w;
            this.A02 = new C005107x(c0qp, c05w, c02720Nj, i);
            c0qp.A08(this);
        } catch (Throwable th2) {
            Systrace.A02(8192L);
            ReactMarker.logMarker(EnumC06690fz.CREATE_UI_MANAGER_MODULE_CONSTANTS_END);
            throw th2;
        }
    }

    public static void A05(Map map, Map map2) {
        if (map == null || map2 == null || map2.isEmpty()) {
            return;
        }
        for (Object obj : map2.keySet()) {
            Object obj2 = map2.get(obj);
            Object obj3 = map.get(obj);
            if (obj3 != null && (obj2 instanceof Map) && (obj3 instanceof Map)) {
                A05((Map) obj3, (Map) obj2);
            } else {
                map.put(obj, obj2);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0QK
    public final int addRootView(View view, WritableMap writableMap, String str) {
        Systrace.A03(8192L, "UIManagerModule.addRootView");
        int A00 = AnonymousClass097.A00();
        C0QP A06 = AbstractC01330Di.A06(this);
        Context context = view.getContext();
        ((C09G) view).getSurfaceID();
        C0OD c0od = new C0OD(context, A06, -1);
        final C005107x c005107x = this.A02;
        synchronized (c005107x.A01) {
            final ReactShadowNode A002 = C005107x.A00(c005107x);
            ((ReactShadowNodeImpl) A002).A00 = A00;
            A002.A7t(c0od);
            Runnable runnable = new Runnable() { // from class: X.082
                public static final String __redex_internal_original_name = "UIImplementation$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C08P c08p = c005107x.A04;
                    ReactShadowNode reactShadowNode = A002;
                    c08p.A02.A00();
                    int i = ((ReactShadowNodeImpl) reactShadowNode).A00;
                    c08p.A00.put(i, reactShadowNode);
                    c08p.A01.put(i, true);
                }
            };
            MessageQueueThread messageQueueThread = c0od.A04;
            C01860Id.A02(messageQueueThread);
            messageQueueThread.runOnQueue(runnable);
            C0Ag c0Ag = c005107x.A05.A0A;
            synchronized (c0Ag) {
                try {
                    if (view.getId() != -1) {
                        C0GF.A05("NativeViewHierarchyManager", C000200j.A07(view.getId(), "Trying to add a root view with an explicit id (", ") already set. React Native uses the id field to track react tags and will overwrite this field. If that is fine, explicitly overwrite the id field to View.NO_ID before calling addRootView."));
                    }
                    c0Ag.A05.put(A00, view);
                    c0Ag.A04.put(A00, c0Ag.A08);
                    c0Ag.A06.put(A00, true);
                    view.setId(A00);
                } finally {
                }
            }
        }
        this.A01++;
        Systrace.A02(8192L);
        return A00;
    }

    @Override // X.C0QK
    public final void addUIManagerEventListener(InterfaceC06750gH interfaceC06750gH) {
        this.A07.add(interfaceC06750gH);
    }

    @ReactMethod
    public void clearJSResponder() {
        C07E c07e = this.A02.A05;
        c07e.A04.add(new C0DF(c07e, 0, 0, true, false));
    }

    @ReactMethod
    public void configureNextLayoutAnimation(final ReadableMap readableMap, final Callback callback, Callback callback2) {
        final C07E c07e = this.A02.A05;
        c07e.A04.add(new C07J(callback, readableMap, c07e) { // from class: X.0O8
            public final Callback A00;
            public final ReadableMap A01;
            public final /* synthetic */ C07E A02;

            {
                this.A02 = c07e;
                this.A01 = readableMap;
                this.A00 = callback;
            }

            @Override // X.C07J
            public final void A2N() {
                C0Ag c0Ag = this.A02.A0A;
                ReadableMap readableMap2 = this.A01;
                final Callback callback3 = this.A00;
                final C01U c01u = c0Ag.A0A;
                if (readableMap2 == null) {
                    c01u.A01();
                    return;
                }
                c01u.A02 = false;
                int i = readableMap2.hasKey("duration") ? readableMap2.getInt("duration") : 0;
                C01K c01k = C01K.CREATE;
                if (readableMap2.hasKey(C01K.toString(c01k))) {
                    c01u.A04.A01(i, readableMap2.getMap(C01K.toString(c01k)));
                    c01u.A02 = true;
                }
                C01K c01k2 = C01K.UPDATE;
                if (readableMap2.hasKey(C01K.toString(c01k2))) {
                    c01u.A06.A01(i, readableMap2.getMap(C01K.toString(c01k2)));
                    c01u.A02 = true;
                }
                C01K c01k3 = C01K.DELETE;
                if (readableMap2.hasKey(C01K.toString(c01k3))) {
                    c01u.A05.A01(i, readableMap2.getMap(C01K.toString(c01k3)));
                    c01u.A02 = true;
                }
                if (!c01u.A02 || callback3 == null) {
                    return;
                }
                c01u.A01 = new Runnable() { // from class: X.01e
                    public static final String __redex_internal_original_name = "LayoutAnimationController$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        AnonymousClass001.A0W(callback3, Boolean.TRUE);
                    }
                };
            }
        });
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x006f, code lost:
    
        if (X.C0AU.A07(r6) == false) goto L15;
     */
    @com.facebook.react.bridge.ReactMethod
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void createView(int r9, java.lang.String r10, int r11, com.facebook.react.bridge.ReadableMap r12) {
        /*
            r8 = this;
            X.07x r2 = r8.A02
            boolean r0 = r2.A09
            if (r0 == 0) goto L8e
            java.lang.Object r3 = r2.A01
            monitor-enter(r3)
            X.05w r0 = r2.A06     // Catch: java.lang.Throwable -> L8b
            com.facebook.react.uimanager.ViewManager r0 = r0.A01(r10)     // Catch: java.lang.Throwable -> L8b
            com.facebook.react.uimanager.ReactShadowNode r7 = r0.createShadowNodeInstance()     // Catch: java.lang.Throwable -> L8b
            X.08P r4 = r2.A04     // Catch: java.lang.Throwable -> L8b
            com.facebook.react.uimanager.ReactShadowNode r6 = r4.A00(r11)     // Catch: java.lang.Throwable -> L8b
            java.lang.String r1 = "Root node with tag "
            java.lang.String r0 = " doesn't exist"
            java.lang.String r0 = X.C000200j.A07(r11, r1, r0)     // Catch: java.lang.Throwable -> L8b
            X.C01860Id.A03(r6, r0)     // Catch: java.lang.Throwable -> L8b
            r5 = r7
            com.facebook.react.uimanager.ReactShadowNodeImpl r5 = (com.facebook.react.uimanager.ReactShadowNodeImpl) r5     // Catch: java.lang.Throwable -> L8b
            r5.A00 = r9     // Catch: java.lang.Throwable -> L8b
            r5.A0C = r10     // Catch: java.lang.Throwable -> L8b
            com.facebook.react.uimanager.ReactShadowNodeImpl r6 = (com.facebook.react.uimanager.ReactShadowNodeImpl) r6     // Catch: java.lang.Throwable -> L8b
            int r0 = r6.A00     // Catch: java.lang.Throwable -> L8b
            r5.A01 = r0     // Catch: java.lang.Throwable -> L8b
            X.0OD r0 = r6.A09     // Catch: java.lang.Throwable -> L8b
            X.C01860Id.A02(r0)     // Catch: java.lang.Throwable -> L8b
            r7.A7t(r0)     // Catch: java.lang.Throwable -> L8b
            X.0dB r0 = r4.A02     // Catch: java.lang.Throwable -> L8b
            r0.A00()     // Catch: java.lang.Throwable -> L8b
            android.util.SparseArray r1 = r4.A00     // Catch: java.lang.Throwable -> L8b
            int r0 = r5.A00     // Catch: java.lang.Throwable -> L8b
            r1.put(r0, r7)     // Catch: java.lang.Throwable -> L8b
            r6 = 0
            if (r12 == 0) goto L50
            X.08i r6 = new X.08i     // Catch: java.lang.Throwable -> L8b
            r6.<init>(r12)     // Catch: java.lang.Throwable -> L8b
            r7.A8I(r6)     // Catch: java.lang.Throwable -> L8b
        L50:
            boolean r0 = r7.A4p()     // Catch: java.lang.Throwable -> L8b
            if (r0 != 0) goto L89
            X.0AU r2 = r2.A03     // Catch: java.lang.Throwable -> L8b
            X.0OD r4 = r5.A09     // Catch: java.lang.Throwable -> L8b
            X.C01860Id.A02(r4)     // Catch: java.lang.Throwable -> L8b
            java.lang.String r1 = r5.A0C     // Catch: java.lang.Throwable -> L8b
            X.C01860Id.A02(r1)     // Catch: java.lang.Throwable -> L8b
            java.lang.String r0 = "RCTView"
            boolean r0 = r1.equals(r0)     // Catch: java.lang.Throwable -> L8b
            if (r0 == 0) goto L71
            boolean r1 = X.C0AU.A07(r6)     // Catch: java.lang.Throwable -> L8b
            r0 = 1
            if (r1 != 0) goto L72
        L71:
            r0 = 0
        L72:
            r7.A7c(r0)     // Catch: java.lang.Throwable -> L8b
            java.lang.Integer r1 = r7.A3N()     // Catch: java.lang.Throwable -> L8b
            java.lang.Integer r0 = X.AnonymousClass003.A0C     // Catch: java.lang.Throwable -> L8b
            if (r1 == r0) goto L89
            X.07E r2 = r2.A02     // Catch: java.lang.Throwable -> L8b
            int r1 = r5.A00     // Catch: java.lang.Throwable -> L8b
            java.lang.String r0 = r5.A0C     // Catch: java.lang.Throwable -> L8b
            X.C01860Id.A02(r0)     // Catch: java.lang.Throwable -> L8b
            r2.A01(r6, r4, r0, r1)     // Catch: java.lang.Throwable -> L8b
        L89:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L8b
            return
        L8b:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L8b
            throw r0
        L8e:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.UIManagerModule.createView(int, java.lang.String, int, com.facebook.react.bridge.ReadableMap):void");
    }

    @ReactMethod
    public void dismissPopupMenu() {
        final C07E c07e = this.A02.A05;
        c07e.A04.add(new C07J() { // from class: X.0O7
            @Override // X.C07J
            public final void A2N() {
                PopupMenu popupMenu = C07E.this.A0A.A00;
                if (popupMenu != null) {
                    popupMenu.dismiss();
                }
            }
        });
    }

    @Override // X.C0QK
    public final void dispatchCommand(int i, String str, ReadableArray readableArray) {
        C005107x c005107x = this.A02;
        if (C005107x.A06(c005107x, AnonymousClass000.A0P(str, AnonymousClass000.A0g("dispatchViewManagerCommand: ")), i)) {
            C07E c07e = c005107x.A05;
            c07e.A05.add(new C0DC(readableArray, c07e, str, i));
        }
    }

    @ReactMethod
    public void findSubviewIn(final int i, ReadableArray readableArray, final Callback callback) {
        C005107x c005107x = this.A02;
        final float round = Math.round(TypedValue.applyDimension(1, (float) readableArray.getDouble(0), C0C2.A01));
        final float round2 = Math.round(C0C2.A02((float) readableArray.getDouble(1)));
        final C07E c07e = c005107x.A05;
        c07e.A04.add(new C07J(callback, c07e, round, round2, i) { // from class: X.0O6
            public final float A00;
            public final float A01;
            public final int A02;
            public final Callback A03;
            public final /* synthetic */ C07E A04;

            @Override // X.C07J
            public final void A2N() {
                int A00;
                try {
                    C07E c07e2 = this.A04;
                    C0Ag c0Ag = c07e2.A0A;
                    int i2 = this.A02;
                    int[] iArr = c07e2.A0E;
                    c0Ag.A09(iArr, i2);
                    float f = iArr[0];
                    float f2 = iArr[1];
                    float f3 = this.A00;
                    float f4 = this.A01;
                    synchronized (c0Ag) {
                        View A002 = C0Ag.A00(c0Ag, i2);
                        if (A002 == null) {
                            throw new C0QY(C000200j.A0C("Could not find view with tag ", i2));
                        }
                        A00 = C08G.A00((ViewGroup) A002, C08G.A01, f3, f4);
                    }
                    c0Ag.A09(iArr, A00);
                    float f5 = C0C2.A01.density;
                    this.A03.invoke(Integer.valueOf(A00), Float.valueOf((iArr[0] - f) / f5), Float.valueOf((iArr[1] - f2) / f5), Float.valueOf(iArr[2] / f5), Float.valueOf(iArr[3] / f5));
                } catch (C0OJ unused) {
                    this.A03.invoke(new Object[0]);
                }
            }

            {
                this.A04 = c07e;
                this.A02 = i;
                this.A00 = round;
                this.A01 = round2;
                this.A03 = callback;
            }
        });
    }

    @Override // com.facebook.react.bridge.BaseJavaModule
    public final Map getConstants() {
        return this.A09;
    }

    @Override // X.C0QK
    public final /* bridge */ /* synthetic */ Object getEventDispatcher() {
        return this.A04;
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void initialize() {
        C0QP c0qp = this.mReactApplicationContext;
        C01860Id.A03(c0qp, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        c0qp.registerComponentCallbacks(this.A08);
        C0QP c0qp2 = this.mReactApplicationContext;
        C01860Id.A03(c0qp2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        c0qp2.registerComponentCallbacks(this.A03);
        C03s c03s = this.A04;
        C0QP c0qp3 = this.mReactApplicationContext;
        C01860Id.A03(c0qp3, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        ((C02720Nj) c03s).A0E.mRCTEventEmitter = (RCTEventEmitter) c0qp3.A03(RCTEventEmitter.class);
    }

    @ReactMethod
    public void manageChildren(int i, ReadableArray readableArray, ReadableArray readableArray2, ReadableArray readableArray3, ReadableArray readableArray4, ReadableArray readableArray5) {
        this.A02.A08(i, readableArray, readableArray2, readableArray3, readableArray4, readableArray5);
    }

    @ReactMethod
    public void measure(final int i, final Callback callback) {
        C005107x c005107x = this.A02;
        if (c005107x.A09) {
            final C07E c07e = c005107x.A05;
            c07e.A04.add(new C07J(callback, c07e, i) { // from class: X.0O3
                public final int A00;
                public final Callback A01;
                public final /* synthetic */ C07E A02;

                @Override // X.C07J
                public final void A2N() {
                    try {
                        C07E c07e2 = this.A02;
                        C0Ag c0Ag = c07e2.A0A;
                        int i2 = this.A00;
                        int[] iArr = c07e2.A0E;
                        c0Ag.A09(iArr, i2);
                        float f = iArr[0];
                        float f2 = C0C2.A01.density;
                        float f3 = iArr[2] / f2;
                        float f4 = iArr[3] / f2;
                        this.A01.invoke(0, 0, Float.valueOf(f3), Float.valueOf(f4), Float.valueOf(f / f2), Float.valueOf(iArr[1] / f2));
                    } catch (C0DJ unused) {
                        this.A01.invoke(new Object[0]);
                    }
                }

                {
                    this.A02 = c07e;
                    this.A00 = i;
                    this.A01 = callback;
                }
            });
        }
    }

    @ReactMethod
    public void measureInWindow(final int i, final Callback callback) {
        C005107x c005107x = this.A02;
        if (c005107x.A09) {
            final C07E c07e = c005107x.A05;
            c07e.A04.add(new C07J(callback, c07e, i) { // from class: X.0O4
                public final int A00;
                public final Callback A01;
                public final /* synthetic */ C07E A02;

                @Override // X.C07J
                public final void A2N() {
                    try {
                        C07E c07e2 = this.A02;
                        C0Ag c0Ag = c07e2.A0A;
                        int i2 = this.A00;
                        int[] iArr = c07e2.A0E;
                        synchronized (c0Ag) {
                            View A00 = C0Ag.A00(c0Ag, i2);
                            if (A00 == null) {
                                throw new C0DJ(C000200j.A07(i2, "No native view for ", " currently exists"));
                            }
                            A00.getLocationOnScreen(iArr);
                            Rect A04 = AnonymousClass001.A04();
                            A00.getWindowVisibleDisplayFrame(A04);
                            iArr[0] = iArr[0] - A04.left;
                            iArr[1] = iArr[1] - A04.top;
                            iArr[2] = A00.getWidth();
                            iArr[3] = A00.getHeight();
                        }
                        float f = iArr[0];
                        float f2 = C0C2.A01.density;
                        this.A01.invoke(Float.valueOf(f / f2), Float.valueOf(iArr[1] / f2), Float.valueOf(iArr[2] / f2), Float.valueOf(iArr[3] / f2));
                    } catch (C0DJ unused) {
                        this.A01.invoke(new Object[0]);
                    }
                }

                {
                    this.A02 = c07e;
                    this.A00 = i;
                    this.A01 = callback;
                }
            });
        }
    }

    @ReactMethod
    public void measureLayout(int i, int i2, Callback callback, Callback callback2) {
        C005107x c005107x = this.A02;
        if (c005107x.A09) {
            try {
                int[] iArr = c005107x.A08;
                C08P c08p = c005107x.A04;
                ReactShadowNode A00 = c08p.A00(i);
                ReactShadowNode A002 = c08p.A00(i2);
                if (A00 != null) {
                    if (A002 != null) {
                        if (A00 != A002) {
                            ReactShadowNode reactShadowNode = A00;
                            do {
                                reactShadowNode = ((ReactShadowNodeImpl) reactShadowNode).A08;
                                if (reactShadowNode != A002) {
                                }
                            } while (reactShadowNode != null);
                            StringBuilder A0g = AnonymousClass000.A0g("Tag ");
                            A0g.append(i2);
                            throw new C0OJ(AnonymousClass000.A0Q(" is not an ancestor of tag ", A0g, i));
                        }
                        C005107x.A05(A00, A002, c005107x, iArr);
                        A04(callback2, iArr);
                        return;
                    }
                    i = i2;
                }
            } catch (C0OJ e) {
                AnonymousClass001.A0W(callback, e.getMessage());
            }
        }
    }

    @ReactMethod
    @Deprecated
    public void measureLayoutRelativeToParent(int i, Callback callback, Callback callback2) {
        C005107x c005107x = this.A02;
        if (c005107x.A09) {
            try {
                int[] iArr = c005107x.A08;
                ReactShadowNode A00 = c005107x.A04.A00(i);
                if (A00 == null) {
                    throw C000200j.A03("No native view for tag ", " exists!", i);
                }
                ReactShadowNodeImpl reactShadowNodeImpl = ((ReactShadowNodeImpl) A00).A08;
                if (reactShadowNodeImpl == null) {
                    throw C000200j.A03("View with tag ", " doesn't have a parent!", i);
                }
                C005107x.A05(A00, reactShadowNodeImpl, c005107x, iArr);
                A04(callback2, iArr);
            } catch (C0OJ e) {
                AnonymousClass001.A0W(callback, e.getMessage());
            }
        }
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, X.C0fI
    public final void onCatalystInstanceDestroy() {
        C06760gI.A00(new C03q((C02720Nj) this.A04));
        this.A02.A09 = false;
        C0QP A06 = AbstractC01330Di.A06(this);
        A06.unregisterComponentCallbacks(this.A08);
        A06.unregisterComponentCallbacks(this.A03);
        C04V.A00().A00();
        C002104d.A00.clear();
        C002104d.A01.clear();
        C06B.A01.clear();
        C06B.A00.clear();
    }

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
        C07E c07e = this.A02.A05;
        c07e.A06 = false;
        C01860Id.A00().A02(c07e.A0B, EnumC05850dv.DISPATCH_UI);
        C07E.A00(c07e);
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        C07E c07e = this.A02.A05;
        c07e.A06 = true;
        C01860Id.A00().A01(c07e.A0B, EnumC05850dv.DISPATCH_UI);
    }

    @ReactMethod
    public void removeRootView(final int i) {
        C005107x c005107x = this.A02;
        synchronized (c005107x.A01) {
            C08P c08p = c005107x.A04;
            c08p.A02.A00();
            if (i != -1) {
                SparseBooleanArray sparseBooleanArray = c08p.A01;
                if (!sparseBooleanArray.get(i)) {
                    throw C000200j.A03("View with tag ", " is not registered as a root view", i);
                }
                c08p.A00.remove(i);
                sparseBooleanArray.delete(i);
            }
        }
        final C07E c07e = c005107x.A05;
        c07e.A04.add(new C0O0(i) { // from class: X.0D9
            {
                super(C07E.this, i);
            }

            @Override // X.C07J
            public final void A2N() {
                C0Ag c0Ag = C07E.this.A0A;
                int i2 = super.A00;
                synchronized (c0Ag) {
                    SparseBooleanArray sparseBooleanArray2 = c0Ag.A06;
                    if (!sparseBooleanArray2.get(i2)) {
                        C06270ep.A00(C000200j.A07(i2, "View with tag ", " is not registered as a root view"));
                    }
                    c0Ag.A07(C0Ag.A00(c0Ag, i2));
                    sparseBooleanArray2.delete(i2);
                }
            }
        });
        this.A01--;
    }

    @ReactMethod
    @Deprecated
    public void removeSubviewsFromContainerWithID(int i) {
        C005107x c005107x = this.A02;
        ReactShadowNode A00 = c005107x.A04.A00(i);
        if (A00 == null) {
            throw C000200j.A02("Trying to remove subviews of an unknown view tag: ", i);
        }
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        for (int i2 = 0; i2 < A00.A2i(); i2++) {
            writableNativeArray.pushInt(i2);
        }
        c005107x.A08(i, null, null, null, null, writableNativeArray);
    }

    @ReactMethod
    @Deprecated
    public void replaceExistingNonRootView(int i, int i2) {
        String str;
        int indexOf;
        C005107x c005107x = this.A02;
        C08P c08p = c005107x.A04;
        C05490dB c05490dB = c08p.A02;
        c05490dB.A00();
        SparseBooleanArray sparseBooleanArray = c08p.A01;
        if (!sparseBooleanArray.get(i)) {
            c05490dB.A00();
            if (!sparseBooleanArray.get(i2)) {
                ReactShadowNode A00 = c08p.A00(i);
                if (A00 != null) {
                    ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) A00;
                    ReactShadowNodeImpl reactShadowNodeImpl2 = reactShadowNodeImpl.A08;
                    if (reactShadowNodeImpl2 != null) {
                        ArrayList arrayList = reactShadowNodeImpl2.A0D;
                        if (arrayList == null || (indexOf = arrayList.indexOf(reactShadowNodeImpl)) < 0) {
                            throw AnonymousClass000.A0G("Didn't find child tag in parent");
                        }
                        c005107x.A08(reactShadowNodeImpl2.A00, null, null, AnonymousClass001.A09(i2), AnonymousClass001.A09(indexOf), AnonymousClass001.A09(indexOf));
                        return;
                    }
                    str = "Node is not attached to a parent: ";
                } else {
                    str = "Trying to replace unknown view tag: ";
                }
                throw C000200j.A02(str, i);
            }
        }
        throw new C0OJ("Trying to add or replace a root tag!");
    }

    @Override // X.C0QK
    public final View resolveView(int i) {
        return this.A02.A05.A0A.A04(i);
    }

    @ReactMethod
    public void setChildren(int i, ReadableArray readableArray) {
        C005107x c005107x = this.A02;
        if (c005107x.A09) {
            synchronized (c005107x.A01) {
                C08P c08p = c005107x.A04;
                ReactShadowNode A00 = c08p.A00(i);
                for (int i2 = 0; i2 < readableArray.size(); i2++) {
                    ReactShadowNode A002 = c08p.A00(readableArray.getInt(i2));
                    if (A002 == null) {
                        throw C000200j.A02("Trying to add unknown view tag: ", readableArray.getInt(i2));
                    }
                    ReactShadowNodeImpl.A0C((ReactShadowNodeImpl) A00, (ReactShadowNodeImpl) A002, i2);
                }
                C0AU c0au = c005107x.A03;
                for (int i3 = 0; i3 < readableArray.size(); i3++) {
                    C0AU.A01(c0au, A00, c0au.A01.A00(readableArray.getInt(i3)), i3);
                }
            }
        }
    }

    @ReactMethod
    public void setJSResponder(int i, boolean z) {
        C005107x c005107x = this.A02;
        ReactShadowNode A00 = c005107x.A04.A00(i);
        if (A00 == null) {
            return;
        }
        while (A00.A3N() == AnonymousClass003.A0C) {
            A00 = ((ReactShadowNodeImpl) A00).A08;
        }
        C07E c07e = c005107x.A05;
        c07e.A04.add(new C0DF(c07e, ((ReactShadowNodeImpl) A00).A00, i, false, z));
    }

    @ReactMethod
    public void setLayoutAnimationEnabledExperimental(final boolean z) {
        final C07E c07e = this.A02.A05;
        c07e.A04.add(new C07J(z) { // from class: X.0O2
            public final boolean A00;

            {
                this.A00 = z;
            }

            @Override // X.C07J
            public final void A2N() {
                C07E.this.A0A.A02 = this.A00;
            }
        });
    }

    @ReactMethod
    public void showPopupMenu(final int i, final ReadableArray readableArray, final Callback callback, final Callback callback2) {
        C005107x c005107x = this.A02;
        if (C005107x.A06(c005107x, "showPopupMenu", i)) {
            final C07E c07e = c005107x.A05;
            c07e.A04.add(new C0O0(callback, callback2, readableArray, c07e, i) { // from class: X.0D7
                public final Callback A00;
                public final Callback A01;
                public final ReadableArray A02;
                public final /* synthetic */ C07E A03;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(c07e, i);
                    this.A03 = c07e;
                    this.A02 = readableArray;
                    this.A00 = callback;
                    this.A01 = callback2;
                }

                @Override // X.C07J
                public final void A2N() {
                    C0Ag c0Ag = this.A03.A0A;
                    int i2 = super.A00;
                    ReadableArray readableArray2 = this.A02;
                    Callback callback3 = this.A01;
                    Callback callback4 = this.A00;
                    synchronized (c0Ag) {
                        SparseArray sparseArray = c0Ag.A05;
                        View view = (View) sparseArray.get(i2);
                        if (view == null) {
                            AnonymousClass001.A0W(callback4, C000200j.A0C("Can't display popup. Could not find view with tag ", i2));
                        } else {
                            View view2 = (View) sparseArray.get(i2);
                            if (view2 == null) {
                                throw new C0QY(C000200j.A0C("Could not find view with tag ", i2));
                            }
                            PopupMenu popupMenu = new PopupMenu((C0OD) view2.getContext(), view);
                            c0Ag.A00 = popupMenu;
                            Menu menu = popupMenu.getMenu();
                            for (int i3 = 0; i3 < readableArray2.size(); i3++) {
                                menu.add(0, 0, i3, readableArray2.getString(i3));
                            }
                            C0Aw c0Aw = new C0Aw(callback3);
                            c0Ag.A00.setOnMenuItemClickListener(c0Aw);
                            c0Ag.A00.setOnDismissListener(c0Aw);
                            c0Ag.A00.show();
                        }
                    }
                }
            });
        }
    }

    @Override // X.C0QK
    public final void synchronouslyUpdateViewOnUIThread(int i, ReadableMap readableMap) {
        C005107x c005107x = this.A02;
        c005107x.A05.A0A.A08(new C006008i(readableMap), i);
    }

    @ReactMethod
    public void updateView(int i, String str, ReadableMap readableMap) {
        C005107x c005107x = this.A02;
        if (c005107x.A09) {
            c005107x.A06.A01(str);
            ReactShadowNode A00 = c005107x.A04.A00(i);
            if (A00 == null) {
                throw C000200j.A02("Trying to update non-existent view with tag ", i);
            }
            if (readableMap != null) {
                final C006008i c006008i = new C006008i(readableMap);
                A00.A8I(c006008i);
                if (A00.A4p()) {
                    return;
                }
                C0AU c0au = c005107x.A03;
                ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) A00;
                if (reactShadowNodeImpl.A0F && !C0AU.A07(c006008i)) {
                    C0AU.A02(c0au, A00, c006008i);
                } else {
                    if (reactShadowNodeImpl.A0F) {
                        return;
                    }
                    final C07E c07e = c0au.A02;
                    final int i2 = reactShadowNodeImpl.A00;
                    c07e.A01++;
                    c07e.A04.add(new C0O0(c006008i, c07e, i2) { // from class: X.0D5
                        public final C006008i A00;
                        public final /* synthetic */ C07E A01;

                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                        {
                            super(c07e, i2);
                            this.A01 = c07e;
                            this.A00 = c006008i;
                        }

                        @Override // X.C07J
                        public final void A2N() {
                            this.A01.A0A.A08(this.A00, super.A00);
                        }
                    });
                }
            }
        }
    }

    @ReactMethod
    @Deprecated
    public void viewIsDescendantOf(int i, int i2, Callback callback) {
        Object[] objArr;
        boolean z;
        boolean z2;
        C08P c08p = this.A02.A04;
        ReactShadowNode A00 = c08p.A00(i);
        ReactShadowNode A002 = c08p.A00(i2);
        if (A00 == null || A002 == null) {
            objArr = new Object[1];
            z = false;
        } else {
            objArr = new Object[1];
            ReactShadowNodeImpl reactShadowNodeImpl = ((ReactShadowNodeImpl) A00).A08;
            while (true) {
                if (reactShadowNodeImpl == null) {
                    z2 = false;
                    break;
                } else {
                    if (reactShadowNodeImpl == A002) {
                        z2 = true;
                        break;
                    }
                    reactShadowNodeImpl = reactShadowNodeImpl.A08;
                }
            }
            z = Boolean.valueOf(z2);
        }
        objArr[0] = z;
        callback.invoke(objArr);
    }

    public static Map A00() {
        HashMap A0j = AnonymousClass000.A0j();
        HashMap A0l = AnonymousClass000.A0l("bubbled", "onChange");
        A0l.put("captured", "onChangeCapture");
        A0j.put("topChange", AnonymousClass000.A0l("phasedRegistrationNames", A0l));
        A0j.put("topSelect", AnonymousClass000.A0k("onSelect", "onSelectCapture"));
        A0j.put(C02e.getJSEventName(C02e.START), AnonymousClass000.A0k("onTouchStart", "onTouchStartCapture"));
        A0j.put(C02e.getJSEventName(C02e.MOVE), AnonymousClass000.A0k("onTouchMove", "onTouchMoveCapture"));
        A0j.put(C02e.getJSEventName(C02e.END), AnonymousClass000.A0k("onTouchEnd", "onTouchEndCapture"));
        A0j.put(C02e.getJSEventName(C02e.CANCEL), AnonymousClass000.A0k("onTouchCancel", "onTouchCancelCapture"));
        return A0j;
    }

    public static Map A01() {
        HashMap A0j = AnonymousClass000.A0j();
        Integer valueOf = Integer.valueOf(ImageView.ScaleType.FIT_CENTER.ordinal());
        Integer valueOf2 = Integer.valueOf(ImageView.ScaleType.CENTER_CROP.ordinal());
        Integer valueOf3 = Integer.valueOf(ImageView.ScaleType.CENTER_INSIDE.ordinal());
        HashMap A0l = AnonymousClass000.A0l("ScaleAspectFit", valueOf);
        A0l.put("ScaleAspectFill", valueOf2);
        A0l.put("ScaleAspectCenter", valueOf3);
        A0j.put("UIView", AnonymousClass000.A0l("ContentMode", A0l));
        Integer valueOf4 = Integer.valueOf(C0A8.NONE.ordinal());
        Integer valueOf5 = Integer.valueOf(C0A8.BOX_NONE.ordinal());
        Integer valueOf6 = Integer.valueOf(C0A8.BOX_ONLY.ordinal());
        Integer valueOf7 = Integer.valueOf(C0A8.AUTO.ordinal());
        HashMap A0l2 = AnonymousClass000.A0l("none", valueOf4);
        A0l2.put("boxNone", valueOf5);
        A0l2.put("boxOnly", valueOf6);
        A0l2.put("unspecified", valueOf7);
        A0j.put("StyleConstants", AnonymousClass000.A0l("PointerEventsValues", A0l2));
        HashMap A0j2 = AnonymousClass000.A0j();
        A0j2.put("dismissed", "dismissed");
        A0j2.put("itemSelected", "itemSelected");
        A0j.put("PopupMenu", A0j2);
        HashMap A0l3 = AnonymousClass000.A0l("typeWindowStateChanged", 32);
        A0l3.put("typeViewFocused", 8);
        A0l3.put("typeViewClicked", 1);
        A0j.put("AccessibilityEventTypes", A0l3);
        return A0j;
    }

    public static Map A02() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("topContentSizeChange", AnonymousClass000.A0l("registrationName", "onContentSizeChange"));
        A0j.put("topLayout", AnonymousClass000.A0l("registrationName", "onLayout"));
        A0j.put("topLoadingError", AnonymousClass000.A0l("registrationName", "onLoadingError"));
        A0j.put("topLoadingFinish", AnonymousClass000.A0l("registrationName", "onLoadingFinish"));
        A0j.put("topLoadingStart", AnonymousClass000.A0l("registrationName", "onLoadingStart"));
        A0j.put("topSelectionChange", AnonymousClass000.A0l("registrationName", "onSelectionChange"));
        A0j.put("topMessage", AnonymousClass000.A0l("registrationName", "onMessage"));
        A0j.put("topClick", AnonymousClass000.A0l("registrationName", "onClick"));
        A0j.put("topScrollBeginDrag", AnonymousClass000.A0l("registrationName", "onScrollBeginDrag"));
        A0j.put("topScrollEndDrag", AnonymousClass000.A0l("registrationName", "onScrollEndDrag"));
        A0j.put("topScroll", AnonymousClass000.A0l("registrationName", "onScroll"));
        A0j.put("topMomentumScrollBegin", AnonymousClass000.A0l("registrationName", "onMomentumScrollBegin"));
        A0j.put("topMomentumScrollEnd", AnonymousClass000.A0l("registrationName", "onMomentumScrollEnd"));
        return A0j;
    }

    public static Map A03(ViewManager viewManager, Map map) {
        HashMap A0j = AnonymousClass000.A0j();
        Map exportedCustomBubblingEventTypeConstants = viewManager.getExportedCustomBubblingEventTypeConstants();
        if (exportedCustomBubblingEventTypeConstants != null) {
            A0j.put("bubblingEventTypes", exportedCustomBubblingEventTypeConstants);
        }
        Map exportedCustomDirectEventTypeConstants = viewManager.getExportedCustomDirectEventTypeConstants();
        if (exportedCustomDirectEventTypeConstants != null) {
            A05(map, exportedCustomDirectEventTypeConstants);
            A0j.put("directEventTypes", exportedCustomDirectEventTypeConstants);
        }
        Map exportedViewConstants = viewManager.getExportedViewConstants();
        if (exportedViewConstants != null) {
            A0j.put("Constants", exportedViewConstants);
        }
        Map commandsMap = viewManager.getCommandsMap();
        if (commandsMap != null) {
            A0j.put("Commands", commandsMap);
        }
        Map nativeProps = viewManager.getNativeProps();
        if (!nativeProps.isEmpty()) {
            A0j.put("NativeProps", nativeProps);
        }
        return A0j;
    }

    @ReactMethod
    public void dispatchViewManagerCommand(int i, InterfaceC06370f4 interfaceC06370f4, ReadableArray readableArray) {
        C0QK A03 = UIManagerHelper.A03(AbstractC01330Di.A06(this), AnonymousClass001.A02(i), true);
        if (A03 != null) {
            if (interfaceC06370f4.A3v() == ReadableType.Number) {
                A03.dispatchCommand(i, interfaceC06370f4.asInt(), readableArray);
            } else if (interfaceC06370f4.A3v() == ReadableType.String) {
                A03.dispatchCommand(i, interfaceC06370f4.A1L(), readableArray);
            }
        }
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public WritableMap getDefaultEventTypes() {
        Map A00 = A00();
        Map A02 = A02();
        HashMap A0l = AnonymousClass000.A0l("bubblingEventTypes", A00);
        A0l.put("directEventTypes", A02);
        return Arguments.makeNativeMap(A0l);
    }

    @Override // X.C0QK
    public final int startSurface(View view, String str, WritableMap writableMap, int i, int i2) {
        throw AnonymousClass001.A0O();
    }

    @Override // X.C0QK
    public final void stopSurface(int i) {
        throw AnonymousClass001.A0O();
    }

    @Override // X.C0QK
    public final void updateRootLayoutSpecs(final int i, final int i2, final int i3, int i4, int i5) {
        final C0QP A06 = AbstractC01330Di.A06(this);
        C0f8 c0f8 = new C0f8(A06) { // from class: X.0OA
            public static final String __redex_internal_original_name = "UIManagerModule$3";

            @Override // X.C0f8
            public final void A00() {
                C005107x c005107x = this.A02;
                int i6 = i;
                int i7 = i2;
                int i8 = i3;
                ReactShadowNode A00 = c005107x.A04.A00(i6);
                if (A00 == null) {
                    C0GF.A06("ReactNative", C000200j.A0C("Tried to update non-existent root tag: ", i6));
                } else {
                    ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) A00;
                    reactShadowNodeImpl.A0B = Integer.valueOf(i7);
                    reactShadowNodeImpl.A0A = Integer.valueOf(i8);
                }
                c005107x.A07(-1);
            }
        };
        MessageQueueThread messageQueueThread = A06.A04;
        C01860Id.A02(messageQueueThread);
        messageQueueThread.runOnQueue(c0f8);
    }

    @Override // X.C0QK
    @Deprecated
    public final void dispatchCommand(int i, int i2, ReadableArray readableArray) {
        C005107x c005107x = this.A02;
        if (C005107x.A06(c005107x, C000200j.A0C("dispatchViewManagerCommand: ", i2), i)) {
            C07E c07e = c005107x.A05;
            c07e.A05.add(new C0DD(readableArray, c07e, i, i2));
        }
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.07t] */
    public UIManagerModule(C0QP c0qp, InterfaceC003204z interfaceC003204z, int i) {
        super(c0qp);
        this.A08 = new ComponentCallbacks2() { // from class: X.07t
            @Override // android.content.ComponentCallbacks
            public final void onConfigurationChanged(Configuration configuration) {
            }

            @Override // android.content.ComponentCallbacks
            public final void onLowMemory() {
            }

            @Override // android.content.ComponentCallbacks2
            public final void onTrimMemory(int i2) {
                if (i2 >= 60) {
                    C04V.A00().A00();
                }
            }
        };
        this.A05 = AnonymousClass000.A0i();
        this.A07 = new CopyOnWriteArrayList();
        this.A00 = 0;
        this.A01 = 0;
        if (C0C2.A00 == null) {
            C0C2.A06(c0qp);
        }
        C02720Nj c02720Nj = new C02720Nj(c0qp);
        this.A04 = c02720Nj;
        ReactMarker.logMarker(EnumC06690fz.CREATE_UI_MANAGER_MODULE_CONSTANTS_START);
        C0d3 A00 = SystraceMessage.A00(SystraceMessage.A00, "CreateUIManagerConstants", 8192L);
        A00.A00(true, "Lazy");
        A00.A02();
        try {
            Map A01 = A01();
            A01.put("ViewManagerNames", new ArrayList(interfaceC003204z.A47()));
            A01.put("LazyViewManagersEnabled", true);
            Systrace.A02(8192L);
            ReactMarker.logMarker(EnumC06690fz.CREATE_UI_MANAGER_MODULE_CONSTANTS_END);
            this.A09 = A01;
            this.A06 = A02();
            C05w c05w = new C05w(interfaceC003204z);
            this.A03 = c05w;
            this.A02 = new C005107x(c0qp, c05w, c02720Nj, i);
            c0qp.A08(this);
        } catch (Throwable th) {
            Systrace.A02(8192L);
            ReactMarker.logMarker(EnumC06690fz.CREATE_UI_MANAGER_MODULE_CONSTANTS_END);
            throw th;
        }
    }
}

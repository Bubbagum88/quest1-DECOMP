package com.facebook.react.fabric;

import X.AbstractC03110Pp;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass097;
import X.C000200j;
import X.C002104d;
import X.C00c;
import X.C01310Dc;
import X.C01860Id;
import X.C02560Mq;
import X.C02720Nj;
import X.C03100Pm;
import X.C03130Pu;
import X.C03j;
import X.C03q;
import X.C03s;
import X.C05w;
import X.C06650ft;
import X.C06760gI;
import X.C06B;
import X.C08J;
import X.C09G;
import X.C0AY;
import X.C0B1;
import X.C0Bm;
import X.C0C2;
import X.C0CJ;
import X.C0GF;
import X.C0IF;
import X.C0JN;
import X.C0JW;
import X.C0OD;
import X.C0OJ;
import X.C0Q2;
import X.C0Q4;
import X.C0QK;
import X.C0QP;
import X.C0R7;
import X.C0SI;
import X.C0f3;
import X.EnumC05850dv;
import X.EnumC06690fz;
import X.EnumC08140jr;
import X.InterfaceC06550fc;
import X.InterfaceC06750gH;
import android.content.Context;
import android.graphics.Point;
import android.graphics.Rect;
import android.os.SystemClock;
import android.view.View;
import android.view.ViewParent;
import android.widget.EditText;
import com.facebook.react.bridge.NativeArray;
import com.facebook.react.bridge.NativeMap;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.events.EventBeatManager;
import com.facebook.react.fabric.events.EventEmitterWrapper;
import com.facebook.react.fabric.events.FabricEventEmitter;
import com.facebook.react.fabric.mounting.mountitems.IntBufferBatchMountItem;
import com.facebook.react.fabric.mounting.mountitems.MountItem;
import com.facebook.react.modules.i18nmanager.I18nUtil;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.CopyOnWriteArrayList;

/* loaded from: classes.dex */
public class FabricUIManager implements C0QK, InterfaceC06550fc {
    public static final boolean ENABLE_FABRIC_LOGS;
    public static final boolean ENABLE_FABRIC_PERF_LOGS;
    public static final C0AY FABRIC_PERF_LOGGER;
    public static final boolean IS_DEVELOPMENT_ENVIRONMENT = false;
    public static final String TAG = "FabricUIManager";
    public Binding mBinding;
    public long mCommitStartTime;
    public int mCurrentSynchronousCommitNumber;
    public volatile boolean mDestroyed;
    public C0Q2 mDevToolsReactPerfLogger;
    public final C01310Dc mDispatchUIFrameCallback;
    public long mDispatchViewUpdatesTime;
    public boolean mDriveCxxAnimations;
    public final EventBeatManager mEventBeatManager;
    public final C03s mEventDispatcher;
    public long mFinishTransactionCPPTime;
    public long mFinishTransactionTime;
    public long mLayoutTime;
    public final CopyOnWriteArrayList mListeners = new CopyOnWriteArrayList();
    public final C0Bm mMountItemDispatcher;
    public C0CJ mMountItemExecutor;
    public final C0IF mMountingManager;
    public final C0QP mReactApplicationContext;
    public volatile boolean mShouldDeallocateEventDispatcher;
    public final C05w mViewManagerRegistry;

    public void onAllAnimationsComplete() {
        this.mDriveCxxAnimations = false;
    }

    public void onAnimationStarted() {
        this.mDriveCxxAnimations = true;
    }

    @Override // X.InterfaceC06550fc
    public void onHostDestroy() {
    }

    public void profileNextBatch() {
    }

    public void receiveEvent(int i, int i2, String str, WritableMap writableMap) {
        receiveEvent(i, i2, str, false, 0, writableMap);
    }

    static {
        boolean z = ReactFeatureFlags.enableFabricLogs;
        ENABLE_FABRIC_LOGS = z;
        ENABLE_FABRIC_PERF_LOGS = z;
        FABRIC_PERF_LOGGER = new C0AY() { // from class: X.0Pz
        };
        C00c.A00();
    }

    public static float A00(float f, float f2) {
        if (f == f2 || !Float.isInfinite(f2)) {
            return C0C2.A01(f2);
        }
        return Float.POSITIVE_INFINITY;
    }

    public static EnumC08140jr A01(float f, float f2) {
        return f == f2 ? EnumC08140jr.EXACTLY : Float.isInfinite(f2) ? EnumC08140jr.UNDEFINED : EnumC08140jr.AT_MOST;
    }

    private MountItem createIntBufferBatchMountItem(int i, int[] iArr, Object[] objArr, int i2) {
        return new IntBufferBatchMountItem(iArr, objArr, i, i2);
    }

    private long measure(int i, String str, ReadableMap readableMap, ReadableMap readableMap2, ReadableMap readableMap3, float f, float f2, float f3, float f4, float[] fArr) {
        C06650ft c06650ft;
        if (i > 0) {
            C0SI A04 = this.mMountingManager.A04("measure", i);
            if (A04.A0C) {
                return 0L;
            }
            c06650ft = A04.A04;
        } else {
            c06650ft = this.mReactApplicationContext;
        }
        C0IF c0if = this.mMountingManager;
        float A00 = A00(f, f2);
        return c0if.A00(c06650ft, readableMap, readableMap2, readableMap3, A01(f, f2), A01(f3, f4), str, fArr, A00, A00(f3, f4));
    }

    private NativeArray measureLines(ReadableMap readableMap, ReadableMap readableMap2, float f, float f2) {
        return (NativeArray) C0JN.A04(this.mReactApplicationContext, readableMap, readableMap2, C0C2.A01(f));
    }

    private NativeArray measureLinesMapBuffer(ReadableMapBuffer readableMapBuffer, ReadableMapBuffer readableMapBuffer2, float f, float f2) {
        return (NativeArray) C0JW.A03(this.mReactApplicationContext, readableMapBuffer, readableMapBuffer2, C0C2.A01(f));
    }

    private long measureMapBuffer(int i, String str, ReadableMapBuffer readableMapBuffer, ReadableMapBuffer readableMapBuffer2, ReadableMapBuffer readableMapBuffer3, float f, float f2, float f3, float f4, float[] fArr) {
        C06650ft c06650ft;
        if (i > 0) {
            C0SI A04 = this.mMountingManager.A04("measure", i);
            if (A04.A0C) {
                return 0L;
            }
            c06650ft = A04.A04;
        } else {
            c06650ft = this.mReactApplicationContext;
        }
        C0IF c0if = this.mMountingManager;
        float A00 = A00(f, f2);
        return c0if.A01(c06650ft, readableMapBuffer, readableMapBuffer2, readableMapBuffer3, A01(f, f2), A01(f3, f4), str, fArr, A00, A00(f3, f4));
    }

    private void preallocateView(final int i, final int i2, String str, final Object obj, Object obj2, Object obj3, final boolean z) {
        C0SI A02;
        final String str2 = str;
        C0Bm c0Bm = this.mMountItemDispatcher;
        String str3 = (String) C03j.A00.get(str2);
        if (str3 != null) {
            str2 = str3;
        }
        final C08J c08j = (C08J) obj2;
        final EventEmitterWrapper eventEmitterWrapper = (EventEmitterWrapper) obj3;
        MountItem mountItem = new MountItem(eventEmitterWrapper, c08j, obj, str2, i, i2, z) { // from class: X.0Pn
            public final int A00;
            public final int A01;
            public final EventEmitterWrapper A02;
            public final C08J A03;
            public final Object A04;
            public final String A05;
            public final boolean A06;

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C0IF c0if) {
                int i3 = this.A01;
                C0SI A022 = c0if.A02(i3);
                if (A022 == null) {
                    C0GF.A05(FabricUIManager.TAG, C000200j.A07(i3, "Skipping View PreAllocation; no SurfaceMountingManager found for [", "]"));
                    return;
                }
                String str4 = this.A05;
                int i4 = this.A00;
                Object obj4 = this.A04;
                C08J c08j2 = this.A03;
                EventEmitterWrapper eventEmitterWrapper2 = this.A02;
                boolean z2 = this.A06;
                if (A022.A0C || C0SI.A00(A022, i4) != null) {
                    return;
                }
                C0SI.A03(eventEmitterWrapper2, A022, c08j2, obj4, str4, i4, z2);
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return this.A01;
            }

            public final String toString() {
                StringBuilder A0h = AnonymousClass000.A0h("PreAllocateViewMountItem [");
                A0h.append(this.A00);
                A0h.append("] - component: ");
                A0h.append(this.A05);
                A0h.append(" surfaceId: ");
                A0h.append(this.A01);
                A0h.append(" isLayoutable: ");
                A0h.append(this.A06);
                if (FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT) {
                    A0h.append(" props: ");
                    Object obj4 = this.A04;
                    if (obj4 == null) {
                        obj4 = "<null>";
                    }
                    A0h.append(obj4);
                    A0h.append(" state: ");
                    C08J c08j2 = this.A03;
                    A0h.append(c08j2 != null ? c08j2 : "<null>");
                }
                return A0h.toString();
            }

            {
                this.A05 = str2;
                this.A01 = i;
                this.A04 = obj;
                this.A03 = c08j;
                this.A02 = eventEmitterWrapper;
                this.A00 = i2;
                this.A06 = z;
            }
        };
        C0IF c0if = c0Bm.A04;
        int surfaceId = mountItem.getSurfaceId();
        CopyOnWriteArrayList copyOnWriteArrayList = c0if.A04;
        Integer valueOf = Integer.valueOf(surfaceId);
        if (!copyOnWriteArrayList.contains(valueOf) && ((A02 = c0if.A02(surfaceId)) == null || !A02.A0C)) {
            c0Bm.A06.add(mountItem);
        } else if (IS_DEVELOPMENT_ENVIRONMENT) {
            C0GF.A08("MountItemDispatcher", "Not queueing PreAllocateMountItem: surfaceId stopped: [%d] - %s", valueOf, mountItem.toString());
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0QK
    @Deprecated
    public int addRootView(View view, WritableMap writableMap, String str) {
        ReactSoftExceptionLogger.logSoftException(TAG, new C0OJ("Do not call addRootView in Fabric; it is unsupported. Call startSurface instead."));
        C09G c09g = (C09G) view;
        C0R7 c0r7 = (C0R7) c09g;
        int i = c0r7.A02;
        C0QP c0qp = this.mReactApplicationContext;
        Context context = view.getContext();
        c09g.getSurfaceID();
        this.mMountingManager.A06(view, new C0OD(context, c0qp, i), i);
        String str2 = c0r7.A09;
        C01860Id.A02(str2);
        this.mBinding.startSurface(i, str2, (NativeMap) writableMap);
        if (str != null) {
            this.mBinding.renderTemplateToSurface(i, str);
        }
        return i;
    }

    @Override // X.C0QK
    public void addUIManagerEventListener(InterfaceC06750gH interfaceC06750gH) {
        this.mListeners.add(interfaceC06750gH);
    }

    public void attachRootView(C0B1 c0b1, View view) {
        C0QP c0qp = this.mReactApplicationContext;
        Context context = view.getContext();
        c0b1.getModuleName();
        C0OD c0od = new C0OD(context, c0qp, c0b1.getSurfaceId());
        C0SI A04 = this.mMountingManager.A04("attachView", c0b1.getSurfaceId());
        if (A04.A0C) {
            ReactSoftExceptionLogger.logSoftException("MountingManager", AnonymousClass000.A0G("Trying to attach a view to a stopped surface"));
        } else {
            A04.A06(c0od, view);
        }
        c0b1.setMountable(true);
    }

    public void clearJSResponder() {
        C0Bm c0Bm = this.mMountItemDispatcher;
        c0Bm.A05.add(new MountItem() { // from class: X.0Pv
            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return -1;
            }

            public final String toString() {
                return "CLEAR_JS_RESPONDER";
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C0IF c0if) {
                C0OQ c0oq = c0if.A02;
                c0oq.A01 = -1;
                ViewParent viewParent = c0oq.A00;
                if (viewParent != null) {
                    viewParent.requestDisallowInterceptTouchEvent(false);
                    c0oq.A00 = null;
                }
            }
        });
    }

    @Deprecated
    public void dispatchCommand(final int i, final int i2, final int i3, final ReadableArray readableArray) {
        C0Bm c0Bm = this.mMountItemDispatcher;
        c0Bm.A07.add(new AbstractC03110Pp(i, i2, i3, readableArray) { // from class: X.0DZ
            public final int A00;
            public final int A01;
            public final int A02;
            public final ReadableArray A03;

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C0IF c0if) {
                int i4 = this.A02;
                int i5 = this.A01;
                int i6 = this.A00;
                ReadableArray readableArray2 = this.A03;
                C0SI A04 = c0if.A04("receiveCommand:int", i4);
                if (A04.A0C) {
                    return;
                }
                C0Q4 A00 = C0SI.A00(A04, i5);
                if (A00 == null) {
                    StringBuilder A0g = AnonymousClass000.A0g("Unable to find viewState for tag: [");
                    A0g.append(i5);
                    throw new C06740gD(AnonymousClass000.A0Q("] for commandId: ", A0g, i6));
                }
                InterfaceC01130Be interfaceC01130Be = A00.A06;
                if (interfaceC01130Be == null) {
                    throw new C06740gD(C000200j.A0C("Unable to find viewManager for tag ", i5));
                }
                View view = A00.A05;
                if (view == null) {
                    throw new C06740gD(C000200j.A0C("Unable to find viewState view for tag ", i5));
                }
                interfaceC01130Be.A6t(view, i6, readableArray2);
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return this.A02;
            }

            public final String toString() {
                int i4 = this.A01;
                int i5 = this.A00;
                StringBuilder A0g = AnonymousClass000.A0g("DispatchIntCommandMountItem [");
                A0g.append(i4);
                return AnonymousClass000.A0Q("] ", A0g, i5);
            }

            {
                this.A02 = i;
                this.A01 = i2;
                this.A00 = i3;
                this.A03 = readableArray;
            }
        });
    }

    public int getColor(int i, String[] strArr) {
        C0OD c0od = this.mMountingManager.A04("getColor", i).A04;
        for (String str : strArr) {
            Integer A02 = C0f3.A02(c0od, str);
            if (A02 != null) {
                return A02.intValue();
            }
        }
        return 0;
    }

    @Override // X.C0QK
    public C03s getEventDispatcher() {
        return this.mEventDispatcher;
    }

    public boolean getThemeData(int i, float[] fArr) {
        EditText editText = new EditText(this.mMountingManager.A04("getThemeData", i).A04);
        float[] fArr2 = {editText.getPaddingStart() / C0C2.A01.density, editText.getPaddingEnd() / C0C2.A01.density, editText.getPaddingTop() / C0C2.A01.density, editText.getPaddingBottom() / C0C2.A01.density};
        fArr[0] = fArr2[0];
        fArr[1] = fArr2[1];
        fArr[2] = fArr2[2];
        fArr[3] = fArr2[3];
        return true;
    }

    @Override // X.C0fI
    public void initialize() {
        ((C02720Nj) this.mEventDispatcher).A0E.mFabricEventEmitter = new FabricEventEmitter(this);
        C03s c03s = this.mEventDispatcher;
        ((C02720Nj) c03s).A0C.add(this.mEventBeatManager);
        if (ENABLE_FABRIC_PERF_LOGS) {
            C0Q2 c0q2 = new C0Q2();
            this.mDevToolsReactPerfLogger = c0q2;
            c0q2.A00.add(FABRIC_PERF_LOGGER);
            ReactMarker.addFabricListener(this.mDevToolsReactPerfLogger);
        }
    }

    @Override // X.C0fI
    public void onCatalystInstanceDestroy() {
        String str = TAG;
        C0Q2 c0q2 = this.mDevToolsReactPerfLogger;
        if (c0q2 != null) {
            c0q2.A00.remove(FABRIC_PERF_LOGGER);
            ReactMarker.removeFabricListener(this.mDevToolsReactPerfLogger);
        }
        if (this.mDestroyed) {
            ReactSoftExceptionLogger.logSoftException(str, AnonymousClass000.A0G("Cannot double-destroy FabricUIManager"));
            return;
        }
        this.mDestroyed = true;
        this.mDispatchUIFrameCallback.A00 = false;
        C03s c03s = this.mEventDispatcher;
        ((C02720Nj) c03s).A0C.remove(this.mEventBeatManager);
        ((C02720Nj) this.mEventDispatcher).A0E.mFabricEventEmitter = null;
        unregisterComponentCallbacks(this.mViewManagerRegistry);
        A09(this);
        onHostPause();
        this.mBinding.unregister();
        this.mBinding = null;
        C002104d.A00.clear();
        C002104d.A01.clear();
        C06B.A01.clear();
        C06B.A00.clear();
        if (this.mShouldDeallocateEventDispatcher) {
            C06760gI.A00(new C03q((C02720Nj) this.mEventDispatcher));
        }
    }

    public void onRequestEventBeat() {
        C02720Nj.A00((C02720Nj) this.mEventDispatcher);
    }

    public void removeUIManagerEventListener(InterfaceC06750gH interfaceC06750gH) {
        this.mListeners.remove(interfaceC06750gH);
    }

    @Deprecated
    public String resolveCustomDirectEventName(String str) {
        if (str == null) {
            return null;
        }
        return str.startsWith("top") ? AnonymousClass000.A0P(str.substring(3), AnonymousClass000.A0g("on")) : str;
    }

    @Override // X.C0QK
    public View resolveView(int i) {
        View view;
        C0SI A03 = this.mMountingManager.A03(i);
        if (A03 == null) {
            return null;
        }
        C0Q4 A00 = C0SI.A00(A03, i);
        if (A00 == null || (view = A00.A05) == null) {
            throw C000200j.A03("Trying to resolve view with tag ", " which doesn't exist", i);
        }
        return view;
    }

    @Override // X.C0QK
    public void sendAccessibilityEvent(int i, int i2) {
        C0Bm c0Bm = this.mMountItemDispatcher;
        c0Bm.A05.add(new C03100Pm(-1, i, i2));
    }

    public void sendAccessibilityEventFromJS(int i, int i2, String str) {
        int i3;
        if ("focus".equals(str)) {
            i3 = 8;
        } else if ("windowStateChange".equals(str)) {
            i3 = 32;
        } else {
            if (!"click".equals(str)) {
                throw C000200j.A05("sendAccessibilityEventFromJS: invalid eventType ", str);
            }
            i3 = 1;
        }
        C0Bm c0Bm = this.mMountItemDispatcher;
        c0Bm.A05.add(new C03100Pm(i, i2, i3));
    }

    public void setJSResponder(final int i, final int i2, final int i3, final boolean z) {
        C0Bm c0Bm = this.mMountItemDispatcher;
        c0Bm.A05.add(new MountItem() { // from class: X.0Pw
            /* JADX WARN: Multi-variable type inference failed */
            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C0IF c0if) {
                C0OQ c0oq;
                ViewParent parent;
                int i4 = i;
                C0SI A02 = c0if.A02(i4);
                if (A02 == null) {
                    C0GF.A05(FabricUIManager.TAG, C000200j.A07(i4, "setJSResponder skipped, surface no longer available [", "]"));
                    return;
                }
                int i5 = i2;
                int i6 = i3;
                boolean z2 = z;
                synchronized (A02) {
                    if (!A02.A0C) {
                        if (z2) {
                            C0Q4 A01 = C0SI.A01(A02, i5);
                            View view = A01.A05;
                            if (i6 != i5 && (view instanceof ViewParent)) {
                                A02.A02.A00((ViewParent) view, i6);
                            } else if (view == 0) {
                                C06270ep.A00(C000200j.A07(i5, "Cannot find view for tag [", "]."));
                            } else {
                                if (A01.A07) {
                                    C06270ep.A00(C000200j.A07(i5, "Cannot block native responder on [", "] that is a root view"));
                                }
                                c0oq = A02.A02;
                                parent = view.getParent();
                            }
                        } else {
                            c0oq = A02.A02;
                            parent = null;
                        }
                        c0oq.A00(parent, i6);
                    }
                }
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return i;
            }

            public final String toString() {
                return String.format("SET_JS_RESPONDER [%d] [surface:%d]", Integer.valueOf(i2), Integer.valueOf(i));
            }
        });
    }

    @Override // X.C0QK
    public void synchronouslyUpdateViewOnUIThread(final int i, final ReadableMap readableMap) {
        int i2 = this.mCurrentSynchronousCommitNumber;
        this.mCurrentSynchronousCommitNumber = i2 + 1;
        MountItem mountItem = new MountItem() { // from class: X.0Px
            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return -1;
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C0IF c0if) {
                try {
                    int i3 = i;
                    ReadableMap readableMap2 = readableMap;
                    if (readableMap2 != null) {
                        C0SI A03 = c0if.A03(i3);
                        if (A03 == null) {
                            throw new C06740gD(C000200j.A07(i3, "Unable to find SurfaceMountingManager for tag: [", "]"));
                        }
                        A03.A05(i3, readableMap2);
                    }
                } catch (Exception unused) {
                }
            }

            public final String toString() {
                String str;
                if (FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT) {
                    ReadableMap readableMap2 = readableMap;
                    str = readableMap2 != null ? readableMap2.toHashMap().toString() : "<null>";
                } else {
                    str = "<hidden>";
                }
                return String.format("SYNC UPDATE PROPS [%d]: %s", Integer.valueOf(i), str);
            }
        };
        if (this.mMountingManager.A03(i) == null) {
            this.mMountItemDispatcher.A05.add(mountItem);
            return;
        }
        ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_UPDATE_UI_MAIN_THREAD_START, null, i2);
        if (ENABLE_FABRIC_LOGS && IS_DEVELOPMENT_ENVIRONMENT) {
            readableMap.toHashMap().toString();
        }
        mountItem.execute(this.mMountingManager);
        ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_UPDATE_UI_MAIN_THREAD_END, null, i2);
    }

    @Override // X.C0QK
    public void updateRootLayoutSpecs(int i, int i2, int i3, int i4, int i5) {
        C0SI A02 = this.mMountingManager.A02(i);
        if (A02 == null) {
            ReactSoftExceptionLogger.logSoftException(TAG, C000200j.A02("Cannot updateRootLayoutSpecs on surfaceId that does not exist: ", i));
            return;
        }
        C0OD c0od = A02.A04;
        boolean A022 = I18nUtil.A00().A02(c0od);
        boolean A01 = I18nUtil.A00().A01(c0od);
        Binding binding = this.mBinding;
        int mode = View.MeasureSpec.getMode(i2);
        int size = View.MeasureSpec.getSize(i2);
        float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (mode == 1073741824) {
            f = size;
        }
        int mode2 = View.MeasureSpec.getMode(i2);
        float size2 = View.MeasureSpec.getSize(i2);
        if (mode2 == 0) {
            size2 = Float.POSITIVE_INFINITY;
        }
        int mode3 = View.MeasureSpec.getMode(i3);
        int size3 = View.MeasureSpec.getSize(i3);
        float f2 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (mode3 == 1073741824) {
            f2 = size3;
        }
        int mode4 = View.MeasureSpec.getMode(i3);
        float size4 = View.MeasureSpec.getSize(i3);
        if (mode4 == 0) {
            size4 = Float.POSITIVE_INFINITY;
        }
        binding.setConstraints(i, f, size2, f2, size4, i4, i5, A022, A01);
    }

    @Deprecated
    public FabricUIManager(C0QP c0qp, C05w c05w, C03s c03s, EventBeatManager eventBeatManager) {
        this.mDispatchUIFrameCallback = C01310Dc.A00(c0qp, this);
        this.mReactApplicationContext = c0qp;
        C0IF c0if = new C0IF(this.mMountItemExecutor, c05w);
        this.mMountingManager = c0if;
        this.mMountItemDispatcher = new C0Bm(new C03130Pu(this), c0if);
        this.mEventDispatcher = c03s;
        this.mShouldDeallocateEventDispatcher = false;
        this.mEventBeatManager = eventBeatManager;
        c0qp.A08(this);
        this.mViewManagerRegistry = c05w;
        c0qp.registerComponentCallbacks(c05w);
    }

    private void scheduleMountItem(MountItem mountItem, int i, long j, long j2, long j3, long j4, long j5, long j6, long j7) {
        long uptimeMillis = SystemClock.uptimeMillis();
        boolean z = mountItem instanceof IntBufferBatchMountItem;
        boolean z2 = !z ? mountItem == null : ((IntBufferBatchMountItem) mountItem).A01 == 0;
        Iterator it = this.mListeners.iterator();
        while (it.hasNext()) {
            ((InterfaceC06750gH) it.next()).A28(this);
        }
        if (z) {
            this.mCommitStartTime = j;
            this.mLayoutTime = j5 - j4;
            this.mFinishTransactionCPPTime = j7 - j6;
            this.mFinishTransactionTime = uptimeMillis - j6;
            this.mDispatchViewUpdatesTime = SystemClock.uptimeMillis();
        }
        if (z2) {
            this.mMountItemDispatcher.A05.add(mountItem);
            Runnable runnable = new Runnable() { // from class: X.0FA
                public static final String __redex_internal_original_name = "FabricUIManager$4";

                @Override // java.lang.Runnable
                public final void run() {
                    FabricUIManager.this.mMountItemDispatcher.A03();
                }
            };
            if (C06760gI.A01()) {
                runnable.run();
            } else if (ReactFeatureFlags.enableEarlyScheduledMountItemExecution) {
                C06760gI.A00(runnable);
            }
        }
        if (z) {
            ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_COMMIT_START, null, i, j);
            ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_FINISH_TRANSACTION_START, null, i, j6);
            ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_FINISH_TRANSACTION_END, null, i, j7);
            ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_DIFF_START, null, i, j2);
            ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_DIFF_END, null, i, j3);
            ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_LAYOUT_START, null, i, j4);
            ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_LAYOUT_END, null, i, j5);
            ReactMarker.logFabricMarker(EnumC06690fz.FABRIC_COMMIT_END, null, i);
        }
    }

    public ReadableMap getInspectorDataForInstance(int i, View view) {
        C0Q4 A00;
        int id = view.getId();
        C0IF c0if = this.mMountingManager;
        C0SI A03 = i == -1 ? c0if.A03(id) : c0if.A02(i);
        return this.mBinding.getInspectorDataForInstance((A03 == null || (A00 = C0SI.A00(A03, id)) == null) ? null : A00.A00);
    }

    public Map getPerformanceCounters() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("CommitStartTime", Long.valueOf(this.mCommitStartTime));
        A0j.put("LayoutTime", Long.valueOf(this.mLayoutTime));
        A0j.put("DispatchViewUpdatesTime", Long.valueOf(this.mDispatchViewUpdatesTime));
        A0j.put("RunStartTime", Long.valueOf(this.mMountItemDispatcher.A02));
        A0j.put("BatchedExecutionTime", Long.valueOf(this.mMountItemDispatcher.A01));
        A0j.put("FinishFabricTransactionTime", Long.valueOf(this.mFinishTransactionTime));
        A0j.put("FinishFabricTransactionCPPTime", Long.valueOf(this.mFinishTransactionCPPTime));
        return A0j;
    }

    @Override // X.InterfaceC06550fc
    public void onHostPause() {
        C01860Id.A00().A02(this.mDispatchUIFrameCallback, EnumC05850dv.DISPATCH_UI);
    }

    @Override // X.InterfaceC06550fc
    public void onHostResume() {
        C01860Id.A00().A01(this.mDispatchUIFrameCallback, EnumC05850dv.DISPATCH_UI);
    }

    public void preInitializeViewManagers(List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            this.mMountingManager.A03.A01(AnonymousClass000.A0T(it));
        }
    }

    public void startSurface(C0B1 c0b1, Context context, View view) {
        int A00 = AnonymousClass097.A00();
        C0QP c0qp = this.mReactApplicationContext;
        c0b1.getModuleName();
        this.mMountingManager.A06(view, new C0OD(context, c0qp, A00), A00);
        c0b1.setSurfaceId(A00);
        if (c0b1 instanceof SurfaceHandlerBinding) {
            this.mBinding.registerSurface((SurfaceHandlerBinding) c0b1);
        }
        c0b1.setMountable(AnonymousClass000.A1T(view));
        c0b1.start();
    }

    public void stopSurface(C0B1 c0b1) {
        if (!c0b1.isRunning()) {
            ReactSoftExceptionLogger.logSoftException(TAG, AnonymousClass000.A0G("Trying to stop surface that hasn't started yet"));
            return;
        }
        this.mMountingManager.A05(c0b1.getSurfaceId());
        c0b1.stop();
        if (c0b1 instanceof SurfaceHandlerBinding) {
            this.mBinding.unregisterSurface((SurfaceHandlerBinding) c0b1);
        }
    }

    public void setBinding(Binding binding) {
        this.mBinding = binding;
    }

    public FabricUIManager(C0QP c0qp, C05w c05w, EventBeatManager eventBeatManager) {
        this.mDispatchUIFrameCallback = C01310Dc.A00(c0qp, this);
        this.mReactApplicationContext = c0qp;
        C0IF c0if = new C0IF(this.mMountItemExecutor, c05w);
        this.mMountingManager = c0if;
        this.mMountItemDispatcher = new C0Bm(new C03130Pu(this), c0if);
        this.mEventDispatcher = new C02720Nj(c0qp);
        this.mShouldDeallocateEventDispatcher = true;
        this.mEventBeatManager = eventBeatManager;
        c0qp.A08(this);
        this.mViewManagerRegistry = c05w;
        c0qp.registerComponentCallbacks(c05w);
    }

    private long measure(int i, String str, ReadableMap readableMap, ReadableMap readableMap2, ReadableMap readableMap3, float f, float f2, float f3, float f4) {
        return measure(i, str, readableMap, readableMap2, readableMap3, f, f2, f3, f4, null);
    }

    @Override // X.C0QK
    @Deprecated
    public void dispatchCommand(int i, int i2, ReadableArray readableArray) {
        throw new UnsupportedOperationException("dispatchCommand called without surfaceId - Fabric dispatchCommand must be called through Fabric JSI API");
    }

    @Override // X.C0QK
    public /* bridge */ /* synthetic */ Object getEventDispatcher() {
        return this.mEventDispatcher;
    }

    public void receiveEvent(int i, String str, WritableMap writableMap) {
        receiveEvent(-1, i, str, writableMap);
    }

    @Override // X.C0QK
    public void stopSurface(int i) {
        this.mMountingManager.A05(i);
        this.mBinding.stopSurface(i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0QK
    public int startSurface(View view, String str, WritableMap writableMap, int i, int i2) {
        Point point;
        int i3 = ((C0R7) ((C09G) view)).A02;
        Context context = view.getContext();
        this.mMountingManager.A06(view, new C0OD(context, this.mReactApplicationContext, i3), i3);
        if (C06760gI.A01()) {
            int[] iArr = new int[2];
            view.getLocationInWindow(iArr);
            Rect A04 = AnonymousClass001.A04();
            view.getWindowVisibleDisplayFrame(A04);
            iArr[0] = iArr[0] - A04.left;
            int i4 = iArr[1] - A04.top;
            iArr[1] = i4;
            point = new Point(iArr[0], i4);
        } else {
            point = new Point(0, 0);
        }
        Binding binding = this.mBinding;
        NativeMap nativeMap = (NativeMap) writableMap;
        int mode = View.MeasureSpec.getMode(i);
        int size = View.MeasureSpec.getSize(i);
        float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (mode == 1073741824) {
            f = size;
        }
        int mode2 = View.MeasureSpec.getMode(i);
        float size2 = View.MeasureSpec.getSize(i);
        if (mode2 == 0) {
            size2 = Float.POSITIVE_INFINITY;
        }
        int mode3 = View.MeasureSpec.getMode(i2);
        int size3 = View.MeasureSpec.getSize(i2);
        float f2 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (mode3 == 1073741824) {
            f2 = size3;
        }
        int mode4 = View.MeasureSpec.getMode(i2);
        float size4 = View.MeasureSpec.getSize(i2);
        if (mode4 == 0) {
            size4 = Float.POSITIVE_INFINITY;
        }
        binding.startSurfaceWithConstraints(i3, str, nativeMap, f, size2, f2, size4, point.x, point.y, I18nUtil.A00().A02(context), I18nUtil.A00().A01(context));
        return i3;
    }

    public void dispatchCommand(final int i, final int i2, final String str, final ReadableArray readableArray) {
        C0Bm c0Bm = this.mMountItemDispatcher;
        c0Bm.A07.add(new AbstractC03110Pp(i, i2, str, readableArray) { // from class: X.0DY
            public final int A00;
            public final int A01;
            public final ReadableArray A02;
            public final String A03;

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final void execute(C0IF c0if) {
                int i3 = this.A01;
                int i4 = this.A00;
                String str2 = this.A03;
                ReadableArray readableArray2 = this.A02;
                C0SI A04 = c0if.A04("receiveCommand:string", i3);
                if (A04.A0C) {
                    return;
                }
                C0Q4 A00 = C0SI.A00(A04, i4);
                if (A00 == null) {
                    throw new C06740gD(C000200j.A09(i4, "Unable to find viewState for tag: ", " for commandId: ", str2));
                }
                InterfaceC01130Be interfaceC01130Be = A00.A06;
                if (interfaceC01130Be == null) {
                    throw new C06740gD(C000200j.A0C("Unable to find viewState manager for tag ", i4));
                }
                View view = A00.A05;
                if (view == null) {
                    throw new C06740gD(C000200j.A0C("Unable to find viewState view for tag ", i4));
                }
                interfaceC01130Be.A6u(view, str2, readableArray2);
            }

            @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
            public final int getSurfaceId() {
                return this.A01;
            }

            public final String toString() {
                return C000200j.A09(this.A00, "DispatchStringCommandMountItem [", "] ", this.A03);
            }

            {
                this.A01 = i;
                this.A00 = i2;
                this.A03 = str;
                this.A02 = readableArray;
            }
        });
    }

    public void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap, int i4) {
        C0SI A02;
        ConcurrentHashMap concurrentHashMap;
        C0Q4 c0q4;
        C0Q4 A00;
        EventEmitterWrapper eventEmitterWrapper;
        if (this.mDestroyed) {
            C0GF.A05(TAG, "Attempted to receiveEvent after destruction");
            return;
        }
        C0IF c0if = this.mMountingManager;
        if (i == -1) {
            A02 = c0if.A03(i2);
        } else {
            A02 = c0if.A02(i);
        }
        if (A02 != null && (A00 = C0SI.A00(A02, i2)) != null && (eventEmitterWrapper = A00.A00) != null) {
            if (z) {
                eventEmitterWrapper.invokeUnique(str, writableMap, i3);
                return;
            } else {
                eventEmitterWrapper.invoke(str, writableMap, i4);
                return;
            }
        }
        if (!ReactFeatureFlags.enableFabricPendingEventQueue || this.mMountingManager.A03(i2) == null) {
            return;
        }
        C0IF c0if2 = this.mMountingManager;
        C02560Mq c02560Mq = new C02560Mq(writableMap, str, i4, i3, z);
        C0SI A03 = c0if2.A03(i2);
        if (A03 == null || (concurrentHashMap = A03.A07) == null || (c0q4 = (C0Q4) concurrentHashMap.get(Integer.valueOf(i2))) == null) {
            return;
        }
        C01860Id.A05(AnonymousClass000.A1U(c0q4.A00), "Only queue pending events when event emitter is null for the given view state");
        Queue queue = c0q4.A03;
        if (queue == null) {
            queue = new LinkedList();
            c0q4.A03 = queue;
        }
        queue.add(c02560Mq);
    }

    @Override // X.C0QK
    @Deprecated
    public void dispatchCommand(int i, String str, ReadableArray readableArray) {
        throw new UnsupportedOperationException("dispatchCommand called without surfaceId - Fabric dispatchCommand must be called through Fabric JSI API");
    }

    public void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap) {
        receiveEvent(i, i2, str, z, i3, writableMap, 2);
    }
}

package com.facebook.react.runtime;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC13750jS;
import X.AbstractC15220mE;
import X.AbstractC16150o7;
import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.AnonymousClass003;
import X.AnonymousClass075;
import X.C007703k;
import X.C0A3;
import X.C12060fs;
import X.C12230gM;
import X.C1EQ;
import X.C1FH;
import X.C1H8;
import X.C1HG;
import X.C1HJ;
import X.C1HK;
import X.C1HL;
import X.C1Hc;
import X.C1Hd;
import X.C1I3;
import X.C1K0;
import X.C1K7;
import X.C1M4;
import X.C1VU;
import X.C22N;
import X.C24941Fv;
import X.C25081Gu;
import X.C25121Ha;
import X.C25231Hr;
import X.C2RN;
import X.C52422fp;
import X.C52532g0;
import X.C52552g3;
import X.CallableC52402fn;
import X.ComponentCallbacks2C15330mS;
import X.EnumC38891sU;
import X.InterfaceC15340mT;
import X.InterfaceC15720nH;
import X.InterfaceC16980pn;
import X.InterfaceC24901Fq;
import X.InterfaceC25061Gs;
import X.InterfaceC25131Hb;
import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageItemInfo;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.net.Uri;
import android.os.Build;
import android.util.Base64;
import android.view.View;
import android.view.Window;
import com.facebook.react.bridge.NativeArray;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.defaults.DefaultReactHostDelegate;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.react.devsupport.inspector.InspectorNetworkRequestListener;
import com.facebook.react.fabric.ComponentFactory;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.facebook.react.runtime.ReactHostImpl;
import java.io.ByteArrayOutputStream;
import java.lang.ref.WeakReference;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public final class ReactHostImpl {
    public static final C1I3 Companion = new C1I3();
    public static final AtomicInteger counter = new AtomicInteger(0);
    public final AtomicReference<Activity> activity;
    public final boolean allowPackagerServerAccess;
    public final Set<C1H8> attachedSurfaces;
    public final List<C1Hd<C2RN>> beforeDestroyListeners;
    public final Executor bgExecutor;
    public final C1HG<C25081Gu> bridgelessReactContextRef;
    public final ComponentFactory componentFactory;
    public final Context context;
    public final C1HG<C1HJ<ReactInstance>> createReactInstanceTaskRef;
    public InterfaceC25061Gs defaultHardwareBackBtnHandler;
    public C1HJ<Void> destroyTask;
    public final C22N devSupportManager;
    public FrameTimingsObserver frameTimingsObserver;
    public volatile boolean hostInvalidated;
    public final int id;
    public final AtomicReference<WeakReference<Activity>> lastUsedActivityRef;
    public InterfaceC15340mT memoryPressureListener;
    public final ComponentCallbacks2C15330mS memoryPressureRouter;
    public final DefaultReactHostDelegate reactHostDelegate;
    public final C25231Hr reactHostImplDevHelper;
    public ReactHostInspectorTarget reactHostInspectorTarget;
    public ReactInstance reactInstance;
    public final List reactInstanceEventListeners;
    public final C24941Fv reactLifecycleStateManager;
    public final C25121Ha stateTracker;
    public final Executor uiExecutor;

    /* JADX WARN: Type inference failed for: r0v1, types: [X.1Hr] */
    public ReactHostImpl(Context context, DefaultReactHostDelegate defaultReactHostDelegate, ComponentFactory componentFactory, boolean z, boolean z2, C1EQ c1eq) {
        ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
        C12060fs.A0L(executorServiceNewSingleThreadExecutor);
        Executor executor = C1HJ.A0B;
        this.context = context;
        this.reactHostDelegate = defaultReactHostDelegate;
        this.componentFactory = componentFactory;
        this.bgExecutor = executorServiceNewSingleThreadExecutor;
        this.uiExecutor = executor;
        this.allowPackagerServerAccess = true;
        this.reactHostImplDevHelper = new Object(this) { // from class: X.1Hr
            public final ReactHostImpl A00;

            {
                this.A00 = this;
            }
        };
        C12060fs.A0L(context.getApplicationContext());
        this.devSupportManager = new C22N() { // from class: X.1IE
            public final C1IG A00 = new C1IF();

            @Override // X.C1IG
            public final void AAf(Exception exc) {
                C12060fs.A0P(exc, 0);
                this.A00.AAf(exc);
            }
        };
        this.memoryPressureRouter = new ComponentCallbacks2C15330mS(context);
        this.attachedSurfaces = new HashSet();
        this.createReactInstanceTaskRef = new C1HG<>(C1HJ.A08);
        this.bridgelessReactContextRef = new C1HG<>(null);
        int andIncrement = counter.getAndIncrement();
        this.id = andIncrement;
        this.activity = new AtomicReference<>();
        this.lastUsedActivityRef = new AtomicReference<>(new WeakReference(null));
        C25121Ha c25121Ha = new C25121Ha(andIncrement);
        this.stateTracker = c25121Ha;
        this.reactLifecycleStateManager = new C24941Fv(c25121Ha);
        this.reactInstanceEventListeners = new CopyOnWriteArrayList();
        this.beforeDestroyListeners = new CopyOnWriteArrayList();
    }

    private final String captureScreenshot(String str, int i) {
        Window window;
        Activity activity = this.activity.get();
        if (activity != null && (window = activity.getWindow()) != null) {
            View rootView = window.getDecorView().getRootView();
            int width = rootView.getWidth();
            int height = rootView.getHeight();
            if (width > 0 && height > 0) {
                Bitmap bitmapCreateBitmap = Bitmap.createBitmap(width, height, Bitmap.Config.ARGB_8888);
                rootView.draw(new Canvas(bitmapCreateBitmap));
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                Bitmap.CompressFormat compressFormat = "jpeg".equals(str) ? Bitmap.CompressFormat.JPEG : "webp".equals(str) ? Build.VERSION.SDK_INT >= 30 ? Bitmap.CompressFormat.WEBP_LOSSY : Bitmap.CompressFormat.WEBP : Bitmap.CompressFormat.PNG;
                if (i < 0 || i >= 101) {
                    i = 80;
                }
                bitmapCreateBitmap.compress(compressFormat, i, byteArrayOutputStream);
                bitmapCreateBitmap.recycle();
                return Base64.encodeToString(byteArrayOutputStream.toByteArray(), 2);
            }
        }
        return null;
    }

    private final Map<String, String> getHostMetadata() {
        String packageName;
        String string;
        Context context = this.context;
        if (context != null) {
            ApplicationInfo applicationInfo = context.getApplicationInfo();
            int i = ((PackageItemInfo) applicationInfo).labelRes;
            packageName = context.getPackageName();
            string = i == 0 ? ((PackageItemInfo) applicationInfo).nonLocalizedLabel.toString() : context.getString(i);
        } else {
            packageName = null;
            string = null;
        }
        C12230gM c12230gMA04 = C12230gM.A04("appDisplayName", string);
        C12230gM c12230gMA042 = C12230gM.A04("appIdentifier", packageName);
        C12230gM c12230gMA043 = C12230gM.A04("platform", "android");
        C12230gM c12230gMA044 = C12230gM.A04("deviceName", AbstractC10410d4.A0O(Build.MANUFACTURER, " ", Build.MODEL));
        Map<String, Object> map = AbstractC15220mE.A00;
        Object obj = map.get("major");
        Object obj2 = map.get("minor");
        Object obj3 = map.get("patch");
        Object obj4 = map.get("prerelease");
        String strA0c = obj4 != null ? AnonymousClass003.A0c("-", obj4) : "";
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(obj);
        sbA0l.append(".");
        sbA0l.append(obj2);
        sbA0l.append(".");
        sbA0l.append(obj3);
        return AbstractC13750jS.A01(c12230gMA04, c12230gMA042, c12230gMA043, c12230gMA044, C12230gM.A04("reactNativeVersion", AnonymousClass000.A0i(strA0c, sbA0l)));
    }

    private final void loadNetworkResource(String str, InspectorNetworkRequestListener inspectorNetworkRequestListener) {
        boolean zA0c = C12060fs.A0c(str, inspectorNetworkRequestListener);
        try {
            C1M4.A00(C1K7.A00, C1K0.A00(str), zA0c).A03(new C52422fp(inspectorNetworkRequestListener, zA0c ? 1 : 0));
        } catch (IllegalArgumentException unused) {
            inspectorNetworkRequestListener.onError(AbstractC10410d4.A0G("Not a valid URL: ", str));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void raiseSoftException(String str, String str2, Throwable th) {
        String strA0O = AbstractC10410d4.A0O("raiseSoftException(", str, ")");
        this.stateTracker.A00(strA0O, str2);
        ReactSoftExceptionLogger.A00("ReactHost", new C1FH(AbstractC10410d4.A0O(strA0O, ": ", str2), th));
    }

    private final void setEmulatedMedia(final String str) {
        AnonymousClass075.A00(new Runnable() { // from class: X.1G5
            public static final String __redex_internal_original_name = "ReactHostImpl$setEmulatedMedia$1";

            @Override // java.lang.Runnable
            public final void run() {
                int i;
                String str2 = str;
                if ("dark".equals(str2)) {
                    i = 2;
                } else {
                    boolean zEquals = "light".equals(str2);
                    i = -1;
                    if (zEquals) {
                        i = 1;
                    }
                }
                C1GC.A01(i);
            }
        });
    }

    private final void setPausedInDebuggerMessage(String str) {
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Type inference failed for: r0v22, types: [T, X.1HJ] */
    public final C1HJ<ReactInstance> waitThenCallGetOrCreateReactInstanceTaskWithRetries(final int i, final int i2) {
        boolean z;
        C1HJ c1hj;
        C1HJ<ReactInstance> c1hjA00;
        C1HJ<Void> c1hj2 = this.destroyTask;
        if (c1hj2 != null) {
            if (i < i2) {
                this.stateTracker.A00("waitThenCallGetOrCreateReactInstanceTaskWithRetries", AbstractC10410d4.A0K("React Native is tearing down.Wait for teardown to finish, before trying again (try count = ", ").", i));
                InterfaceC25131Hb interfaceC25131Hb = new InterfaceC25131Hb() { // from class: X.1HU
                    @Override // X.InterfaceC25131Hb
                    public final /* bridge */ /* synthetic */ Object ANP(C1HJ c1hj3) {
                        return this.A02.waitThenCallGetOrCreateReactInstanceTaskWithRetries(i + 1, i2);
                    }
                };
                Executor executor = this.bgExecutor;
                C12060fs.A0P(executor, 1);
                return c1hj2.A02(new C52532g0(interfaceC25131Hb, 4), executor);
            }
            raiseSoftException("waitThenCallGetOrCreateReactInstanceTaskWithRetries", "React Native is tearing down. Not wait for teardown to finish: reached max retries.", null);
        }
        this.stateTracker.A00("getOrCreateReactInstanceTask()", null);
        C1HG<C1HJ<ReactInstance>> c1hg = this.createReactInstanceTaskRef;
        synchronized (c1hg) {
            Integer num = c1hg.A01;
            Integer num2 = C1VU.A0C;
            if (num == num2) {
                c1hjA00 = c1hg.A00();
            } else {
                Integer num3 = c1hg.A01;
                Integer num4 = C1VU.A0N;
                if (num3 == num4) {
                    throw new RuntimeException(AbstractC10410d4.A0G("BridgelessAtomicRef: Failed to create object. Reason: ", c1hg.A03));
                }
                Integer num5 = c1hg.A01;
                Integer num6 = C1VU.A01;
                boolean z2 = false;
                if (num5 != num6) {
                    c1hg.A01 = num6;
                    z = true;
                } else {
                    z = false;
                }
                if (z) {
                    try {
                        this.stateTracker.A00("getOrCreateReactInstanceTask()", "Start");
                        AbstractC16150o7.A05(!this.hostInvalidated, "Cannot start a new ReactInstance on an invalidated ReactHost");
                        ReactMarker.logMarker(EnumC38891sU.A1T, (String) null, 1);
                        this.stateTracker.A00("getJSBundleLoader()", null);
                        try {
                            Executor executor2 = C1HJ.A0B;
                            Object obj = this.reactHostDelegate.A00;
                            if (obj instanceof Boolean) {
                                c1hj = ((Boolean) obj).booleanValue() ? C1HJ.A09 : C1HJ.A07;
                            } else {
                                C1HL c1hl = new C1HL();
                                c1hl.A02(obj);
                                c1hj = c1hl.A00;
                            }
                        } catch (Exception e) {
                            C1HL c1hl2 = new C1HL();
                            c1hl2.A01(e);
                            c1hj = c1hl2.A00;
                        }
                        C52532g0 c52532g0 = new C52532g0(this, 0);
                        Executor executor3 = this.bgExecutor;
                        C12060fs.A0P(executor3, 1);
                        C1HJ c1hjA02 = c1hj.A02(new C52532g0(c52532g0, 3), executor3);
                        c1hjA02.A01(new C1Hc(new C0A3(this)), this.uiExecutor);
                        c1hg.A02 = c1hjA02.A02(new C52532g0(new InterfaceC25131Hb() { // from class: X.1HP
                            @Override // X.InterfaceC25131Hb
                            public final /* bridge */ /* synthetic */ Object ANP(C1HJ c1hj3) {
                                C12060fs.A0P(c1hj3, 0);
                                Object objA04 = c1hj3.A04();
                                if (objA04 != null) {
                                    return ((C1G6) objA04).A01;
                                }
                                throw new IllegalStateException("Required value was null.");
                            }
                        }, 3), C1HJ.A0A);
                        synchronized (c1hg) {
                            c1hg.A01 = num2;
                            c1hg.notifyAll();
                            c1hjA00 = c1hg.A00();
                        }
                        return c1hjA00;
                    } catch (RuntimeException e2) {
                        synchronized (c1hg) {
                            c1hg.A01 = num4;
                            c1hg.A03 = String.valueOf(e2.getMessage());
                            c1hg.notifyAll();
                            throw new RuntimeException("BridgelessAtomicRef: Failed to create object.", e2);
                        }
                    }
                }
                synchronized (c1hg) {
                    while (c1hg.A01 == num6) {
                        try {
                            c1hg.wait();
                        } catch (InterruptedException unused) {
                            z2 = true;
                        }
                    }
                    if (z2) {
                        Thread.currentThread().interrupt();
                    }
                    if (c1hg.A01 == num4) {
                        throw new RuntimeException(AbstractC10410d4.A0G("BridgelessAtomicRef: Failed to create object. Reason: ", c1hg.A03));
                    }
                    c1hjA00 = c1hg.A00();
                }
            }
        }
        return c1hjA00;
    }

    public final C1HJ<Boolean> callFunctionOnModule$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_runtime_coreAndroid(String str, String str2, NativeArray nativeArray) {
        C12060fs.A0P(str, 0);
        String strA0Y = AbstractC10410d4.A0Y("callFunctionOnModule(\"", str, "\", \"", str2, "\")");
        C007703k c007703k = new C007703k(str, str2, nativeArray);
        return this.createReactInstanceTaskRef.A00().A02(new C52532g0(new C52552g3(this, c007703k, strA0Y, 1), 3), C1HJ.A0A);
    }

    public final void handleHostException$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_runtime_coreAndroid(Exception exc) {
        String strA0O = AbstractC10410d4.A0O("handleHostException(message = \"", exc.getMessage(), "\")");
        this.stateTracker.A00(strA0O, null);
        this.reactHostDelegate.A05.ABE(exc);
        Executor executor = C1HJ.A0B;
        C1HK.A00(new CallableC52402fn(exc, this, strA0O, 1), this.bgExecutor);
    }

    public void onActivityResult(Activity activity, int i, int i2, Intent intent) {
        StringBuilder sbA0n = AnonymousClass000.A0n(activity, "onActivityResult(activity = \"");
        sbA0n.append("\", requestCode = \"");
        sbA0n.append(i);
        sbA0n.append("\", resultCode = \"");
        sbA0n.append(i2);
        sbA0n.append("\", data = \"");
        sbA0n.append(intent);
        String strA0i = AnonymousClass000.A0i("\")", sbA0n);
        C25081Gu c25081GuA01 = this.bridgelessReactContextRef.A01();
        if (c25081GuA01 == null) {
            raiseSoftException(strA0i, "Tried to access onActivityResult while context is not ready", null);
            return;
        }
        Iterator<InterfaceC15720nH> it = c25081GuA01.A09.iterator();
        while (it.hasNext()) {
            try {
                it.next().ADB(i, i2, intent);
            } catch (RuntimeException e) {
                c25081GuA01.A0F(e);
            }
        }
    }

    public void onNewIntent(Intent intent) {
        AbstractC24531Cs abstractC24531Cs;
        C25081Gu c25081GuA01 = this.bridgelessReactContextRef.A01();
        if (c25081GuA01 == null) {
            StringBuilder sb = new StringBuilder("onNewIntent(intent = \"");
            sb.append(intent);
            sb.append("\")");
            raiseSoftException(sb.toString(), "Tried to access onNewIntent while context is not ready", null);
            return;
        }
        String action = intent.getAction();
        Uri data = intent.getData();
        if (data != null && (("android.intent.action.VIEW".equals(action) || "android.nfc.action.NDEF_DISCOVERED".equals(action)) && (abstractC24531Cs = (AbstractC24531Cs) c25081GuA01.A02(DeviceEventManagerModule.class)) != null)) {
            AbstractC05910Op abstractC05910OpA0L = abstractC24531Cs.A0L();
            WritableNativeMap writableNativeMap = new WritableNativeMap();
            writableNativeMap.putString("url", data.toString());
            if (abstractC05910OpA0L != null) {
                abstractC05910OpA0L.A0G("url", writableNativeMap);
            }
        }
        Activity activity = this.activity.get();
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        c25081GuA01.A07 = new WeakReference<>(activity);
        Iterator<InterfaceC15720nH> it = c25081GuA01.A09.iterator();
        while (it.hasNext()) {
            it.next();
        }
    }

    public void onWindowFocusChange(boolean z) {
        C25081Gu c25081GuA01 = this.bridgelessReactContextRef.A01();
        if (c25081GuA01 == null) {
            StringBuilder sb = new StringBuilder("onWindowFocusChange(hasFocus = \"");
            sb.append(z);
            sb.append("\")");
            raiseSoftException(sb.toString(), "Tried to access onWindowFocusChange while context is not ready", null);
            return;
        }
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        Iterator<InterfaceC24901Fq> it = c25081GuA01.A0B.iterator();
        while (it.hasNext()) {
            try {
                it.next().AIL(z);
            } catch (RuntimeException e) {
                c25081GuA01.A0F(e);
            }
        }
    }
}

package com.facebook.react.bridge;

import X.AbstractC06400fF;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C01860Id;
import X.C03190Qf;
import X.C05310cn;
import X.C05380cv;
import X.C06360f2;
import X.C06430fJ;
import X.C06440fK;
import X.C06500fV;
import X.C06530fa;
import X.C06600fk;
import X.C06620fp;
import X.C06840gT;
import X.C0GF;
import X.C0Q0;
import X.C0QG;
import X.C0QP;
import X.C0fI;
import X.EnumC06450fL;
import X.EnumC06690fz;
import X.InterfaceC05330cp;
import X.InterfaceC06420fH;
import X.InterfaceC06590fh;
import X.RunnableC06320ew;
import android.content.res.AssetManager;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.CatalystInstance;
import com.facebook.react.bridge.CatalystInstanceImpl;
import com.facebook.react.bridge.ModuleHolder;
import com.facebook.react.bridge.Systrace;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.bridge.queue.MessageQueueThreadImpl;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.fabric.Binding;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.events.EventBeatManager;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.CallInvokerHolderImpl;
import com.facebook.react.turbomodule.core.TurboModuleManager;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import com.facebook.react.uimanager.UIManagerModule;
import com.facebook.systrace.SystraceMessage;
import com.facebook.systrace.TraceDirect;
import java.lang.ref.WeakReference;
import java.lang.reflect.InvocationHandler;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class CatalystInstanceImpl implements CatalystInstance {
    public static final AtomicInteger sNextInstanceIdForTrace;
    public final CopyOnWriteArrayList mBridgeIdleListeners;
    public final HybridData mHybridData;
    public boolean mJSBundleHasLoaded;
    public final AbstractC06400fF mJSBundleLoader;
    public final InterfaceC06420fH mJSExceptionHandler;
    public final C06530fa mJSModuleRegistry;
    public C06500fV mJavaScriptContextHolder;
    public final C06600fk mNativeModuleRegistry;
    public final MessageQueueThread mNativeModulesQueueThread;
    public final C0QG mReactQueueConfiguration;
    public String mSourceURL;
    public final InterfaceC05330cp mTraceListener;
    public final AtomicInteger mPendingJSCalls = new AtomicInteger(0);
    public final String mJsPendingCallsTitleForTrace = C000200j.A0C("pending_js_calls_instance", sNextInstanceIdForTrace.getAndIncrement());
    public volatile boolean mDestroyed = false;
    public final ArrayList mJSCallsPendingInit = AnonymousClass000.A0i();
    public final Object mJSCallsPendingInitLock = AnonymousClass001.A0F();
    public final C06440fK mJSIModuleRegistry = new C06440fK();
    public boolean mInitialized = false;
    public volatile boolean mAcceptCalls = false;
    public volatile TurboModuleManager mTurboModuleRegistry = null;
    public C0fI mTurboModuleManagerJSIModule = null;

    private native long getJavaScriptContext();

    public static native HybridData initHybrid();

    private native void initializeBridge(ReactCallback reactCallback, JavaScriptExecutor javaScriptExecutor, MessageQueueThread messageQueueThread, MessageQueueThread messageQueueThread2, Collection collection, Collection collection2);

    private native void jniCallJSCallback(int i, NativeArray nativeArray);

    /* JADX INFO: Access modifiers changed from: private */
    public native void jniCallJSFunction(String str, String str2, NativeArray nativeArray);

    private native void jniExtendNativeModules(Collection collection, Collection collection2);

    private native void jniHandleMemoryPressure(int i);

    private native void jniLoadScriptFromAssets(AssetManager assetManager, String str, boolean z);

    private native void jniLoadScriptFromFile(String str, String str2, boolean z);

    private native void jniRegisterSegment(int i, String str);

    private native void jniSetSourceURL(String str);

    private native void warnOnLegacyNativeModuleSystemUse();

    public native CallInvokerHolderImpl getJSCallInvokerHolder();

    public native CallInvokerHolderImpl getNativeCallInvokerHolder();

    @Override // com.facebook.react.bridge.CatalystInstance
    public native RuntimeExecutor getRuntimeExecutor();

    @Override // com.facebook.react.bridge.CatalystInstance
    public native RuntimeScheduler getRuntimeScheduler();

    public native void setGlobalVariable(String str, String str2);

    @Override // com.facebook.react.bridge.CatalystInstance
    public void callFunction(String str, String str2, NativeArray nativeArray) {
        C06360f2 c06360f2 = new C06360f2(str, str2, nativeArray);
        if (this.mDestroyed) {
            C0GF.A06("ReactNative", AnonymousClass000.A0P(c06360f2.toString(), AnonymousClass000.A0g("Calling JS function after bridge has been destroyed: ")));
            return;
        }
        if (!this.mAcceptCalls) {
            synchronized (this.mJSCallsPendingInitLock) {
                if (!this.mAcceptCalls) {
                    this.mJSCallsPendingInit.add(c06360f2);
                    return;
                }
            }
        }
        NativeArray nativeArray2 = c06360f2.A00;
        if (nativeArray2 == null) {
            nativeArray2 = new WritableNativeArray();
        }
        jniCallJSFunction(c06360f2.A02, c06360f2.A01, nativeArray2);
    }

    @Override // com.facebook.react.bridge.CatalystInstance
    public void destroy() {
        if (this.mDestroyed) {
            return;
        }
        ReactMarker.logMarker(EnumC06690fz.DESTROY_CATALYST_INSTANCE_START);
        this.mDestroyed = true;
        this.mNativeModulesQueueThread.runOnQueue(new RunnableC06320ew(this));
        InterfaceC05330cp interfaceC05330cp = this.mTraceListener;
        C05310cn c05310cn = C05380cv.A00;
        synchronized (c05310cn.A01) {
            c05310cn.A02.remove(interfaceC05330cp);
            if (c05310cn.A00) {
                interfaceC05330cp.A6U();
            }
        }
    }

    @Override // com.facebook.react.bridge.CatalystInstance
    public C0fI getJSIModule(EnumC06450fL enumC06450fL) {
        C0fI c0fI;
        C06430fJ c06430fJ = (C06430fJ) this.mJSIModuleRegistry.A00.get(enumC06450fL);
        if (c06430fJ == null) {
            throw AnonymousClass000.A0E(AnonymousClass000.A0O("Unable to find JSIModule for class ", enumC06450fL));
        }
        if (c06430fJ.A00 == null) {
            synchronized (c06430fJ) {
                c0fI = c06430fJ.A00;
                if (c0fI == null) {
                    C0Q0 A00 = c06430fJ.A01.A00();
                    com.facebook.systrace.Systrace.A03(8192L, "FabricJSIModuleProvider.get");
                    C0QP c0qp = A00.A00;
                    EventBeatManager eventBeatManager = new EventBeatManager(c0qp);
                    com.facebook.systrace.Systrace.A03(8192L, "FabricJSIModuleProvider.createUIManager");
                    FabricUIManager fabricUIManager = new FabricUIManager(c0qp, A00.A03, eventBeatManager);
                    com.facebook.systrace.Systrace.A02(8192L);
                    com.facebook.systrace.Systrace.A03(8192L, "FabricJSIModuleProvider.registerBinding");
                    Binding binding = new Binding();
                    CatalystInstance catalystInstance = c0qp.A00;
                    C01860Id.A02(catalystInstance);
                    RuntimeExecutor runtimeExecutor = catalystInstance.getRuntimeExecutor();
                    CatalystInstance catalystInstance2 = c0qp.A00;
                    C01860Id.A02(catalystInstance2);
                    binding.register(runtimeExecutor, catalystInstance2.getRuntimeScheduler(), fabricUIManager, eventBeatManager, A00.A01, A00.A02, null);
                    com.facebook.systrace.Systrace.A02(8192L);
                    com.facebook.systrace.Systrace.A02(8192L);
                    c06430fJ.A00 = fabricUIManager;
                    fabricUIManager.initialize();
                }
            }
            C01860Id.A02(c0fI);
            return c0fI;
        }
        c0fI = c06430fJ.A00;
        C01860Id.A02(c0fI);
        return c0fI;
    }

    @Override // com.facebook.react.bridge.CatalystInstance
    public JavaScriptModule getJSModule(final Class cls) {
        JavaScriptModule javaScriptModule;
        C06530fa c06530fa = this.mJSModuleRegistry;
        synchronized (c06530fa) {
            HashMap hashMap = c06530fa.A00;
            javaScriptModule = (JavaScriptModule) hashMap.get(cls);
            if (javaScriptModule == null) {
                javaScriptModule = (JavaScriptModule) Proxy.newProxyInstance(cls.getClassLoader(), new Class[]{cls}, new InvocationHandler(this, cls) { // from class: X.0fZ
                    public String A00;
                    public final Class A01;
                    public final CatalystInstance A02;

                    @Override // java.lang.reflect.InvocationHandler
                    public final Object invoke(Object obj, Method method, Object[] objArr) {
                        WritableNativeArray fromJavaArgs = objArr != null ? Arguments.fromJavaArgs(objArr) : new WritableNativeArray();
                        CatalystInstance catalystInstance = this.A02;
                        String str = this.A00;
                        if (str == null) {
                            str = this.A01.getSimpleName();
                            int lastIndexOf = str.lastIndexOf(36);
                            if (lastIndexOf != -1) {
                                str = str.substring(lastIndexOf + 1);
                            }
                            this.A00 = str;
                        }
                        catalystInstance.callFunction(str, method.getName(), fromJavaArgs);
                        return null;
                    }

                    {
                        this.A02 = this;
                        this.A01 = cls;
                    }
                });
                hashMap.put(cls, javaScriptModule);
            }
        }
        return javaScriptModule;
    }

    @Override // com.facebook.react.bridge.CatalystInstance
    public NativeModule getNativeModule(String str) {
        TurboModuleManager turboModuleManager;
        if (ReactFeatureFlags.useTurboModules) {
            TurboModuleManager turboModuleManager2 = this.mTurboModuleRegistry;
            C01860Id.A03(turboModuleManager2, "TurboModules are enabled, but mTurboModuleRegistry hasn't been set.");
            if (turboModuleManager2 != null) {
                if (ReactFeatureFlags.useTurboModules) {
                    turboModuleManager = this.mTurboModuleRegistry;
                    C01860Id.A03(turboModuleManager, "TurboModules are enabled, but mTurboModuleRegistry hasn't been set.");
                } else {
                    turboModuleManager = null;
                }
                TurboModule module = turboModuleManager.getModule(str);
                if (module != null) {
                    return (NativeModule) module;
                }
            }
        }
        if (!this.mNativeModuleRegistry.A01.containsKey(str)) {
            return null;
        }
        Object obj = this.mNativeModuleRegistry.A01.get(str);
        C01860Id.A03(obj, AnonymousClass000.A0P(str, AnonymousClass000.A0g("Could not find module with name ")));
        return ((ModuleHolder) obj).getModule();
    }

    @Override // X.InterfaceC06570fe
    public void handleMemoryPressure(int i) {
        if (this.mDestroyed) {
            return;
        }
        jniHandleMemoryPressure(i);
    }

    @Override // com.facebook.react.bridge.CatalystInstance, X.InterfaceC06460fM
    public void invokeCallback(int i, InterfaceC06590fh interfaceC06590fh) {
        if (this.mDestroyed) {
            C0GF.A06("ReactNative", "Invoking JS callback after bridge has been destroyed.");
        } else {
            jniCallJSCallback(i, (NativeArray) interfaceC06590fh);
        }
    }

    @Override // X.InterfaceC06410fG
    public void loadScriptFromAssets(AssetManager assetManager, String str, boolean z) {
        this.mSourceURL = str;
        jniLoadScriptFromAssets(assetManager, str, z);
    }

    static {
        C06620fp.A00();
        sNextInstanceIdForTrace = new AtomicInteger(1);
    }

    /* JADX WARN: Type inference failed for: r0v9, types: [X.0fV] */
    public CatalystInstanceImpl(AbstractC06400fF abstractC06400fF, InterfaceC06420fH interfaceC06420fH, JavaScriptExecutor javaScriptExecutor, C06600fk c06600fk, C06840gT c06840gT, C06840gT c06840gT2) {
        com.facebook.systrace.Systrace.A03(8192L, "createCatalystInstanceImpl");
        this.mHybridData = initHybrid();
        C03190Qf c03190Qf = new C03190Qf(this);
        HashMap A0j = AnonymousClass000.A0j();
        C06840gT c06840gT3 = C06840gT.A02;
        MessageQueueThreadImpl A00 = MessageQueueThreadImpl.A00(c03190Qf, c06840gT3);
        A0j.put(c06840gT3, A00);
        MessageQueueThreadImpl messageQueueThreadImpl = (MessageQueueThreadImpl) A0j.get(c06840gT);
        messageQueueThreadImpl = messageQueueThreadImpl == null ? MessageQueueThreadImpl.A00(c03190Qf, c06840gT) : messageQueueThreadImpl;
        MessageQueueThreadImpl messageQueueThreadImpl2 = (MessageQueueThreadImpl) A0j.get(c06840gT2);
        C0QG c0qg = new C0QG(A00, messageQueueThreadImpl2 == null ? MessageQueueThreadImpl.A00(c03190Qf, c06840gT2) : messageQueueThreadImpl2, messageQueueThreadImpl);
        this.mReactQueueConfiguration = c0qg;
        this.mBridgeIdleListeners = new CopyOnWriteArrayList();
        this.mNativeModuleRegistry = c06600fk;
        this.mJSModuleRegistry = new C06530fa();
        this.mJSBundleLoader = abstractC06400fF;
        this.mJSExceptionHandler = interfaceC06420fH;
        MessageQueueThread messageQueueThread = c0qg.A01;
        this.mNativeModulesQueueThread = messageQueueThread;
        this.mTraceListener = new InterfaceC05330cp(this) { // from class: X.0Qg
            public final WeakReference A00;

            @Override // X.InterfaceC05330cp
            public final void A6S() {
                CatalystInstanceImpl catalystInstanceImpl = (CatalystInstanceImpl) this.A00.get();
                if (catalystInstanceImpl != null) {
                    ((Systrace) catalystInstanceImpl.getJSModule(Systrace.class)).setEnabled(true);
                }
            }

            @Override // X.InterfaceC05330cp
            public final void A6U() {
                CatalystInstanceImpl catalystInstanceImpl = (CatalystInstanceImpl) this.A00.get();
                if (catalystInstanceImpl != null) {
                    ((Systrace) catalystInstanceImpl.getJSModule(Systrace.class)).setEnabled(false);
                }
            }

            {
                this.A00 = new WeakReference(this);
            }
        };
        com.facebook.systrace.Systrace.A02(8192L);
        com.facebook.systrace.Systrace.A03(8192L, "initializeCxxBridge");
        if (ReactFeatureFlags.warnOnLegacyNativeModuleSystemUse) {
            warnOnLegacyNativeModuleSystemUse();
        }
        ReactCallback reactCallback = new ReactCallback(this) { // from class: X.0Qh
            public final WeakReference A00;

            @Override // com.facebook.react.bridge.ReactCallback
            public final void decrementPendingJSCalls() {
                final CatalystInstanceImpl catalystInstanceImpl = (CatalystInstanceImpl) this.A00.get();
                if (catalystInstanceImpl != null) {
                    int decrementAndGet = catalystInstanceImpl.mPendingJSCalls.decrementAndGet();
                    boolean A1Q = AnonymousClass000.A1Q(decrementAndGet);
                    String str = catalystInstanceImpl.mJsPendingCallsTitleForTrace;
                    com.facebook.systrace.Systrace.A01();
                    if (com.facebook.systrace.Systrace.A0A(8192L)) {
                        if (TraceDirect.checkNative()) {
                            TraceDirect.nativeTraceCounter(str, decrementAndGet);
                        } else {
                            com.facebook.systrace.Systrace.A04(str, decrementAndGet, 'C');
                        }
                    }
                    if (!A1Q || catalystInstanceImpl.mBridgeIdleListeners.isEmpty()) {
                        return;
                    }
                    catalystInstanceImpl.mNativeModulesQueueThread.runOnQueue(new Runnable() { // from class: X.0ez
                        public static final String __redex_internal_original_name = "CatalystInstanceImpl$4";

                        @Override // java.lang.Runnable
                        public final void run() {
                            Iterator it = CatalystInstanceImpl.this.mBridgeIdleListeners.iterator();
                            if (it.hasNext()) {
                                it.next();
                                throw AnonymousClass000.A0I("onTransitionToBridgeIdle");
                            }
                        }
                    });
                }
            }

            @Override // com.facebook.react.bridge.ReactCallback
            public final void incrementPendingJSCalls() {
                final CatalystInstanceImpl catalystInstanceImpl = (CatalystInstanceImpl) this.A00.get();
                if (catalystInstanceImpl != null) {
                    int andIncrement = catalystInstanceImpl.mPendingJSCalls.getAndIncrement();
                    boolean A1Q = AnonymousClass000.A1Q(andIncrement);
                    String str = catalystInstanceImpl.mJsPendingCallsTitleForTrace;
                    int i = andIncrement + 1;
                    com.facebook.systrace.Systrace.A01();
                    if (com.facebook.systrace.Systrace.A0A(8192L)) {
                        if (TraceDirect.checkNative()) {
                            TraceDirect.nativeTraceCounter(str, i);
                        } else {
                            com.facebook.systrace.Systrace.A04(str, i, 'C');
                        }
                    }
                    if (!A1Q || catalystInstanceImpl.mBridgeIdleListeners.isEmpty()) {
                        return;
                    }
                    catalystInstanceImpl.mNativeModulesQueueThread.runOnQueue(new Runnable() { // from class: X.0ey
                        public static final String __redex_internal_original_name = "CatalystInstanceImpl$3";

                        @Override // java.lang.Runnable
                        public final void run() {
                            Iterator it = CatalystInstanceImpl.this.mBridgeIdleListeners.iterator();
                            if (it.hasNext()) {
                                it.next();
                                throw AnonymousClass000.A0I("onTransitionToBridgeBusy");
                            }
                        }
                    });
                }
            }

            @Override // com.facebook.react.bridge.ReactCallback
            public final void onBatchComplete() {
                ModuleHolder moduleHolder;
                boolean A1T;
                CatalystInstanceImpl catalystInstanceImpl = (CatalystInstanceImpl) this.A00.get();
                if (catalystInstanceImpl == null || (moduleHolder = (ModuleHolder) catalystInstanceImpl.mNativeModuleRegistry.A01.get("UIManager")) == null) {
                    return;
                }
                synchronized (moduleHolder) {
                    A1T = AnonymousClass000.A1T(moduleHolder.mModule);
                }
                if (A1T) {
                    UIManagerModule uIManagerModule = (UIManagerModule) moduleHolder.getModule();
                    int i = uIManagerModule.A00;
                    uIManagerModule.A00 = i + 1;
                    C0d3 A002 = SystraceMessage.A00(SystraceMessage.A00, "onBatchCompleteUI", 8192L);
                    A002.A01("BatchId", i);
                    A002.A02();
                    Iterator it = uIManagerModule.A05.iterator();
                    if (it.hasNext()) {
                        it.next();
                        throw AnonymousClass000.A0I("willDispatchViewUpdates");
                    }
                    Iterator it2 = uIManagerModule.A07.iterator();
                    while (it2.hasNext()) {
                        ((InterfaceC06750gH) it2.next()).A8Z(uIManagerModule);
                    }
                    try {
                        if (uIManagerModule.A01 > 0) {
                            uIManagerModule.A02.A07(i);
                        }
                    } finally {
                        com.facebook.systrace.Systrace.A02(8192L);
                    }
                }
            }

            {
                this.A00 = new WeakReference(this);
            }
        };
        MessageQueueThread messageQueueThread2 = c0qg.A00;
        ArrayList A0i = AnonymousClass000.A0i();
        Map map = c06600fk.A01;
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            if (!((ModuleHolder) A0p.getValue()).mReactModuleInfo.A04) {
                if (ReactFeatureFlags.warnOnLegacyNativeModuleSystemUse) {
                    C000200j.A0P("Registering legacy NativeModule: Java NativeModule (name = \"", A0p);
                }
                A0i.add(new JavaModuleWrapper(this, (ModuleHolder) A0p.getValue()));
            }
        }
        ArrayList A0i2 = AnonymousClass000.A0i();
        Iterator A0o2 = AnonymousClass000.A0o(map);
        while (A0o2.hasNext()) {
            Map.Entry A0p2 = AnonymousClass000.A0p(A0o2);
            if (((ModuleHolder) A0p2.getValue()).mReactModuleInfo.A04) {
                if (ReactFeatureFlags.warnOnLegacyNativeModuleSystemUse) {
                    C000200j.A0P("Registering legacy NativeModule: Cxx NativeModule (name = \"", A0p2);
                }
                A0i2.add(A0p2.getValue());
            }
        }
        initializeBridge(reactCallback, javaScriptExecutor, messageQueueThread2, messageQueueThread, A0i, A0i2);
        com.facebook.systrace.Systrace.A02(8192L);
        getJavaScriptContext();
        this.mJavaScriptContextHolder = new Object() { // from class: X.0fV
        };
    }

    @Override // com.facebook.react.bridge.CatalystInstance
    public NativeModule getNativeModule(Class cls) {
        ReactModule reactModule = (ReactModule) cls.getAnnotation(ReactModule.class);
        if (reactModule != null) {
            return getNativeModule(reactModule.name());
        }
        throw C000200j.A05("Could not find @ReactModule annotation in ", cls.getCanonicalName());
    }
}

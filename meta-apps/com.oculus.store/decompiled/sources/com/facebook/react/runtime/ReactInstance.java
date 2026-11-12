package com.facebook.react.runtime;

import X.C12060fs;
import X.C1FH;
import X.C1FT;
import X.C1I5;
import X.C20960xr;
import X.C25081Gu;
import X.C25151Hh;
import X.C38801sK;
import android.content.res.AssetManager;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.NativeArray;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.RuntimeExecutor;
import com.facebook.react.bridge.RuntimeScheduler;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.interfaces.exceptionmanager.ReactJsExceptionHandler;
import com.facebook.react.internal.turbomodule.core.TurboModuleManager;
import com.facebook.react.modules.core.JavaTimerManager;
import com.facebook.react.turbomodule.core.CallInvokerHolderImpl;
import com.facebook.react.turbomodule.core.NativeMethodCallInvokerHolderImpl;

/* loaded from: classes.dex */
public final class ReactInstance {
    public static final C1I5 Companion = new C1I5();
    public static final String TAG = "ReactInstance";
    public final C25081Gu context;
    public final FabricUIManager fabricUIManager;
    public final C20960xr javaScriptContextHolder;
    public final JavaTimerManager javaTimerManager;
    public final HybridData mHybridData;
    public final C25151Hh reactQueueConfiguration;
    public final TurboModuleManager turboModuleManager;
    public final C1FT viewManagerResolver;

    static {
        C38801sK.loadLibrary("rninstance");
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x007d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public ReactInstance(X.C25081Gu r23, com.facebook.react.defaults.DefaultReactHostDelegate r24, com.facebook.react.fabric.ComponentFactory r25, X.C22N r26, final X.C1D0 r27, boolean r28, com.facebook.react.runtime.ReactHostInspectorTarget r29) {
        /*
            Method dump skipped, instructions count: 388
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.runtime.ReactInstance.<init>(X.1Gu, com.facebook.react.defaults.DefaultReactHostDelegate, com.facebook.react.fabric.ComponentFactory, X.22N, X.1D0, boolean, com.facebook.react.runtime.ReactHostInspectorTarget):void");
    }

    private final native long getJavaScriptContext();

    private final native NativeMethodCallInvokerHolderImpl getNativeMethodCallInvokerHolder();

    private final native RuntimeScheduler getRuntimeScheduler();

    private final native RuntimeExecutor getUnbufferedRuntimeExecutor();

    private final native void handleMemoryPressureJs(int i);

    private final native HybridData initHybrid(JSRuntimeFactory jSRuntimeFactory, MessageQueueThread messageQueueThread, MessageQueueThread messageQueueThread2, JavaTimerManager javaTimerManager, JSTimerExecutor jSTimerExecutor, ReactJsExceptionHandler reactJsExceptionHandler, BindingsInstaller bindingsInstaller, boolean z, ReactHostInspectorTarget reactHostInspectorTarget);

    /* JADX INFO: Access modifiers changed from: private */
    public final native void loadJSBundleFromAssets(AssetManager assetManager, String str);

    /* JADX INFO: Access modifiers changed from: private */
    public final native void loadJSBundleFromFile(String str, String str2);

    private final native void registerSegmentNative(int i, String str);

    public final native void callFunctionOnModule(String str, String str2, NativeArray nativeArray);

    public final native RuntimeExecutor getBufferedRuntimeExecutor();

    public final native CallInvokerHolderImpl getJSCallInvokerHolder();

    public final <T extends NativeModule> T getNativeModule(String str) {
        T t;
        C12060fs.A0P(str, 0);
        synchronized (this.turboModuleManager) {
            t = (T) this.turboModuleManager.getModule(str);
        }
        return t;
    }

    public final void handleMemoryPressure(int i) {
        try {
            handleMemoryPressureJs(i);
        } catch (NullPointerException unused) {
            ReactSoftExceptionLogger.A00("ReactInstance", new C1FH("Native method handleMemoryPressureJs is called earlier than librninstance.so got ready."));
        }
    }

    public final native void unregisterFromInspector();
}

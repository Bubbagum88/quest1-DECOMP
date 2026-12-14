package X;

import com.facebook.react.bridge.CatalystInstanceImpl;
import com.facebook.react.bridge.ModuleHolder;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.systrace.Systrace;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0ew, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC06320ew implements Runnable {
    public static final String __redex_internal_original_name = "CatalystInstanceImpl$1";
    public final /* synthetic */ CatalystInstanceImpl A00;

    public RunnableC06320ew(CatalystInstanceImpl catalystInstanceImpl) {
        this.A00 = catalystInstanceImpl;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C0fI c0fI;
        CatalystInstanceImpl catalystInstanceImpl = this.A00;
        C06600fk c06600fk = catalystInstanceImpl.mNativeModuleRegistry;
        C0QP c0qp = c06600fk.A00;
        if (!c0qp.A08) {
            throw AnonymousClass000.A0G("Tried to call assertOnNativeModulesQueueThread() on an uninitialized ReactContext");
        }
        MessageQueueThread messageQueueThread = c0qp.A04;
        C01860Id.A02(messageQueueThread);
        messageQueueThread.assertIsOnThread();
        Systrace.A03(8192L, "NativeModuleRegistry_notifyJSInstanceDestroy");
        try {
            Iterator A0S = AnonymousClass001.A0S(c06600fk.A01);
            while (A0S.hasNext()) {
                ModuleHolder moduleHolder = (ModuleHolder) A0S.next();
                synchronized (moduleHolder) {
                    NativeModule nativeModule = moduleHolder.mModule;
                    if (nativeModule != null) {
                        nativeModule.invalidate();
                    }
                }
            }
            Systrace.A02(8192L);
            Iterator A0o = AnonymousClass000.A0o(catalystInstanceImpl.mJSIModuleRegistry.A00);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                if (A0p.getKey() != EnumC06450fL.TurboModuleManager && (c0fI = ((C06430fJ) A0p.getValue()).A00) != null) {
                    c0fI.onCatalystInstanceDestroy();
                }
            }
            boolean z = catalystInstanceImpl.mPendingJSCalls.getAndSet(0) == 0;
            if (!catalystInstanceImpl.mBridgeIdleListeners.isEmpty()) {
                Iterator it = catalystInstanceImpl.mBridgeIdleListeners.iterator();
                if (it.hasNext()) {
                    it.next();
                    throw AnonymousClass000.A0I(!z ? "onTransitionToBridgeIdle" : "onBridgeDestroyed");
                }
            }
            catalystInstanceImpl.mReactQueueConfiguration.A00.runOnQueue(new RunnableC06310ev(this));
        } catch (Throwable th) {
            Systrace.A02(8192L);
            throw th;
        }
    }
}

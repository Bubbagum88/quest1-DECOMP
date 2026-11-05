package com.oculus.horizon.weak_ref_counter;

import android.content.Context;
import com.oculus.horizon.vr_lifecycle.MountStatusBroadcastReceiver;
import com.oculus.horizon.vr_lifecycle.VRLifecycleManager;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.util.WeakRef;
import java.util.Iterator;
import java.util.List;
import java.util.Timer;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C0Qr;

/* loaded from: classes2.dex */
public abstract class SelfReapingRefCounter<T> {
    public static final int REAPER_INTERVAL_MS = 1000;
    public static final String TAG = "SelfReapingRefCounter";
    public boolean mInitialized = false;
    public final Object mInitializedLock = AnonymousClass001.A00();
    public final List<WeakRef<T>> mClients = AnonymousClass000.A0j();
    public final Object mClientsLock = AnonymousClass001.A00();
    public final Object mReaperLock = AnonymousClass001.A00();

    @Nullable
    public Timer mReaper = null;

    public interface DoSomething<U> {
        void A24(U u);
    }

    public static final void A00(SelfReapingRefCounter selfReapingRefCounter) {
        OculusPublicBroadcastReceiver oculusPublicBroadcastReceiver;
        C0Qr.A0E(TAG, "Calling tearDown()");
        synchronized (selfReapingRefCounter.mInitializedLock) {
            if (selfReapingRefCounter.mInitialized) {
                selfReapingRefCounter.mInitialized = false;
                VRLifecycleManager vRLifecycleManager = (VRLifecycleManager) selfReapingRefCounter;
                C0Qr.A0E(VRLifecycleManager.TAG, "Tearing down the VRLifecycle manager");
                MountStatusBroadcastReceiver mountStatusBroadcastReceiver = vRLifecycleManager.mMountStatusBroadcastReceiver;
                Context context = mountStatusBroadcastReceiver.mContext;
                if (context != null && (oculusPublicBroadcastReceiver = mountStatusBroadcastReceiver.mBroadcastReceiver) != null) {
                    context.unregisterReceiver(oculusPublicBroadcastReceiver);
                }
                mountStatusBroadcastReceiver.mBroadcastReceiver = null;
                mountStatusBroadcastReceiver.mContext = null;
                vRLifecycleManager.mContext.unregisterReceiver(vRLifecycleManager.mSessionEndReceiver);
                String str = TAG;
                C0Qr.A0E(str, "tearDown() complete");
                synchronized (selfReapingRefCounter.mReaperLock) {
                    C0Qr.A0E(str, "Stopping reaper");
                    Timer timer = selfReapingRefCounter.mReaper;
                    if (timer != null) {
                        timer.cancel();
                        selfReapingRefCounter.mReaper = null;
                    }
                }
            }
        }
    }

    public static final boolean A01(SelfReapingRefCounter selfReapingRefCounter, Object obj) {
        synchronized (selfReapingRefCounter.mClientsLock) {
            for (int i = 0; i < selfReapingRefCounter.mClients.size(); i++) {
                WeakRef<T> weakRef = selfReapingRefCounter.mClients.get(i);
                if (weakRef != null && weakRef.get() == obj) {
                    return true;
                }
            }
            return false;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A02(DoSomething<T> doSomething) {
        synchronized (this.mClientsLock) {
            Iterator<WeakRef<T>> it = this.mClients.iterator();
            while (it.hasNext()) {
                Object obj = it.next().get();
                if (obj != null) {
                    doSomething.A24(obj);
                }
            }
        }
    }
}

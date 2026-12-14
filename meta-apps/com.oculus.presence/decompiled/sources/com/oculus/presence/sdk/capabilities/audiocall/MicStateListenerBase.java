package com.oculus.presence.sdk.capabilities.audiocall;

import android.os.RemoteException;
import com.facebook.errorreporting.lacrima.collector.critical.DeviceInfoCollector;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.modules.homeprovider.HomeProviderModule;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class MicStateListenerBase extends IMicStateListener.Stub {
    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public final void A4S(List list) {
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public final void A4o(float f) {
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public final void A4H(int i) {
        if (this instanceof HomeProviderModule.AnonymousClass3) {
            HomeProviderModule.AnonymousClass3 anonymousClass3 = (HomeProviderModule.AnonymousClass3) this;
            String str = i != 1 ? i != 2 ? i != 3 ? DeviceInfoCollector.ANDROID_RUNTIME_UNKNOWN : "APP" : "PARTY" : "MUTE";
            IHomeProviderShell iHomeProviderShell = HomeProviderModule.this.mShell;
            if (iHomeProviderShell != null) {
                try {
                    iHomeProviderShell.A61(str);
                } catch (RemoteException e) {
                    ALog.A00(HomeProviderModule.class, "Failed to set mic state", e, new Object[0]);
                }
            }
        }
    }
}

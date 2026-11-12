package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18530tF extends AbstractC24541Cu implements TurboModule {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "HorizonUnifiedPDPIntentModule";
    }

    @ReactMethod
    public abstract void sendUnifiedPdpStatusBroadcast(String str);

    @ReactMethod
    public abstract void sendUnifiedPdpStatusBroadcastWithPackageName(String str, String str2);
}

package com.oculus.websafety.dependencies.oculus;

import com.oculus.websafety.utils.IGateKeeperProvider;
import java.util.function.Function;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public class OculusGateKeeperProvider implements IGateKeeperProvider {
    private Function<String, Gatekeeper> mGateKeeperProducer;

    public OculusGateKeeperProvider() {
        this.mGateKeeperProducer = new Function() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$OculusGateKeeperProvider$iPAy-5yHclsofP5eCOXBzl77cao
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OculusGateKeeperProvider.lambda$new$0((String) obj);
            }
        };
    }

    static /* synthetic */ Gatekeeper lambda$new$0(String str) {
        return new Gatekeeper(str);
    }

    public OculusGateKeeperProvider(Function<String, Gatekeeper> function) {
        this.mGateKeeperProducer = function;
    }

    @Override // com.oculus.websafety.utils.IGateKeeperProvider
    public boolean isGoogleSafeBrowsingEnabled() {
        return isGKEnabled("oc_websafety_gsb_client");
    }

    @Override // com.oculus.websafety.utils.IGateKeeperProvider
    public boolean isBHOnlineEnabled() {
        return isGKEnabled("oc_websafety_blackhole_online_classifier");
    }

    @Override // com.oculus.websafety.utils.IGateKeeperProvider
    public boolean isBHOfflineEnabled() {
        return isGKEnabled("oc_websafety_blackhole_offline_classifier");
    }

    private boolean isGKEnabled(String str) {
        Gatekeeper apply = this.mGateKeeperProducer.apply(str);
        return apply != null && apply.isEnabled();
    }
}

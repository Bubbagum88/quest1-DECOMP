package com.oculus.ocms.entitlements.policies;

import java.util.Collections;
import java.util.Set;
import kotlin.C0J1;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00162\u00020\u0001:\u0001\u0016B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\fH\u0016J\u000e\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u000f0\fH\u0016J\u000e\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00110\fH\u0016J\u000e\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00130\fH\u0016J\u000e\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00150\fH\u0016R\u0014\u0010\u0003\u001a\u00020\u00048VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006R\u0014\u0010\u0007\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\n¨\u0006\u0017"}, d2 = {"Lcom/oculus/ocms/entitlements/policies/OculusStoreChannelPolicy;", "Lcom/oculus/ocms/entitlements/policies/Policy;", "()V", "channelPriority", "", "getChannelPriority", "()I", "entitlementOrigin", "Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "getEntitlementOrigin", "()Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "supportedDeviceEvents", "", "", "supportedFetchTypes", "Lcom/oculus/ocms/entitlements/policies/FetchType;", "supportedItemTypes", "Lcom/oculus/ocms/entitlements/policies/ItemType;", "supportedServices", "Lcom/oculus/ocms/entitlements/policies/ServiceType;", "supportedSystemEvents", "Lcom/oculus/ocms/entitlements/policies/SystemEvent;", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.policies.policies"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OculusStoreChannelPolicy implements Policy {

    @NotNull
    public static final String APP_LAUNCHED = "com.oculus.ocms.DEVICE_INTENT_APP_LAUNCHED";

    @NotNull
    public static final String ENTITLEMENT_PURCHASED = "com.oculus.ocms.DEVICE_INTENT_ENTITLEMENT_PURCHASED";

    @NotNull
    public static final String LIBRARY_REFRESH = "com.oculus.ocms.DEVICE_INTENT_LIBRARY_REFRESH";

    @Override // com.oculus.ocms.entitlements.policies.Policy
    @NotNull
    public final Set<String> A6h() {
        return C0J1.A01(APP_LAUNCHED, ENTITLEMENT_PURCHASED, LIBRARY_REFRESH);
    }

    @Override // com.oculus.ocms.entitlements.policies.Policy
    @NotNull
    public final Set<FetchType> A6i() {
        return C0J1.A01(FetchType.PULL, FetchType.PUSH);
    }

    @Override // com.oculus.ocms.entitlements.policies.Policy
    @NotNull
    public final Set<SystemEvent> A6j() {
        Set<SystemEvent> setSingleton = Collections.singleton(SystemEvent.LOGIN);
        C0Z0.A03(setSingleton);
        return setSingleton;
    }

    @Override // com.oculus.ocms.entitlements.policies.Policy
    @NotNull
    public final EntitlementOrigin A2r() {
        return EntitlementOrigin.OCULUS_STORE;
    }
}

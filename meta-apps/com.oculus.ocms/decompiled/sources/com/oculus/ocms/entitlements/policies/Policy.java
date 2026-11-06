package com.oculus.ocms.entitlements.policies;

import java.util.Set;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u000e\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bH&J\u000e\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000e0\u000bH&J\u000e\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00100\u000bH&J\u000e\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00120\u000bH&J\u000e\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00140\u000bH&R\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005R\u0012\u0010\u0006\u001a\u00020\u0007X¦\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\t¨\u0006\u0015"}, d2 = {"Lcom/oculus/ocms/entitlements/policies/Policy;", "", "channelPriority", "", "getChannelPriority", "()I", "entitlementOrigin", "Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "getEntitlementOrigin", "()Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "supportedDeviceEvents", "", "", "supportedFetchTypes", "Lcom/oculus/ocms/entitlements/policies/FetchType;", "supportedItemTypes", "Lcom/oculus/ocms/entitlements/policies/ItemType;", "supportedServices", "Lcom/oculus/ocms/entitlements/policies/ServiceType;", "supportedSystemEvents", "Lcom/oculus/ocms/entitlements/policies/SystemEvent;", "fbandroid.java.com.oculus.ocms.entitlements.policies.policies"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface Policy {
    @NotNull
    EntitlementOrigin A2r();

    @NotNull
    Set<String> A6h();

    @NotNull
    Set<FetchType> A6i();

    @NotNull
    Set<SystemEvent> A6j();
}

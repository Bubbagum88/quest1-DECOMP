package com.oculus.ocms.entitlements.channels;

import android.content.Context;
import com.facebook.inject.ForAppContext;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.policies.Q4bChannelPolicy;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000h\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 !2\u00020\u0001:\u0001!B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0001\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0012\u0010\u0007\u001a\u0004\u0018\u00010\b2\u0006\u0010\t\u001a\u00020\nH\u0016J*\u0010\u000b\u001a\u0016\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u000f0\r\u0018\u00010\f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00110\fH\u0016J\u0010\u0010\u0012\u001a\n\u0012\u0004\u0012\u00020\u0013\u0018\u00010\fH\u0016J \u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u000e2\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0018H\u0007J\u0012\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0007J\u001a\u0010\u001e\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\u001f\u001a\u00020 2\u0006\u0010\u0019\u001a\u00020\u0018H\u0007R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcom/oculus/ocms/entitlements/channels/Q4bChannel;", "Lcom/oculus/ocms/entitlements/channels/AbstractChannel;", "q4bChannelPolicy", "Lcom/oculus/ocms/entitlements/policies/Q4bChannelPolicy;", "context", "Landroid/content/Context;", "(Lcom/oculus/ocms/entitlements/policies/Q4bChannelPolicy;Landroid/content/Context;)V", "fetchItemInfo", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "appBinaryRequestParam", "Lcom/oculus/ocms/net_nodi/model/AppBinaryRequestParam;", "fetchItemUpdates", "", "Lkotlin/Pair;", "", "Lcom/oculus/ocms/installer2/entitlement_ext/InstallData;", "requestParams", "Lcom/oculus/ocms/net_nodi/model/InstallRequestParam;", "fetchItems", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "getAppManagementOperation", "Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;", "appId", "isInstalled", "", "isRegisteredOnDevice", "getEntitlementFromQ4bAppInfo", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlement;", "q4bAppInfo", "Lcom/oculus/library/q4b/Q4BAppInfo;", "getEntitlementFromQ4bRemoteApp", "q4bApp", "Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp;", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.channels.channels"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class Q4bChannel extends AbstractChannel {

    @NotNull
    public static final String TAG = "Q4bChannel";

    @NotNull
    public final Context context;

    public Q4bChannel(@NotNull Context context, @ForAppContext @NotNull Q4bChannelPolicy q4bChannelPolicy) {
        super(q4bChannelPolicy);
        this.context = context;
    }
}

package com.oculus.ocms.entitlements.channels;

import android.content.Context;
import com.facebook.inject.ForAppContext;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.policies.OculusStoreChannelPolicy;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00162\u00020\u0001:\u0001\u0016B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0001\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0012\u0010\u0007\u001a\u0004\u0018\u00010\b2\u0006\u0010\t\u001a\u00020\nH\u0016J*\u0010\u000b\u001a\u0016\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u000f0\r\u0018\u00010\f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00110\fH\u0016J\u0010\u0010\u0012\u001a\n\u0012\u0004\u0012\u00020\u0013\u0018\u00010\fH\u0016J\n\u0010\u0014\u001a\u0004\u0018\u00010\u0015H\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/oculus/ocms/entitlements/channels/OculusStoreChannel;", "Lcom/oculus/ocms/entitlements/channels/AbstractChannel;", "oculusStoreChannelPolicy", "Lcom/oculus/ocms/entitlements/policies/OculusStoreChannelPolicy;", "context", "Landroid/content/Context;", "(Lcom/oculus/ocms/entitlements/policies/OculusStoreChannelPolicy;Landroid/content/Context;)V", "fetchItemInfo", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "appBinaryRequestParam", "Lcom/oculus/ocms/net_nodi/model/AppBinaryRequestParam;", "fetchItemUpdates", "", "Lkotlin/Pair;", "", "Lcom/facebook/graphql/modelutil/GraphQLModel;", "requestParams", "Lcom/oculus/ocms/net_nodi/model/InstallRequestParam;", "fetchItems", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "getPeriodicTask", "Landroidx/work/PeriodicWorkRequest;", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.channels.channels"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class OculusStoreChannel extends AbstractChannel {
    public static final long PERIODIC_REFRESH_ONE_HOUR = 1;

    @NotNull
    public static final String TAG = "OculusStoreChannel";

    @NotNull
    public final Context context;

    @NotNull
    public final OculusStoreChannelPolicy oculusStoreChannelPolicy;

    public OculusStoreChannel(@NotNull Context context, @ForAppContext @NotNull OculusStoreChannelPolicy oculusStoreChannelPolicy) {
        super(oculusStoreChannelPolicy);
        this.oculusStoreChannelPolicy = oculusStoreChannelPolicy;
        this.context = context;
    }
}

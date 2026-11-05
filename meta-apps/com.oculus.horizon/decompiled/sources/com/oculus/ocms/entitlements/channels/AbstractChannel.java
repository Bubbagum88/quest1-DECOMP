package com.oculus.ocms.entitlements.channels;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.policies.Policy;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u001e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\b&\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0012\u0010\u000e\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H&J*\u0010\u0012\u001a\u0016\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0015\u0012\u0004\u0012\u00020\u00160\u0014\u0018\u00010\u00132\f\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00180\u0013H&J\u0010\u0010\u0019\u001a\n\u0012\u0004\u0012\u00020\u001a\u0018\u00010\u0013H&J#\u0010\u001b\u001a\u0004\u0018\u0001H\u001c\"\u0004\b\u0000\u0010\u001c\"\u0004\b\u0001\u0010\u001d2\u0006\u0010\u001e\u001a\u0002H\u001dH\u0016¢\u0006\u0002\u0010\u001fJ:\u0010 \u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u0002H!\u0012\u0004\u0012\u0002H\"0\u00140\u0013\"\u0004\b\u0000\u0010!\"\u0004\b\u0001\u0010\"\"\u0004\b\u0002\u0010\u001d2\f\u0010#\u001a\b\u0012\u0004\u0012\u0002H\u001d0$H\u0016J\u0016\u0010%\u001a\n\u0012\u0004\u0012\u0002H&\u0018\u00010$\"\u0004\b\u0000\u0010&H\u0016J\n\u0010'\u001a\u0004\u0018\u00010(H\u0016J\n\u0010)\u001a\u0004\u0018\u00010(H\u0016J\b\u0010\u0005\u001a\u00020\u0006H\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0007\u001a\u00020\u00038VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u0014\u0010\n\u001a\u00020\u000b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\f\u0010\r¨\u0006*"}, d2 = {"Lcom/oculus/ocms/entitlements/channels/AbstractChannel;", "Lcom/oculus/ocms/entitlements/channels/Channel;", "p", "Lcom/oculus/ocms/entitlements/policies/Policy;", "(Lcom/oculus/ocms/entitlements/policies/Policy;)V", "isActive", "", "policy", "getPolicy", "()Lcom/oculus/ocms/entitlements/policies/Policy;", "priority", "", "getPriority", "()I", "fetchItemInfo", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "appBinaryRequestParam", "Lcom/oculus/ocms/net_nodi/model/AppBinaryRequestParam;", "fetchItemUpdates", "", "Lkotlin/Pair;", "", "", "requestParams", "Lcom/oculus/ocms/net_nodi/model/InstallRequestParam;", "fetchItems", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "getItemInfo", "ItemInfo", "Param", "param", "(Ljava/lang/Object;)Ljava/lang/Object;", "getItemUpdates", "Key", "ItemUpdates", "params", "", "getItems", "Item", "getPeriodicTask", "Landroidx/work/PeriodicWorkRequest;", "getPeriodicWorkRequest", "fbandroid.java.com.oculus.ocms.entitlements.channels.channels"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class AbstractChannel implements Channel {
    public boolean isActive = true;

    @NotNull
    public final Policy p;

    public AbstractChannel(@NotNull Policy policy) {
        this.p = policy;
    }
}

package com.oculus.ocms.entitlements.channels;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabaseUtil;
import kotlin.Deprecated;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Deprecated(message = "Use AbstractChannel")
@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\b'\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u000b\u001a\u00020\fH\u0016J\u000e\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000eH\u0016J\u000e\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00110\u000eH\u0016J\u0016\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00130\u000e2\u0006\u0010\u0014\u001a\u00020\u000fH\u0016J\u0012\u0010\u0015\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\u0016\u001a\u00020\u0005H\u0016J\u0012\u0010\u0017\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\u0018\u001a\u00020\u0005H\u0016J\u0012\u0010\u0019\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0016\u001a\u00020\u0005H\u0016J\u0012\u0010\u001a\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0018\u001a\u00020\u0005H\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0007\u001a\u00020\bX\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001b"}, d2 = {"Lcom/oculus/ocms/entitlements/channels/OculusEntitlementChannel;", "Lcom/oculus/ocms/entitlements/channels/EntitlementChannel;", "context", "Landroid/content/Context;", "userId", "", "(Landroid/content/Context;Ljava/lang/String;)V", "entitlementDb", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "getEntitlementDb", "()Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "close", "", "getAllEntitlements", "", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "getAllEntitlementsWithAssets", "Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementWithAssets;", "getAssetsForEntitlement", "Lcom/oculus/ocms/entitlements/data/entitlement/AssetInfo;", "entitlement", "getEntitlementById", "id", "getEntitlementByPackageName", "packageName", "getEntitlementWithAssetsById", "getEntitlementWithAssetsByPackageName", "fbandroid.java.com.oculus.ocms.entitlements.channels.channels"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class OculusEntitlementChannel extends EntitlementChannel {

    @NotNull
    public final Context context;

    @NotNull
    public final OculusEntitlementDatabase entitlementDb;

    @NotNull
    public final String userId = "";

    public OculusEntitlementChannel(@NotNull Context context) {
        this.context = context;
        this.entitlementDb = OculusEntitlementDatabaseUtil.INSTANCE.A00(context);
    }
}

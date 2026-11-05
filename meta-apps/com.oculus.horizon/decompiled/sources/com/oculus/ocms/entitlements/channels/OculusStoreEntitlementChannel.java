package com.oculus.ocms.entitlements.channels;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.configuration.MC;
import com.oculus.ocms.configuration.MobileConfigWrapper;
import kotlin.AnonymousClass123;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C1hX;
import kotlin.Deprecated;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Deprecated(message = "Use OculusStoreChannel")
@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0005\b\u0007\u0018\u0000 \u001a2\u00020\u0001:\u0001\u001aB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J8\u0010\t\u001a\u00020\n2\u0016\u0010\u000b\u001a\u0012\u0012\u0004\u0012\u00020\r0\fj\b\u0012\u0004\u0012\u00020\r`\u000e2\u0016\u0010\u000f\u001a\u0012\u0012\u0004\u0012\u00020\u00100\fj\b\u0012\u0004\u0012\u00020\u0010`\u000eH\u0002J\u000e\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012H\u0016J\u0012\u0010\u0014\u001a\u0004\u0018\u00010\u00132\u0006\u0010\u0015\u001a\u00020\u0016H\u0016J\u0017\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\r0\u0012H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0018J\b\u0010\u0019\u001a\u00020\nH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001b"}, d2 = {"Lcom/oculus/ocms/entitlements/channels/OculusStoreEntitlementChannel;", "Lcom/oculus/ocms/entitlements/channels/OculusEntitlementChannel;", "context", "Landroid/content/Context;", "userId", "", "(Landroid/content/Context;Ljava/lang/String;)V", "entitlementCountPerPage", "", "filterDuplicates", "", "entitlements", "Ljava/util/ArrayList;", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlement;", "Lkotlin/collections/ArrayList;", "entitlementsWithAssets", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementWithAssets;", "getPolicies", "", "Lcom/oculus/ocms/entitlements/policies/Policy;", "getPolicy", "id", "", "refreshEntitlements", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "refreshPolicies", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.channels.channels"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class OculusStoreEntitlementChannel extends OculusEntitlementChannel {

    @NotNull
    public static final String TAG = "OculusStoreEntitlementChannel";

    @NotNull
    public final Context context;
    public final int entitlementCountPerPage;

    @NotNull
    public final String userId;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OculusStoreEntitlementChannel(@NotNull Context context) {
        super(context);
        C03900dT.A01(1, context);
        this.context = context;
        this.userId = "";
        this.entitlementCountPerPage = (int) MobileConfigWrapper.A00((MobileConfigWrapper) C08520qb.A0g(context, AnonymousClass123.A6A)).A3D(C1hX.A04, MC.oculus_library.entitlement_refresh_max_count_per_page);
    }
}

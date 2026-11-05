package com.oculus.ocms.entitlements.channels;

import androidx.annotation.VisibleForTesting;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.db_schema.ConstantKt;
import com.oculus.ocms.entitlements.data.entitlement.EntitlementUpdateInfo;
import com.oculus.ocms.net.graphql.AndroidBinaryWithAssets;
import kotlin.C03900dT;
import kotlin.C0Qr;
import kotlin.C1Tx;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001e\u0010\u0005\u001a\n\u0012\u0004\u0012\u00020\u0007\u0018\u00010\u00062\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bJ6\u0010\f\u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u000e0\r0\u00062\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00100\u0006J\u001a\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0013\u001a\u00020\u00042\u0006\u0010\u0014\u001a\u00020\u0015H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/ocms/entitlements/channels/OculusStoreChannelUtils;", "", "()V", "TAG", "", "fetchItems", "", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "context", "Landroid/content/Context;", "channel", "Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "fetchUpdateInfo", "Lkotlin/Pair;", "Lcom/facebook/graphql/modelutil/GraphQLModel;", "params", "Lcom/oculus/ocms/net_nodi/model/InstallRequestParam;", "generateEntitlementUpdateInfo", "Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;", "packageName", "latestBinary", "Lcom/oculus/ocms/net/graphql/AndroidBinaryWithAssets;", "fbandroid.java.com.oculus.ocms.entitlements.channels.channels"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class OculusStoreChannelUtils {

    @NotNull
    public static final OculusStoreChannelUtils INSTANCE = new OculusStoreChannelUtils();

    @NotNull
    public static final String TAG = "OculusStoreChannelUtils";

    /* JADX WARN: Multi-variable type inference failed */
    @VisibleForTesting
    @Nullable
    public static final EntitlementUpdateInfo A00(@NotNull AndroidBinaryWithAssets androidBinaryWithAssets, @NotNull String str) {
        String strA0H;
        C03900dT.A01(0, str);
        C1Tx c1Tx = (C1Tx) androidBinaryWithAssets;
        String strA0H2 = C1Tx.A04(c1Tx).A0H("id");
        if (strA0H2 != null && (strA0H = C1Tx.A04(c1Tx).A0H("uri")) != null) {
            if (str.equals(C1Tx.A04(c1Tx).A0H("package_name"))) {
                return new EntitlementUpdateInfo(strA0H2, strA0H, str, C1Tx.A04(c1Tx).A0H("file_name"), C1Tx.A03(c1Tx).A0H(ConstantKt.colApkCertSignature), C1Tx.A03(c1Tx).A0H("checksum_hash"));
            }
            C0Qr.A0E(TAG, "Package Name of Entitlement should be same as Package Name of Entitlement's Binary Info");
        }
        return null;
    }
}

package com.oculus.ocms.entitlements.data.entitlement;

import androidx.room.Embedded;
import androidx.room.Relation;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\u001b\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\u000f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0003J#\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\u000e\b\u0002\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0012HÖ\u0003J\u000e\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005H\u0016J\b\u0010\u0014\u001a\u00020\u0015H\u0016J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001J\t\u0010\u0018\u001a\u00020\u0019HÖ\u0001R\u001c\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u001a"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementWithAssets;", "Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementWithAssets;", "oculusEntitlement", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlement;", "assets", "", "Lcom/oculus/ocms/entitlements/data/entitlement/AssetInfo;", "(Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlement;Ljava/util/List;)V", "getAssets", "()Ljava/util/List;", "getOculusEntitlement", "()Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlement;", "component1", "component2", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "", "getBaseAssets", "getBaseEntitlement", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "hashCode", "", "toString", "", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final /* data */ class OculusEntitlementWithAssets extends EntitlementWithAssets {

    @Relation(entityColumn = "entitlement_record_id", parentColumn = "record_id")
    @NotNull
    public final List<AssetInfo> assets;

    @Embedded
    @NotNull
    public final OculusEntitlement oculusEntitlement;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof OculusEntitlementWithAssets) {
                OculusEntitlementWithAssets oculusEntitlementWithAssets = (OculusEntitlementWithAssets) other;
                if (!C03900dT.A0C(this.oculusEntitlement, oculusEntitlementWithAssets.oculusEntitlement) || !C03900dT.A0C(this.assets, oculusEntitlementWithAssets.assets)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C08540qd.A05(this.assets, this.oculusEntitlement.hashCode() * 31);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("OculusEntitlementWithAssets(oculusEntitlement=");
        sbA0f.append(this.oculusEntitlement);
        sbA0f.append(", assets=");
        sbA0f.append(this.assets);
        return C08520qb.A0l(sbA0f);
    }

    public OculusEntitlementWithAssets(@NotNull OculusEntitlement oculusEntitlement, @NotNull List<AssetInfo> list) {
        this.oculusEntitlement = oculusEntitlement;
        this.assets = list;
    }
}

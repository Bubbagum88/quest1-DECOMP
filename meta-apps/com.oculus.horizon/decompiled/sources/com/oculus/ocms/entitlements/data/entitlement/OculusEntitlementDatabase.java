package com.oculus.ocms.entitlements.data.entitlement;

import androidx.room.Database;
import androidx.room.TypeConverters;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass295;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@TypeConverters({EntitlementDataConverter.class, OculusEntitlementDataConverter.class})
@Database(entities = {OculusEntitlement.class, AssetInfo.class, LocalAppData.class, LocalAssetData.class}, version = 9)
@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b'\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H&J\b\u0010\u0005\u001a\u00020\u0006H&J\b\u0010\u0007\u001a\u00020\bH&J\b\u0010\t\u001a\u00020\nH&¨\u0006\u000b"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "Landroidx/room/RoomDatabase;", "()V", "assetInfoDao", "Lcom/oculus/ocms/entitlements/data/entitlement/AssetInfoDao;", "localAppDataDao", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppDataDao;", "localAssetDataDao", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAssetDataDao;", "oculusEntitlementDao", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDao;", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class OculusEntitlementDatabase extends AnonymousClass295 {
    @NotNull
    public final LocalAppDataDao A0C() {
        LocalAppDataDao localAppDataDao;
        OculusEntitlementDatabase_Impl oculusEntitlementDatabase_Impl = (OculusEntitlementDatabase_Impl) this;
        if (oculusEntitlementDatabase_Impl._localAppDataDao != null) {
            return oculusEntitlementDatabase_Impl._localAppDataDao;
        }
        synchronized (oculusEntitlementDatabase_Impl) {
            if (oculusEntitlementDatabase_Impl._localAppDataDao == null) {
                oculusEntitlementDatabase_Impl._localAppDataDao = new LocalAppDataDao_Impl(oculusEntitlementDatabase_Impl);
            }
            localAppDataDao = oculusEntitlementDatabase_Impl._localAppDataDao;
        }
        return localAppDataDao;
    }

    @NotNull
    public final LocalAssetDataDao A0D() {
        LocalAssetDataDao localAssetDataDao;
        OculusEntitlementDatabase_Impl oculusEntitlementDatabase_Impl = (OculusEntitlementDatabase_Impl) this;
        if (oculusEntitlementDatabase_Impl._localAssetDataDao != null) {
            return oculusEntitlementDatabase_Impl._localAssetDataDao;
        }
        synchronized (oculusEntitlementDatabase_Impl) {
            if (oculusEntitlementDatabase_Impl._localAssetDataDao == null) {
                oculusEntitlementDatabase_Impl._localAssetDataDao = new LocalAssetDataDao_Impl(oculusEntitlementDatabase_Impl);
            }
            localAssetDataDao = oculusEntitlementDatabase_Impl._localAssetDataDao;
        }
        return localAssetDataDao;
    }

    @NotNull
    public final OculusEntitlementDao A0E() {
        OculusEntitlementDao oculusEntitlementDao;
        OculusEntitlementDatabase_Impl oculusEntitlementDatabase_Impl = (OculusEntitlementDatabase_Impl) this;
        if (oculusEntitlementDatabase_Impl._oculusEntitlementDao != null) {
            return oculusEntitlementDatabase_Impl._oculusEntitlementDao;
        }
        synchronized (oculusEntitlementDatabase_Impl) {
            if (oculusEntitlementDatabase_Impl._oculusEntitlementDao == null) {
                oculusEntitlementDatabase_Impl._oculusEntitlementDao = new OculusEntitlementDao_Impl(oculusEntitlementDatabase_Impl);
            }
            oculusEntitlementDao = oculusEntitlementDatabase_Impl._oculusEntitlementDao;
        }
        return oculusEntitlementDao;
    }
}

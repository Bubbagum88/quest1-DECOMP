package com.oculus.ocms.entitlements.data.entitlement;

import kotlin.C1Q0;
import kotlin.C1RH;
import kotlin.C1XZ;

/* loaded from: classes2.dex */
public final class LocalAssetDataDao_Impl implements LocalAssetDataDao {
    public final C1XZ __db;
    public final C1Q0<LocalAssetData> __insertionAdapterOfLocalAssetData;
    public final C1RH __preparedStmtOfDeleteAll;
    public final C1RH __preparedStmtOfDeleteByAssetFilePath;
    public final C1RH __preparedStmtOfDeleteByAssetId;
    public final C1RH __preparedStmtOfDeleteByPackageName;

    public LocalAssetDataDao_Impl(C1XZ c1xz) {
        this.__db = c1xz;
        this.__insertionAdapterOfLocalAssetData = new C1Q0<LocalAssetData>(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.1
        };
        this.__preparedStmtOfDeleteAll = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.2
        };
        this.__preparedStmtOfDeleteByPackageName = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.3
        };
        this.__preparedStmtOfDeleteByAssetFilePath = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.4
        };
        this.__preparedStmtOfDeleteByAssetId = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.5
        };
    }
}

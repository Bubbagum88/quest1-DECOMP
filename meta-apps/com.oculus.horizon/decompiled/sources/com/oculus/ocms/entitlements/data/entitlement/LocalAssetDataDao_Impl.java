package com.oculus.ocms.entitlements.data.entitlement;

import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;

/* loaded from: classes2.dex */
public final class LocalAssetDataDao_Impl implements LocalAssetDataDao {
    public final AnonymousClass295 __db;
    public final C23o<LocalAssetData> __insertionAdapterOfLocalAssetData;
    public final AnonymousClass253 __preparedStmtOfDeleteAll;
    public final AnonymousClass253 __preparedStmtOfDeleteByAssetFilePath;
    public final AnonymousClass253 __preparedStmtOfDeleteByAssetId;
    public final AnonymousClass253 __preparedStmtOfDeleteByPackageName;

    public LocalAssetDataDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfLocalAssetData = new C23o<LocalAssetData>(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.1
        };
        this.__preparedStmtOfDeleteAll = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.2
        };
        this.__preparedStmtOfDeleteByPackageName = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.3
        };
        this.__preparedStmtOfDeleteByAssetFilePath = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.4
        };
        this.__preparedStmtOfDeleteByAssetId = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl.5
        };
    }
}

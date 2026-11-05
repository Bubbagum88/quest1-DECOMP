package com.oculus.library.q4b;

import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;

/* loaded from: classes2.dex */
public final class Q4BAppAssetInfoDao_Impl implements Q4BAppAssetInfoDao {
    public final ConfigHeaderConverter __configHeaderConverter = new ConfigHeaderConverter();
    public final AnonymousClass295 __db;
    public final C23o<Q4BAppAssetInfo> __insertionAdapterOfQ4BAppAssetInfo;
    public final AnonymousClass253 __preparedStmtOfDropAllAppAssets;
    public final AnonymousClass253 __preparedStmtOfDropAllAssets;

    public Q4BAppAssetInfoDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfQ4BAppAssetInfo = new C23o<Q4BAppAssetInfo>(anonymousClass295) { // from class: com.oculus.library.q4b.Q4BAppAssetInfoDao_Impl.1
        };
        this.__preparedStmtOfDropAllAppAssets = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.library.q4b.Q4BAppAssetInfoDao_Impl.2
        };
        this.__preparedStmtOfDropAllAssets = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.library.q4b.Q4BAppAssetInfoDao_Impl.3
        };
    }
}

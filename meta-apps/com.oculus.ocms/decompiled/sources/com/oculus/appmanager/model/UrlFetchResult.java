package com.oculus.appmanager.model;

import java.util.List;

/* loaded from: classes2.dex */
public class UrlFetchResult {
    public final UpdateConfig apkConfig;
    public final List<UpdateConfig> assetConfigs;
    public final String installIdentifier;
    public final boolean isDeferredInstall;
    public final UpdateConfig obbConfig;
    public final String oculusAppStoreId;
    public final long versionCode;

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/appmanager/model/UpdateConfig;Lcom/oculus/appmanager/model/UpdateConfig;Ljava/util/List<Lcom/oculus/appmanager/model/UpdateConfig;>;Ljava/lang/String;Ljava/lang/String;JZ)V */
    public UrlFetchResult(UpdateConfig updateConfig, UpdateConfig updateConfig2, String str, String str2, List list, long j, boolean z) {
        this.apkConfig = updateConfig;
        this.obbConfig = updateConfig2;
        this.assetConfigs = list;
        this.installIdentifier = str;
        this.oculusAppStoreId = str2;
        this.versionCode = j;
        this.isDeferredInstall = z;
    }
}

package com.meta.libraries.appmanager.aidl;

import android.os.IInterface;
import java.util.List;

/* loaded from: classes.dex */
public interface IAppManager extends IInterface {
    public static final String A00 = "com$meta$libraries$appmanager$aidl$IAppManager".replace('$', '.');

    String A2R(AssetRequestPayload assetRequestPayload, String str);

    String A4v(List<String> list);

    /* JADX WARN: Incorrect types in method signature: (IILcom/meta/libraries/appmanager/aidl/PackageInfoArg;)Ljava/util/List<Lcom/meta/libraries/appmanager/aidl/PackageInfo;>; */
    List A5R(PackageInfoArg packageInfoArg, int i, int i2);

    InstallerInfo A7g();

    PackageInfo A8g(PackageInfoArg packageInfoArg, String str);

    int A8h(PackageInfoArg packageInfoArg);

    String AAS();

    String ABB(AssetRequestPayload assetRequestPayload, String str, int i);

    boolean AJs(IAppInstallQueueListener iAppInstallQueueListener);

    boolean AJt(IAssetInstallSessionListener iAssetInstallSessionListener);

    boolean AJu(IAppManagerListenerOneway iAppManagerListenerOneway);

    String ANf(String str, boolean z, boolean z2);

    boolean ANi(IAppInstallQueueListener iAppInstallQueueListener);

    boolean ANj(IAssetInstallSessionListener iAssetInstallSessionListener);

    boolean ANl();

    void ANs(String str, long j);
}

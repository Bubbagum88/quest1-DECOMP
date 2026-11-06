package com.meta.libraries.appmanager;

import android.os.IBinder;
import com.meta.libraries.appmanager.aidl.AssetRequestPayload;
import com.meta.libraries.appmanager.aidl.IAppInstallQueueListener;
import com.meta.libraries.appmanager.aidl.IAppManager;
import com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway;
import com.meta.libraries.appmanager.aidl.IAssetInstallSessionListener;
import com.meta.libraries.appmanager.aidl.InstallerInfo;
import com.meta.libraries.appmanager.aidl.PackageInfo;
import com.meta.libraries.appmanager.aidl.PackageInfoArg;
import java.util.List;

/* loaded from: classes.dex */
public final class AppManagerClient$1 implements IAppManager {
    public AppManagerClient$1(int i) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String A2R(AssetRequestPayload assetRequestPayload, String str) {
        return null;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String A4v(List<String> list) {
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (IILcom/meta/libraries/appmanager/aidl/PackageInfoArg;)Ljava/util/List<Lcom/meta/libraries/appmanager/aidl/PackageInfo;>; */
    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final List A5R(PackageInfoArg packageInfoArg, int i, int i2) {
        return null;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final InstallerInfo A7g() {
        return null;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final PackageInfo A8g(PackageInfoArg packageInfoArg, String str) {
        return null;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final int A8h(PackageInfoArg packageInfoArg) {
        return 5120;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String AAS() {
        return null;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String ABB(AssetRequestPayload assetRequestPayload, String str, int i) {
        return null;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean AJs(IAppInstallQueueListener iAppInstallQueueListener) {
        return false;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean AJt(IAssetInstallSessionListener iAssetInstallSessionListener) {
        return false;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean AJu(IAppManagerListenerOneway iAppManagerListenerOneway) {
        return false;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String ANf(String str, boolean z, boolean z2) {
        return null;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean ANi(IAppInstallQueueListener iAppInstallQueueListener) {
        return false;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean ANj(IAssetInstallSessionListener iAssetInstallSessionListener) {
        return false;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean ANl() {
        return false;
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final void ANs(String str, long j) {
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return null;
    }

    public AppManagerClient$1() {
    }
}

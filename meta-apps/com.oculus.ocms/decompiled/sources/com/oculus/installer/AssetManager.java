package com.oculus.installer;

import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.assets.AssetStorage;
import com.oculus.appmanager.installer.service.util.InstallerServiceUtil;
import com.oculus.appmanager.util.InstallationDiskSpaceUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AssetInfo;
import com.oculus.ocms.library.analytics.LibraryAnalytics;
import com.oculus.time.Clock;
import com.oculus.util.thread.ThreadUtils;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AssetManager {
    public static final String TAG = "com.oculus.installer.AssetManager";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<InstallerAccessTokenFetcher> mAccessTokenGetter;
    public final InterfaceC02590Uh<AssetStorage> mAssetStorage = C04780kz.A0J(C0xV.A26);
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<InstallationDiskSpaceUtil> mInstallationDiskSpaceUtil;
    public final InstallerServiceUtil mInstallerServiceUtil;
    public final InterfaceC02590Uh<LibraryAnalytics> mLibraryAnalytics;
    public final ThreadUtils mThreadUtils;

    @Nullable
    public final AssetInfo A00(App app, long j) {
        this.mThreadUtils.A03();
        for (AssetInfo assetInfo : this.mAssetStorage.get().A00(app)) {
            if (assetInfo.id.equals(Long.toString(j))) {
                return assetInfo;
            }
        }
        return null;
    }

    @Inject
    public AssetManager(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInstallerServiceUtil = (InstallerServiceUtil) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A1R);
        this.mAccessTokenGetter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0C);
        this.mThreadUtils = (ThreadUtils) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A0e);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mInstallationDiskSpaceUtil = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2J);
        this.mLibraryAnalytics = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0b);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @Nullable
    public final AssetInfo A01(App app, String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0G("filename cannot be empty/null");
        }
        this.mThreadUtils.A03();
        for (AssetInfo assetInfo : this.mAssetStorage.get().A00(app)) {
            if (str.equals(assetInfo.name)) {
                return assetInfo;
            }
        }
        return null;
    }
}

package com.oculus.appmanager.assets;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.util.service.ServiceFutures;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0mv;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AssetsDumper implements C0mv {
    public static final String CMD_INSTALL = "install";
    public static final String CMD_PRINT = "print";
    public static final String NAME = "assets";
    public C0NL _UL_mInjectionContext;
    public final Context mContext;
    public final InstallerFileUtils mInstallerFileUtils;
    public final OVRLibrary mOVRLibrary;
    public final InterfaceC02590Uh<AssetStorage> mAssetStorage = C04780kz.A0J(C0xV.A26);
    public final ServiceFutures mServiceFuture = (ServiceFutures) C02660Uo.A00(C0xV.A3l);

    @Inject
    public AssetsDumper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mOVRLibrary = (OVRLibrary) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A35);
        this.mInstallerFileUtils = (InstallerFileUtils) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4O);
        this.mContext = (Context) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4g);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}

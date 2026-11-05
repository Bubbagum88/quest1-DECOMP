package com.oculus.appmanager.assets;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.util.service.ServiceFutures;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class AssetsDumper {
    public static final String CMD_INSTALL = "install";
    public static final String CMD_PRINT = "print";
    public static final String NAME = "assets";
    public C0Tp _UL_mInjectionContext;
    public final Context mContext;
    public final InstallerFileUtils mInstallerFileUtils;
    public final OVRLibrary mOVRLibrary;
    public final InterfaceC04230eN<AssetStorage> mAssetStorage = C08530qc.A0G(AnonymousClass123.A1W);
    public final ServiceFutures mServiceFuture = (ServiceFutures) C04570f1.A00(AnonymousClass123.A62);

    @Inject
    public AssetsDumper(InterfaceC04240eO interfaceC04240eO) {
        this.mOVRLibrary = (OVRLibrary) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mInstallerFileUtils = (InstallerFileUtils) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A6c);
        this.mContext = (Context) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A6o);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

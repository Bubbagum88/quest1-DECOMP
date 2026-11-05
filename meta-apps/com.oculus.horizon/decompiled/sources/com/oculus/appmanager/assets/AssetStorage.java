package com.oculus.appmanager.assets;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.assets.database.AssetSQLHelper;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.util.thread.ThreadUtils;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class AssetStorage {
    public static volatile AssetStorage _UL__ULSEP_com_oculus_appmanager_assets_AssetStorage_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final AssetSQLHelper mAssetSQLHelper = (AssetSQLHelper) C04570f1.A00(AnonymousClass123.A0e);
    public final InterfaceC04230eN<PackageManagerUtils> mPackageManagerUtils = C08530qc.A0G(AnonymousClass123.A5n);
    public final ThreadUtils mThreadUtils;

    @Inject
    public AssetStorage(InterfaceC04240eO interfaceC04240eO) {
        this.mThreadUtils = (ThreadUtils) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A3r);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

package com.oculus.appmanager.installer.broadcast;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import java.util.Set;
import javax.inject.Inject;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class AssetBroadcastDispatch {
    public static final String ASSET_BROADCAST_ACTION = "com.oculus.asset_file_download_update";
    public static final String ASSET_BYTES_TOTAL = "bytes_total";
    public static final String ASSET_BYTES_TRANSFERRED = "bytes_transferred";
    public static final String ASSET_COMPLETED = "completed";
    public static final String ASSET_ID = "asset_id";
    public static final String ASSET_ID_DEPRECATED = "asset_file_id";
    public static final String TAG = "com.oculus.appmanager.installer.broadcast.AssetBroadcastDispatch";
    public static volatile AssetBroadcastDispatch _UL__ULSEP_com_oculus_appmanager_installer_broadcast_AssetBroadcastDispatch_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final Set<Long> mCompletedSet = AnonymousClass001.A03();
    public final Context mContext;

    @Inject
    public AssetBroadcastDispatch(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = (Context) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

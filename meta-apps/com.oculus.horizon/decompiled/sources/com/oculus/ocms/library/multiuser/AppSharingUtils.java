package com.oculus.ocms.library.multiuser;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.userserver.api.sharing.SharingManager;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class AppSharingUtils {
    public static final String TAG = "AppSharingUtils";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final SharingManager mSharingManager;

    @Inject
    public AppSharingUtils(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mSharingManager = new SharingManager(C08520qb.A0A(this.mContext));
    }
}

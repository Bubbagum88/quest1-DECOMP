package com.oculus.ocms.library.multiuser;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.multiuser.UserClassifier;
import com.oculus.userserver.api.sharing.SharingManager;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class SharedAppsHelper {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<SharingManager> mSharingManager;
    public final InterfaceC04230eN<UserClassifier> mUserClassifier;

    @Inject
    public SharedAppsHelper(InterfaceC04240eO interfaceC04240eO) {
        this.mUserClassifier = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4P);
        this.mSharingManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2s);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

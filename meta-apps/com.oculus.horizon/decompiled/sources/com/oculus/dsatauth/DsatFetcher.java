package com.oculus.dsatauth;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.authapi.OVRAuth;
import javax.inject.Provider;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DsatFetcher {
    public static volatile DsatFetcher _UL__ULSEP_com_oculus_dsatauth_DsatFetcher_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final Provider<Credentials> mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.dsatauth.DsatFetcher.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C08520qb.A0i(DsatFetcher.this._UL_mInjectionContext, AnonymousClass123.A01);
        }
    };
    public volatile boolean mIsDeviceMissingIdentity;
    public final InterfaceC04230eN<OVRAuth> mOvrAuth;

    @Inject
    public DsatFetcher(InterfaceC04240eO interfaceC04240eO) {
        this.mOvrAuth = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4K);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

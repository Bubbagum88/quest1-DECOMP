package com.oculus.dsatauth;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.authapi.OVRAuth;
import com.oculus.common.build.BuildConfig;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Oe;
import kotlin.PF;
import kotlin.SM;

@Dependencies({})
@ScopedOn(allowAtInject = BuildConfig.IS_NATIVE_MULTIDEX, allowUnscopedInjector = BuildConfig.IS_NATIVE_MULTIDEX, value = Application.class)
/* loaded from: classes2.dex */
public class DsatFetcher {
    public static volatile DsatFetcher _UL__ULSEP_com_oculus_dsatauth_DsatFetcher_ULSEP_INSTANCE;
    public Oe _UL_mInjectionContext;
    public final SM<Credentials> mCredentialsProvider = new SM<Credentials>() { // from class: com.oculus.dsatauth.DsatFetcher.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.SM
        public final /* bridge */ /* synthetic */ Credentials get() {
            return PF.A00(null, DsatFetcher.this._UL_mInjectionContext, C0228fR.A02);
        }
    };
    public volatile boolean mIsDeviceMissingIdentity;
    public final GK<OVRAuth> mOvrAuth;

    @Inject
    public DsatFetcher(GL gl) {
        this.mOvrAuth = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A1M);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}

package com.oculus.userserver.managerservice;

import android.content.Context;
import android.content.Intent;
import android.os.UserHandle;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.authapi.OVRAuth;
import com.oculus.authapi.inject.CallerInfoProviderImpl;
import com.oculus.userserver.os.FrameworkWrapper;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Oe;

@Dependencies({})
/* loaded from: classes2.dex */
public class DsatFetcherForUser {
    public Oe _UL_mInjectionContext;
    public final GK<CallerInfoProviderImpl> mCallerInfoProvider;
    public final GK<Context> mContext;

    public static class OVRAuthForUser extends OVRAuth {
        public final Context mContext;
        public final UserHandle mUserHandle;

        @Override // com.oculus.authapi.OVRAuth
        public final void A00(Intent intent) {
            FrameworkWrapper.A06(this.mContext, intent, this.mUserHandle);
        }

        public OVRAuthForUser(Context context, UserHandle userHandle, CallerInfoProviderImpl callerInfoProviderImpl) {
            super(context, callerInfoProviderImpl);
            this.mUserHandle = userHandle;
            this.mContext = context;
        }
    }

    @Inject
    public DsatFetcherForUser(GL gl) {
        this.mCallerInfoProvider = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0S);
        this.mContext = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A1G);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}

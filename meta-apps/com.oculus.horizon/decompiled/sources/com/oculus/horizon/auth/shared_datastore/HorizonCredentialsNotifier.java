package com.oculus.horizon.auth.shared_datastore;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.CredentialsChangedHandler;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class HorizonCredentialsNotifier implements CredentialsChangedHandler {
    public static final String ACTION_ACCESS_TOKEN_CHANGED = "com.oculus.horizon.ACCESS_TOKEN_CHANGED";
    public static final String ACTION_DEVICE_SCOPED_ACCESS_TOKEN_CHANGED = "com.oculus.horizon.DEVICE_SCOPED_ACCESS_TOKEN_CHANGED";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    @Override // com.oculus.auth.credentials.CredentialsChangedHandler
    public final void onCredentialsChanged() {
        C08520qb.A0A(this.mContext).sendBroadcast(C08530qc.A07("com.oculus.horizon.ACCESS_TOKEN_CHANGED"));
    }

    @Override // com.oculus.auth.credentials.CredentialsChangedHandler
    public final void onDeviceScopedCredentialsChanged() {
        C08520qb.A0A(this.mContext).sendBroadcast(C08530qc.A07(ACTION_DEVICE_SCOPED_ACCESS_TOKEN_CHANGED));
    }

    @Inject
    public HorizonCredentialsNotifier(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

package com.oculus.authapi.inject;

import android.content.Context;
import android.content.Intent;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.authapi.OVRAuth;
import kotlin.AnonymousClass123;
import kotlin.C06230lQ;
import kotlin.C06360ld;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;

@Dependencies({})
/* loaded from: classes2.dex */
public class CallerInfoProviderImpl implements OVRAuth.CallerInfoProvider {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
    public final Intent attachCallerInfo(Intent intent) throws JSONException {
        try {
            C06360ld.A03(C08520qb.A0A(this.mContext), intent, null);
            return intent;
        } catch (C06230lQ e) {
            throw C08540qd.A0j(e);
        }
    }

    @Inject
    public CallerInfoProviderImpl(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

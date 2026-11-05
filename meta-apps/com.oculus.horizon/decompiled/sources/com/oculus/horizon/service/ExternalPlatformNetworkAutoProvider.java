package com.oculus.horizon.service;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.auth.credentials.CredentialsModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ExternalPlatformNetworkAutoProvider extends AbstractC008808k<ExternalPlatformNetwork> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public ExternalPlatformNetwork m94get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new ExternalPlatformNetwork(this, C08540qd.A13(this), ExternalPlatformLocal._UL__ULSEP_com_oculus_horizon_service_ExternalPlatformLocal_ULSEP_ACCESS_METHOD(this), C08530qc.A0J(this, CredentialsModule.UL_id._UL__ULSEP_com_oculus_auth_credentials_Credentials_ULSEP_BINDING_ID));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

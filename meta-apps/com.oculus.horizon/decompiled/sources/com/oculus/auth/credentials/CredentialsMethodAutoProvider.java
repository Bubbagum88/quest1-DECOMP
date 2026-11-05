package com.oculus.auth.credentials;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CredentialsMethodAutoProvider extends AbstractC008808k<Credentials> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public Credentials m46get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return CredentialsModule._UL__ULSEP_com_oculus_auth_credentials_CredentialsManager_ULSEP_ACCESS_METHOD(this).getCredentials();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

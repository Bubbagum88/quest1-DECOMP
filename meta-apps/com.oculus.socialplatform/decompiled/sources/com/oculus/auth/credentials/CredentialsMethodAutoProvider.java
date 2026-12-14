package com.oculus.auth.credentials;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CredentialsMethodAutoProvider extends C24t<Credentials> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public Credentials m61get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return CredentialsModule._UL__ULSEP_com_oculus_auth_credentials_CredentialsManager_ULSEP_ACCESS_METHOD(this).getCredentials();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}

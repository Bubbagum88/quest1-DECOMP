package com.oculus.auth.credentials;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class CredentialsMethodAutoProvider extends C0FC<Credentials> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public Credentials m9get() {
        Context contextA00 = C0FC.A00(this);
        try {
            C01750Nw.A03(this);
            return CredentialsModule._UL__ULSEP_com_oculus_auth_credentials_CredentialsManager_ULSEP_ACCESS_METHOD(this).getCredentials();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}

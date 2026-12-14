package com.oculus.auth.credentials;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CredentialsMethodAutoProvider extends AnonymousClass98<Credentials> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public Credentials m9get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return CredentialsModule._UL__ULSEP_com_oculus_auth_credentials_CredentialsManager_ULSEP_ACCESS_METHOD(this).getCredentials();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}

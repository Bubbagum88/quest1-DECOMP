package com.oculus.socialplatform.auth;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.auth.credentials.CredentialsManager;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CredentialsManagerMethodAutoProvider extends C24t<CredentialsManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public CredentialsManager m987get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return SocialPlatformCredentialsManager._UL__ULSEP_com_oculus_socialplatform_auth_SocialPlatformCredentialsManager_ULSEP_ACCESS_METHOD(this);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}

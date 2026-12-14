package com.oculus.authapi.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.authapi.AuthServiceClient;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AuthServiceClientMethodAutoProvider extends C24t<AuthServiceClient> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AuthServiceClient m67get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return OVRAuthModule.provideAuthServiceClient();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}

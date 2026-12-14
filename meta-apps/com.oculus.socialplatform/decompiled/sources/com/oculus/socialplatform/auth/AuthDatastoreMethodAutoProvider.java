package com.oculus.socialplatform.auth;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.auth.storage.AuthDatastore;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AuthDatastoreMethodAutoProvider extends C24t<AuthDatastore> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AuthDatastore m985get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new SocialPlatformAuthDatastore();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}

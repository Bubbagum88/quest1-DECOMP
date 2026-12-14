package com.oculus.authapi.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.authapi.AuthServiceClient;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class AuthServiceClientMethodAutoProvider extends AnonymousClass98<AuthServiceClient> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return OVRAuthModule.A00();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}

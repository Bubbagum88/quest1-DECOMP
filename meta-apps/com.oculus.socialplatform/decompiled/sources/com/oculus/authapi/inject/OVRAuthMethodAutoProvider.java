package com.oculus.authapi.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.authapi.OVRAuth;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OVRAuthMethodAutoProvider extends C24t<OVRAuth> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public OVRAuth m69get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return OVRAuthModule.provideOVRAuth();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}

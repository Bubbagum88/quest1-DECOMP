package com.oculus.authapi.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.authapi.OVRAuth;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class OVRAuthMethodAutoProvider extends AnonymousClass98<OVRAuth> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return OVRAuthModule.A01();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}

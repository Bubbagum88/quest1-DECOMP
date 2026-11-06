package com.oculus.authapi.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.authapi.OVRAuth;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0xV;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OVRAuthMethodAutoProvider extends C0FC<OVRAuth> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new OVRAuth((Context) C01750Nw.A01(null, null, C0xV.A0M), (CallerInfoProviderImpl) C01750Nw.A01(null, null, C0xV.A2f));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}

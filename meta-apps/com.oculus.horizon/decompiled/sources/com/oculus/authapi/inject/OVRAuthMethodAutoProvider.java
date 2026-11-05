package com.oculus.authapi.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.authapi.OVRAuth;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OVRAuthMethodAutoProvider extends AbstractC008808k<OVRAuth> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new OVRAuth((Context) C0UQ.A00(null, null, AnonymousClass123.A3Z), null, (CallerInfoProviderImpl) C0UQ.A00(null, null, AnonymousClass123.A5L));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

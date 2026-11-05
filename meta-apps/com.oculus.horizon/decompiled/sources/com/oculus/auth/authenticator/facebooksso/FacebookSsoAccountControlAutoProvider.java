package com.oculus.auth.authenticator.facebooksso;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;
import kotlin.C1Ho;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class FacebookSsoAccountControlAutoProvider extends AbstractC008808k<FacebookSsoAccountControl> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public FacebookSsoAccountControl m10get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new FacebookSsoAccountControl(C1Ho.A01(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

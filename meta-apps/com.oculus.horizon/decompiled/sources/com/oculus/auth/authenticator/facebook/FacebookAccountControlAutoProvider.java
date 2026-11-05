package com.oculus.auth.authenticator.facebook;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class FacebookAccountControlAutoProvider extends AbstractC008808k<FacebookAccountControl> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public FacebookAccountControl m9get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new FacebookAccountControl(this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

package com.oculus.auth.authenticator.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;
import kotlin.C1Ho;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class HostPackageVerifierAutoProvider extends AbstractC008808k<HostPackageVerifier> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public HostPackageVerifier m8get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new HostPackageVerifier(C1Ho.A00(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

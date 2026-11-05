package com.oculus.auth.firstparty;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class FirstPartyPackageRegistryAutoProvider extends AbstractC008808k<FirstPartyPackageRegistry> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public FirstPartyPackageRegistry m52get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new FirstPartyPackageRegistry(this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

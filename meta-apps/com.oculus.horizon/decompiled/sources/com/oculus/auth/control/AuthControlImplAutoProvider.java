package com.oculus.auth.control;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AuthControlImplAutoProvider extends AbstractC008808k<AuthControlImpl> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AuthControlImpl m32get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new AuthControlImpl(C08530qc.A06(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

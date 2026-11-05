package com.oculus.config.service;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class GkServiceCallerVerifierAutoProvider extends AbstractC008808k<GkServiceCallerVerifier> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public GkServiceCallerVerifier m71get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new GkServiceCallerVerifier(AnonymousClass065.A01(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

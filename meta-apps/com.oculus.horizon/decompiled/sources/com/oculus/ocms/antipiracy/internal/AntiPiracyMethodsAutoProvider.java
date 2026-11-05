package com.oculus.ocms.antipiracy.internal;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AntiPiracyMethodsAutoProvider extends AbstractC008808k<AntiPiracyMethods> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new AntiPiracyMethods(C08540qd.A13(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

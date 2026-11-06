package com.oculus.graphql.oculus.di.executor;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0xV;
import kotlin.C1CT;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class IGraphQLQueryExecutorMethodAutoProvider extends C0FC<C1CT> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return (OculusSchemaGraphQLQueryExecutorDI) C04790l0.A0j(C0xV.A2T);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}

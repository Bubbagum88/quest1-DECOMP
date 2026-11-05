package com.oculus.http.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C04380ee;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class ConnectionSpecMethodAutoProvider extends AbstractC008808k<C04380ee> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = AbstractC008808k.A00(this);
        try {
            C0UQ.A03(this);
            return HttpModule.A03();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA00);
        }
    }
}

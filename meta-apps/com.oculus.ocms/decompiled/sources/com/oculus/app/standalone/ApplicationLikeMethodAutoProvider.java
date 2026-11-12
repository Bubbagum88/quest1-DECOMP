package com.oculus.app.standalone;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.base.app.ApplicationLike;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0xV;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApplicationLikeMethodAutoProvider extends C0FC<ApplicationLike> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return (StandaloneApplicationLike) C04790l0.A0j(C0xV.A1v);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}

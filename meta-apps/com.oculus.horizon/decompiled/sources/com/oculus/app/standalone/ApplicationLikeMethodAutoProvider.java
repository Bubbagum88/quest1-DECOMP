package com.oculus.app.standalone;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.base.app.ApplicationLike;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApplicationLikeMethodAutoProvider extends AbstractC008808k<ApplicationLike> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return (StandaloneApplicationLike) C08540qd.A0h(AnonymousClass123.A4v);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

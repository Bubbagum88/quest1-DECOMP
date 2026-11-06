package com.oculus.auth.coreutil;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class AppUtilsAutoProvider extends C0FC<AppUtils> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AppUtils m2get() {
        Context contextA00 = C0FC.A00(this);
        try {
            return new AppUtils(C01750Nw.A00(this), this.mInjector.getInjectorThreadStack().A00());
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}

package com.oculus.auth.coreutil;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class AppVerifierUtilsAutoProvider extends C0FC<AppVerifierUtils> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AppVerifierUtils m3get() {
        Context contextA00 = C0FC.A00(this);
        try {
            return new AppVerifierUtils(C01750Nw.A00(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}

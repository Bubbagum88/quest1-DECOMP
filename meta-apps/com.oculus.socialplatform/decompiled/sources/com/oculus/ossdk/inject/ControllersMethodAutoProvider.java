package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.Controllers;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ControllersMethodAutoProvider extends C24t<Controllers> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public Controllers m323get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return OsSdkModule.provideControllers();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}

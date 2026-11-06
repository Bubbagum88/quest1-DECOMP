package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.Controllers;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class ControllersMethodAutoProvider extends C0FC<Controllers> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = C0FC.A00(this);
        try {
            C01750Nw.A03(this);
            return OsSdkModule.A00();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}

package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class Integer_com_oculus_ossdk_inject_OsSdkVersionMethodAutoProvider extends C0FC<Integer> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = C0FC.A00(this);
        try {
            C01750Nw.A03(this);
            return OsSdkModule.A07();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}

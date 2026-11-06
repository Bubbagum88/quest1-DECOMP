package com.oculus.executors;

import android.content.Context;
import android.os.Looper;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Looper_com_oculus_executors_ForUiThreadMethodAutoProvider extends C0FC<Looper> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return Looper.getMainLooper();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}

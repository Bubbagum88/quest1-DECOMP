package com.oculus.executors;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import com.facebook.annotations.Generated;
import com.oculus.executors.ExecutorsModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Handler_com_oculus_executors_ForUiThreadMethodAutoProvider extends C0FC<Handler> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new Handler((Looper) C11i.A02(ExecutorsModule.UL_id._UL__ULSEP_android_os_Looper_ULSEP_com_oculus_executors_ForUiThread_ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}

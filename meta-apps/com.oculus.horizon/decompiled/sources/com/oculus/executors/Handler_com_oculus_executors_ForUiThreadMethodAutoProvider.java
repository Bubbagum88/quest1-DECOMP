package com.oculus.executors;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import com.facebook.annotations.Generated;
import com.oculus.executors.ExecutorsModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Handler_com_oculus_executors_ForUiThreadMethodAutoProvider extends AbstractC008808k<Handler> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new Handler((Looper) C08570qg.A02(ExecutorsModule.UL_id._UL__ULSEP_android_os_Looper_ULSEP_com_oculus_executors_ForUiThread_ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

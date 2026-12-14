package com.oculus.executors;

import android.content.Context;
import android.os.Handler;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Handler_com_oculus_executors_ForUiThreadMethodAutoProvider extends C24t<Handler> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public Handler m145get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new Handler(ExecutorsModule._UL__ULSEP_android_os_Looper_ULSEP_com_oculus_executors_ForUiThread_ULSEP_ACCESS_METHOD(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}

package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0267js;
import kotlin.PF;
import retrofit.ErrorHandler;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ErrorHandlerMethodAutoProvider extends AnonymousClass98<ErrorHandler> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return (LoggingErrorHandler) C0267js.A00(ApiModule.UL_id._UL__ULSEP_com_oculus_http_core_LoggingErrorHandler_ULSEP_BINDING_ID, this);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}

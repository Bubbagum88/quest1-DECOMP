package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;
import retrofit.ErrorHandler;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ErrorHandlerMethodAutoProvider extends C24t<ErrorHandler> {
    public ErrorHandler get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return LoggingErrorHandler._UL__ULSEP_com_oculus_http_core_LoggingErrorHandler_ULSEP_ACCESS_METHOD(this);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}

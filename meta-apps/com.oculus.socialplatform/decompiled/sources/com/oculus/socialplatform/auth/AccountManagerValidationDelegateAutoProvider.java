package com.oculus.socialplatform.auth;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AccountManagerValidationDelegateAutoProvider extends C24t<AccountManagerValidationDelegate> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AccountManagerValidationDelegate m984get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new AccountManagerValidationDelegate(this, EndpointModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_ACCESS_METHOD(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}

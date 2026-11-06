package com.oculus.ocms.defaultapps.net;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DefaultAppsMethodsAutoProvider extends C0FC<DefaultAppsMethods> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new DefaultAppsMethods(this, (RestAdapter) C11i.A02(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}

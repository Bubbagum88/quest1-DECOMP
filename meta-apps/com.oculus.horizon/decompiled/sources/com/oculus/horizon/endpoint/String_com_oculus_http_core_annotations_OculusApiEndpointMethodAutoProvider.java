package com.oculus.horizon.endpoint;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.annotations.Generated;
import com.oculus.horizon.endpoint.HorizonEndpointModule;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_core_annotations_OculusApiEndpointMethodAutoProvider extends AbstractC008808k<String> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return ((SharedPreferences) C08570qg.A02(HorizonEndpointModule.UL_id._UL__ULSEP_android_content_SharedPreferences_ULSEP_com_oculus_http_core_annotations_OculusApiSharedPrefs_ULSEP_BINDING_ID, this)).getString(HorizonEndpointModule.KEY_CUSTOM_API_ENDPOINT, EndpointModule.A01());
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

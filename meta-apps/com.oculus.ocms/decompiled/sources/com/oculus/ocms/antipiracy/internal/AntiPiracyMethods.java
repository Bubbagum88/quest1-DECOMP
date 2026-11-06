package com.oculus.ocms.antipiracy.internal;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.core.annotations.OculusRestAdapter;
import retrofit.RestAdapter;
import retrofit.http.GET;
import retrofit.http.Query;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class AntiPiracyMethods {
    public Methods mMethods;

    public interface Methods {
        @GET("/graphql")
        OculusDeveloperQueryResponse getOculusDeveloperStatus(@Query("doc") String str);
    }

    @Inject
    public AntiPiracyMethods(@OculusRestAdapter RestAdapter restAdapter) {
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}

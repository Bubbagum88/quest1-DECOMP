package com.oculus.license;

import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.core.annotations.OculusRestAdapter;
import retrofit.Callback;
import retrofit.RestAdapter;
import retrofit.http.GET;
import retrofit.http.Query;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class LicenseMethods {
    public static final String QUERY = "query FetchEncodedLicense($app_id: ID!) {  app_store_item(id: $app_id) {    ... on Application {      entitlement {      ... on Entitlement {        license {          encoded        }      }    }  }}}";
    public final Methods mMethods;

    @VisibleForTesting
    public interface Methods {
        @GET("/graphql")
        void getLicenseInfo(@Query("doc") String str, @Query("variables") String str2, Callback<LicenseInfoResponse> callback);
    }

    @Inject
    public LicenseMethods(@OculusRestAdapter RestAdapter restAdapter) {
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}

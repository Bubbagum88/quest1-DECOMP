package com.oculus.ocms.locationservices.graphql;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.core.annotations.OculusRestAdapter;
import retrofit.Callback;
import retrofit.RestAdapter;
import retrofit.http.Body;
import retrofit.http.POST;
import retrofit.http.Query;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class ApiDispatcher {
    public final Methods mMethods;

    public interface Methods {
        public static final String EMPTY_BODY = "";
        public static final String GRAPHQL_ENDPOINT = "/graphql";
        public static final String URSA_GRAPHQL_QUERY_KEY = "doc";
        public static final String URSA_GRAPHQL_QUERY_KEY_PARAMS = "variables";

        @POST("/graphql")
        void getLocationFromUrsa(@Query("doc") String str, @Query("variables") String str2, @Body String str3, Callback<LocationGraphQLResponse> callback);
    }

    @Inject
    public ApiDispatcher(@OculusRestAdapter RestAdapter restAdapter) {
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}

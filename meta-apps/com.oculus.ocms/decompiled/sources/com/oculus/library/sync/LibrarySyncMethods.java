package com.oculus.library.sync;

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
public class LibrarySyncMethods {
    public final Methods mMethods;

    public interface Methods {
        @POST("/graphql")
        void syncLibrary(@Query("doc") String str, @Query("variables") LibrarySyncMutationParams librarySyncMutationParams, @Body String str2, Callback<LibrarySyncMutationResponse> callback);
    }

    @Inject
    public LibrarySyncMethods(@OculusRestAdapter RestAdapter restAdapter) {
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}

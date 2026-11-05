package com.oculus.library.net;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.core.annotations.OcmsRestAdapter;
import com.oculus.http.core.common.DsatAuthorization;
import com.oculus.managed.ManagedMode;
import com.oculus.multiuser.UserClassifier;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0N5;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC08630ra;
import retrofit.RestAdapter;
import retrofit.http.GET;
import retrofit.http.Headers;
import retrofit.http.Query;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OcmsRestAdapter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class LibraryMethods {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final Methods mMethods;
    public final InterfaceC04230eN<UserClassifier> mUserClassifier;
    public final InterfaceC04230eN<InterfaceC08630ra> mMobileConfig = C08530qc.A0G(AnonymousClass123.A4b);
    public final InterfaceC04230eN<ManagedMode> mManagedMode = C08530qc.A0G(AnonymousClass123.A5o);
    public final Float mLayoutScale = Float.valueOf(Float.parseFloat(C0N5.A03("ro.ovr.layoutscale", "1.f")));

    @VisibleForTesting
    public interface Methods {
        @GET("/graphql")
        GenerateBinaryInfoResponse generateEntitlementBinaryData(@Query("doc") String str, @Query("variables") String str2);

        @GET("/graphql")
        GenerateUpdateInfoResponse generateEntitlementUpdateData(@Query("doc") String str, @Query("variables") String str2);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        GenerateUpdateInfoResponse generateEntitlementUpdateDataUsingDsat(@Query("doc") String str, @Query("variables") String str2);

        @GET("/graphql")
        ActiveEntitlementsResponse getActiveEntitlements(@Query("doc") String str, @Query("variables") String str2);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        ActiveEntitlementsResponse getActiveEntitlementsUsingDsat(@Query("doc") String str, @Query("variables") String str2);
    }

    @Inject
    public LibraryMethods(InterfaceC04240eO interfaceC04240eO, @OcmsRestAdapter RestAdapter restAdapter) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mUserClassifier = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4P);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}

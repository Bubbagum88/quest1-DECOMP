package com.oculus.library.net;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.core.annotations.OcmsRestAdapter;
import com.oculus.http.core.base.ApiException;
import com.oculus.http.core.common.DsatAuthorization;
import com.oculus.library.net.MC;
import com.oculus.managed.ManagedMode;
import com.oculus.multiuser.UserClassifier;
import kotlin.C01210Hg;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F1;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import retrofit.RestAdapter;
import retrofit.RetrofitError;
import retrofit.http.GET;
import retrofit.http.Headers;
import retrofit.http.Query;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OcmsRestAdapter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class LibraryMethods {
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final Float mLayoutScale;
    public final Methods mMethods;
    public final InterfaceC02590Uh<UserClassifier> mUserClassifier;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);
    public final InterfaceC02590Uh<ManagedMode> mManagedMode = C04780kz.A0J(C0xV.A3T);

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

    public final boolean A01() {
        return !this.mUserClassifier.get().A01() && C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_library.oculus_ocms_ds_library_cache_refresh);
    }

    @Inject
    public LibraryMethods(InterfaceC02600Ui interfaceC02600Ui, @OcmsRestAdapter RestAdapter restAdapter) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mUserClassifier = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1B);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mMethods = (Methods) restAdapter.create(Methods.class);
        String strA02 = C01210Hg.A02("ro.ovr.layoutscale");
        this.mLayoutScale = Float.valueOf(Float.parseFloat((strA02 == null || strA02.isEmpty()) ? "1.f" : strA02));
    }

    public final GenerateUpdateInfoResponse A00(GenerateUpdateInfoRequest generateUpdateInfoRequest) throws ApiException {
        try {
            if (A01()) {
                return this.mMethods.generateEntitlementUpdateDataUsingDsat(LibraryQueries.UPDATE_INFO_OSS_QUERY, C04780kz.A0p(C04790l0.A0F(), generateUpdateInfoRequest.mApplicationPackageInfos, C04780kz.A0z(generateUpdateInfoRequest.mApplicationPackageInfos)));
            }
            return this.mMethods.generateEntitlementUpdateData(LibraryQueries.UPDATE_INFO_OSS_QUERY, C04780kz.A0p(C04790l0.A0F(), generateUpdateInfoRequest.mApplicationPackageInfos, C04780kz.A0z(generateUpdateInfoRequest.mApplicationPackageInfos)));
        } catch (RetrofitError e) {
            throw C04790l0.A0R(e);
        }
    }
}

package com.oculus.horizon.api;

import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.horizon.api.cloudstorage2.UploadAndRemoveUserCloudFilesResponse;
import com.oculus.horizon.api.cloudstorage2.UserCloudFileWildcardsResponse;
import com.oculus.horizon.api.cloudstorage2.UserCloudFilesResponse;
import com.oculus.horizon.api.commerce.ExternalCreditCardsResponse;
import com.oculus.horizon.api.commerce.OrdersResponse;
import com.oculus.horizon.api.commerce.PaymentAccountResponse;
import com.oculus.horizon.api.commerce.PaymentMethodsResponse;
import com.oculus.horizon.api.commerce.RefundResponse;
import com.oculus.horizon.api.item.GenerateDownloadUriResponse;
import com.oculus.horizon.api.login.LoginRequest;
import com.oculus.horizon.api.login.LoginResponse;
import com.oculus.horizon.api.logout.LogoutRequest;
import com.oculus.horizon.api.logout.LogoutResponse;
import com.oculus.horizon.api.media.CastNotifResponse;
import com.oculus.horizon.api.media.CreateEmptyCastSessionResponse;
import com.oculus.horizon.api.media.DeleteCastOfferResponse;
import com.oculus.horizon.api.media.GetCastAnswerResponse;
import com.oculus.horizon.api.media.GetIsAnswererReadyResponse;
import com.oculus.horizon.api.media.SetCastAllowedAnswererResponse;
import com.oculus.horizon.api.media.SetCastOfferResponse;
import com.oculus.horizon.api.privacy.DevicePrivacyConsentSyncMutationResponse;
import com.oculus.horizon.api.privacy.HandsTrackingConsentSyncMutationParams;
import com.oculus.horizon.api.privacy.HandsTrackingConsentSyncMutationResponse;
import com.oculus.horizon.api.profile.ChangePasswordResponse;
import com.oculus.horizon.api.profile.ChangePinResponse;
import com.oculus.horizon.api.profile.DataBlobResponse;
import com.oculus.horizon.api.profile.MyUserProfileResponse;
import com.oculus.horizon.api.push.PushTokenResponse;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import com.oculus.http.core.common.DsatAuthorization;
import java.util.Map;
import retrofit.Callback;
import retrofit.http.Body;
import retrofit.http.GET;
import retrofit.http.Header;
import retrofit.http.Headers;
import retrofit.http.POST;
import retrofit.http.Query;

/* loaded from: classes2.dex */
public interface ApiServiceInterface {
    public static final String HEADER_AUTHORIZATION = "Authorization";

    @POST("/graphql")
    void changePassword(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3, Callback<ChangePasswordResponse> callback);

    @POST("/change_pin")
    void changePin(@Query("current_password") String str, @Query(ServiceContract.EXTRA_PIN) String str2, @Body String str3, Callback<ChangePinResponse> callback);

    @GET("/graphql")
    void fetchAllPaymentMethods(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, Callback<PaymentMethodsResponse> callback);

    @GET("/graphql")
    void fetchOrders(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, Callback<OrdersResponse> callback);

    @GET("/graphql")
    void fetchPaymentAccount(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, Callback<PaymentAccountResponse> callback);

    @GET("/graphql")
    void fetchPaymentMethods(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, Callback<ExternalCreditCardsResponse> callback);

    @GET("/graphql")
    GenerateDownloadUriResponse generateDownloadUri(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2);

    @GET("/graphql")
    void generateDownloadUri(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, Callback<GenerateDownloadUriResponse> callback);

    @GET("/graphql")
    DataBlobResponse getDataBlob(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

    @GET("/graphql")
    void getMyUserProfile(@Header("Authorization") String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str2, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str3, Callback<MyUserProfileResponse> callback);

    @GET("/graphql")
    void getUserCloudFileWildcards(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, Callback<UserCloudFileWildcardsResponse> callback);

    @GET("/graphql")
    void getUserCloudFiles(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, Callback<UserCloudFilesResponse> callback);

    @POST("/login")
    void logIn(@Body LoginRequest loginRequest, Callback<LoginResponse> callback);

    @POST("/logout")
    void logOut(@Body LogoutRequest logoutRequest, Callback<LogoutResponse> callback);

    @POST("/graphql")
    void registerPushToken(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3, Callback<PushTokenResponse> callback);

    @POST("/graphql")
    void requestCastNotif(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3, Callback<CastNotifResponse> callback);

    @POST("/graphql")
    void requestCreateEmptyCastSession(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3, Callback<CreateEmptyCastSessionResponse> callback);

    @POST("/graphql")
    void requestDeleteCastOffer(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3, Callback<DeleteCastOfferResponse> callback);

    @GET("/graphql")
    void requestGetCastAnswer(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, Callback<GetCastAnswerResponse> callback);

    @GET("/graphql")
    void requestIsAnswererReady(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, Callback<GetIsAnswererReadyResponse> callback);

    @POST("/graphql")
    void requestRefund(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3, Callback<RefundResponse> callback);

    @POST("/graphql")
    void requestSetCastAllowedAnswerer(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3, Callback<SetCastAllowedAnswererResponse> callback);

    @POST("/graphql")
    void requestSetCastOffer(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3, Callback<SetCastOfferResponse> callback);

    @POST("/graphql")
    Map<String, DataBlobResponse> setDataBlob(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3);

    @POST("/graphql")
    void syncConsentVersion(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) HandsTrackingConsentSyncMutationParams handsTrackingConsentSyncMutationParams, @Body String str2, Callback<HandsTrackingConsentSyncMutationResponse> callback);

    @POST("/graphql")
    @Headers({DsatAuthorization.ENABLE})
    void syncDevicePrivacyConsent(@Query("doc") String str, @Query("variables") String str2, @Body String str3, Callback<DevicePrivacyConsentSyncMutationResponse> callback);

    @POST("/graphql")
    void uploadAndRemoveUserCloudFiles(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str2, @Body String str3, Callback<UploadAndRemoveUserCloudFilesResponse> callback);
}

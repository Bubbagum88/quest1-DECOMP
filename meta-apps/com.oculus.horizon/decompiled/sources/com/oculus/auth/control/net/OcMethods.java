package com.oculus.auth.control.net;

import android.annotation.SuppressLint;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.control.net.OcAppIdResult;
import com.oculus.auth.control.net.OcPingSessionResult;
import com.oculus.auth.net.VerifyKt;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import kotlin.AnonymousClass123;
import kotlin.C006906u;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C1Ho;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import retrofit.RestAdapter;
import retrofit.RetrofitError;
import retrofit.client.Response;
import retrofit.http.Header;
import retrofit.http.POST;
import retrofit.http.Query;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\u0018\u00002\u00020\u0001:\u0001\u0017B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0007J(\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0010H\u0007R\u001b\u0010\u0005\u001a\u00020\u00068BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\t\u0010\n\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcom/oculus/auth/control/net/OcMethods;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "adapter", "Lretrofit/RestAdapter;", "getAdapter", "()Lretrofit/RestAdapter;", "adapter$delegate", "Lcom/facebook/kinject/Lazy;", "methods", "Lcom/oculus/auth/control/net/OcMethods$Methods;", "getAppId", "Lcom/oculus/auth/control/net/OcAppIdResult;", "oculusAccessToken", "", "pingSession", "Lcom/oculus/auth/control/net/OcPingSessionResult;", "isPrimaryUser", "", "versionName", "deviceSerial", "Methods", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class OcMethods {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public final C1aK adapter$delegate;

    @NotNull
    public final C1Ho kinjector;

    @NotNull
    public final Methods methods;

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\ba\u0018\u00002\u00020\u0001J\u001c\u0010\u0002\u001a\u00020\u00032\b\b\u0001\u0010\u0004\u001a\u00020\u00052\b\b\u0001\u0010\u0006\u001a\u00020\u0005H'J&\u0010\u0007\u001a\u00020\b2\b\b\u0001\u0010\u0004\u001a\u00020\u00052\b\b\u0001\u0010\u0006\u001a\u00020\u00052\b\b\u0001\u0010\t\u001a\u00020\u0005H'¨\u0006\n"}, d2 = {"Lcom/oculus/auth/control/net/OcMethods$Methods;", "", "getAppId", "Lcom/oculus/auth/control/net/OcAppIdResponse;", "authorization", "", "queryId", "pingSession", "Lcom/oculus/auth/control/net/OcPingSessionResponse;", "vars", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @VisibleForTesting
    public interface Methods {
        @POST("/graphql")
        @NotNull
        OcAppIdResponse getAppId(@Header("Authorization") @NotNull String authorization, @NotNull @Query(GraphQLQueryConstants.GRAPHQL_QUERY_ID_KEY) String queryId);

        @POST("/graphql")
        @NotNull
        OcPingSessionResponse pingSession(@Header("Authorization") @NotNull String authorization, @NotNull @Query(GraphQLQueryConstants.GRAPHQL_QUERY_ID_KEY) String queryId, @NotNull @Query("variables") String vars);
    }

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[1];
        C08540qd.A1H(OcMethods.class, "adapter", "getAdapter()Lretrofit/RestAdapter;", interfaceC005706bArr);
        $$delegatedProperties = interfaceC005706bArr;
    }

    @Inject
    public OcMethods(@NotNull C1Ho c1Ho) {
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
        this.adapter$delegate = new C1aK(C08520qb.A0O(c1Ho.A00, AnonymousClass123.A6G));
        Object objCreate = getAdapter().create(Methods.class);
        C03900dT.A03(objCreate);
        this.methods = (Methods) objCreate;
    }

    @SuppressLint({"CatchGeneralException"})
    @NotNull
    public final OcAppIdResult getAppId(@NotNull String oculusAccessToken) {
        C03900dT.A01(0, oculusAccessToken);
        String strA0l = C08530qc.A0l(oculusAccessToken);
        try {
            Methods methods = this.methods;
            C03900dT.A03(strA0l);
            OcAppIdResult.Ok ok = methods.getAppId(strA0l, OcMethodsKt.QUERY_ID_GET_APP_ID).result;
            VerifyKt.verifyResponseNodeNotNull(ok, "response.result");
            VerifyKt.verifyResponseStringNotEmpty(ok.appId, "result.appId");
            return ok;
        } catch (Exception e) {
            return new OcAppIdResult.Error(e);
        }
    }

    @SuppressLint({"CatchGeneralException"})
    @NotNull
    public final OcPingSessionResult pingSession(@NotNull String oculusAccessToken, boolean isPrimaryUser, @NotNull String versionName, @NotNull String deviceSerial) {
        Response response;
        C03900dT.A01(0, oculusAccessToken);
        C03900dT.A01(2, versionName);
        C03900dT.A01(3, deviceSerial);
        String strA0l = C08530qc.A0l(oculusAccessToken);
        Pair[] pairArr = new Pair[3];
        C08540qd.A1L("is_primary_user", Boolean.valueOf(isPrimaryUser), pairArr, 0);
        pairArr[1] = new Pair(LocalAppDatabaseConstants.COLUMN_VERSION_NAME, versionName);
        C08540qd.A1L("device_serial", deviceSerial, pairArr, 2);
        String strA01 = GraphQLParamsHelper.A01(C006906u.A01(pairArr));
        try {
            Methods methods = this.methods;
            C03900dT.A03(strA0l);
            C03900dT.A03(strA01);
            return methods.pingSession(strA0l, OcMethodsKt.QUERY_ID_PING_SESSION, strA01).result;
        } catch (Exception e) {
            return ((e instanceof RetrofitError) && (response = ((RetrofitError) e).response) != null && response.status == 401) ? new OcPingSessionResult.UnauthorizedError(e) : new OcPingSessionResult.OtherError(e);
        }
    }

    private final RestAdapter getAdapter() {
        return (RestAdapter) C1aK.A01(this.adapter$delegate);
    }
}

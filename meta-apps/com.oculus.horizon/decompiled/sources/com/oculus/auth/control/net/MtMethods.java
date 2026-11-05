package com.oculus.auth.control.net;

import android.annotation.SuppressLint;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.components.HttpError;
import com.oculus.auth.control.net.MtAccessTokenResult;
import com.oculus.auth.control.net.MtProfileAccessTokenResponse;
import com.oculus.auth.net.VerifyKt;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import com.oculus.identitymanagement.capabilities.database.ActiveUser;
import java.util.List;
import kotlin.AnonymousClass000;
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
import retrofit.http.Field;
import retrofit.http.FormUrlEncoded;
import retrofit.http.Header;
import retrofit.http.POST;
import retrofit.http.Query;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\u0018\u00002\u00020\u0001:\u0001\u0013B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J \u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u0010H\u0007R\u001b\u0010\u0005\u001a\u00020\u00068BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\t\u0010\n\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcom/oculus/auth/control/net/MtMethods;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "adapter", "Lretrofit/RestAdapter;", "getAdapter", "()Lretrofit/RestAdapter;", "adapter$delegate", "Lcom/facebook/kinject/Lazy;", "methods", "Lcom/oculus/auth/control/net/MtMethods$Methods;", "getProfileAccessToken", "Lcom/oculus/auth/control/net/MtAccessTokenResult;", "metaAccessToken", "", "profileId", "appId", "Methods", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class MtMethods {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public final C1aK adapter$delegate;

    @NotNull
    public final C1Ho kinjector;

    @NotNull
    public final Methods methods;

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\ba\u0018\u00002\u00020\u0001J&\u0010\u0002\u001a\u00020\u00032\b\b\u0001\u0010\u0004\u001a\u00020\u00052\b\b\u0001\u0010\u0006\u001a\u00020\u00052\b\b\u0001\u0010\u0007\u001a\u00020\u0005H'¨\u0006\b"}, d2 = {"Lcom/oculus/auth/control/net/MtMethods$Methods;", "", "getProfileAccessToken", "Lcom/oculus/auth/control/net/MtProfileAccessTokenResponse;", "authorization", "", "queryId", "vars", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @VisibleForTesting
    public interface Methods {
        @POST("/graphql")
        @FormUrlEncoded
        @NotNull
        MtProfileAccessTokenResponse getProfileAccessToken(@Header("Authorization") @NotNull String authorization, @NotNull @Query(GraphQLQueryConstants.GRAPHQL_QUERY_ID_KEY) String queryId, @Field("variables") @NotNull String vars);
    }

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[1];
        C08540qd.A1H(MtMethods.class, "adapter", "getAdapter()Lretrofit/RestAdapter;", interfaceC005706bArr);
        $$delegatedProperties = interfaceC005706bArr;
    }

    @Inject
    public MtMethods(@NotNull C1Ho c1Ho) {
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
        this.adapter$delegate = new C1aK(C08520qb.A0O(c1Ho.A00, AnonymousClass123.A4f));
        Object objCreate = getAdapter().create(Methods.class);
        C03900dT.A03(objCreate);
        this.methods = (Methods) objCreate;
    }

    @SuppressLint({"CatchGeneralException"})
    @NotNull
    public final MtAccessTokenResult getProfileAccessToken(@NotNull String metaAccessToken, @NotNull String profileId, @NotNull String appId) throws HttpError {
        C03900dT.A01(0, metaAccessToken);
        C03900dT.A01(1, profileId);
        C03900dT.A01(2, appId);
        String strA0l = C08530qc.A0l(metaAccessToken);
        Pair[] pairArr = new Pair[2];
        C08540qd.A1L(ActiveUser.COLUMN_PROFILE_ID, profileId, pairArr, 0);
        C08540qd.A1L("app_id", appId, pairArr, 1);
        String strA01 = GraphQLParamsHelper.A01(C006906u.A01(pairArr));
        try {
            Methods methods = this.methods;
            C03900dT.A03(strA0l);
            C03900dT.A03(strA01);
            MtProfileAccessTokenResponse.Container container = methods.getProfileAccessToken(strA0l, MtMethodsKt.QUERY_ID_GET_PROFILE_ACCESS_TOKEN, strA01).container;
            VerifyKt.verifyResponseNodeNotNull(container, "response.container");
            List<MtAccessTokenResult.Ok> list = container.results;
            VerifyKt.verifyResponseNodeNotNull(list, "container.results");
            if (list.size() == 1) {
                MtAccessTokenResult.Ok ok = list.get(0);
                VerifyKt.verifyResponseStringNotEmpty(ok.accessToken, "result.accessToken");
                return ok;
            }
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("Unexpected backend response, results.size is ");
            sbA0b.append(list);
            throw new HttpError(AnonymousClass000.A0U(".size", sbA0b));
        } catch (Exception e) {
            return new MtAccessTokenResult.Error(e);
        }
    }

    private final RestAdapter getAdapter() {
        return (RestAdapter) C1aK.A01(this.adapter$delegate);
    }
}

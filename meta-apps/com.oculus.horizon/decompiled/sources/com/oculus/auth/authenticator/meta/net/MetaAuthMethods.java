package com.oculus.auth.authenticator.meta.net;

import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.authenticator.meta.net.MetaAccountsGetSessionForAppResponse;
import com.oculus.auth.components.HttpError;
import com.oculus.auth.components.NetworkError;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import com.oculus.http.core.annotations.MetaGraphRestAdapter;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Dp;
import kotlin.C0KB;
import kotlin.C1Ho;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import retrofit.RestAdapter;
import retrofit.RetrofitError;
import retrofit.http.Header;
import retrofit.http.POST;
import retrofit.http.Query;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\u0018\u00002\u00020\u0001:\u0001\u0010B\u0019\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0001\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0016\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\f2\u0006\u0010\u000e\u001a\u00020\fJ\u000e\u0010\u000f\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcom/oculus/auth/authenticator/meta/net/MetaAuthMethods;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "metaGraphRestAdapter", "Lretrofit/RestAdapter;", "(Lcom/facebook/kinject/KInjector;Lretrofit/RestAdapter;)V", "getMetaGraphRestAdapter", "()Lretrofit/RestAdapter;", "methods", "Lcom/oculus/auth/authenticator/meta/net/MetaAuthMethods$Methods;", "getToken", "", "rootAccessToken", "packageName", "getUserId", "Methods", "fbandroid.java.com.oculus.auth.authenticator.meta.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class MetaAuthMethods {

    @NotNull
    public final C1Ho kinjector;

    @NotNull
    public final RestAdapter metaGraphRestAdapter;

    @NotNull
    public final Methods methods;

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J&\u0010\u0002\u001a\u00020\u00032\b\b\u0001\u0010\u0004\u001a\u00020\u00052\b\b\u0001\u0010\u0006\u001a\u00020\u00052\b\b\u0001\u0010\u0007\u001a\u00020\u0005H'J\u001c\u0010\b\u001a\u00020\t2\b\b\u0001\u0010\u0004\u001a\u00020\u00052\b\b\u0001\u0010\u0006\u001a\u00020\u0005H'¨\u0006\n"}, d2 = {"Lcom/oculus/auth/authenticator/meta/net/MetaAuthMethods$Methods;", "", "getSessionForApp", "Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse;", "authorization", "", "queryId", "vars", "getViewerId", "Lcom/oculus/auth/authenticator/meta/net/MetaViewerIdResponse;", "fbandroid.java.com.oculus.auth.authenticator.meta.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public interface Methods {
        @POST("/graphql")
        @NotNull
        MetaAccountsGetSessionForAppResponse getSessionForApp(@Header("Authorization") @NotNull String authorization, @NotNull @Query(GraphQLQueryConstants.GRAPHQL_QUERY_ID_KEY) String queryId, @NotNull @Query("variables") String vars);

        @POST("/graphql")
        @NotNull
        MetaViewerIdResponse getViewerId(@Header("Authorization") @NotNull String authorization, @NotNull @Query(GraphQLQueryConstants.GRAPHQL_QUERY_ID_KEY) String queryId);
    }

    @NotNull
    public final String getToken(@NotNull String rootAccessToken, @NotNull String packageName) throws HttpError, NetworkError, C0KB {
        C03900dT.A01(0, rootAccessToken);
        C03900dT.A01(1, packageName);
        try {
            Methods methods = this.methods;
            String strA0l = C08530qc.A0l(rootAccessToken);
            C03900dT.A03(strA0l);
            String strA08 = GraphQLParamsHelper.GSON_CONVERTER.A08(C0Dp.A04(new Pair("packageName", packageName)));
            C03900dT.A03(strA08);
            MetaAccountsGetSessionForAppResponse sessionForApp = methods.getSessionForApp(strA0l, MetaAuthMethodsKt.QUERY_ID_SESSION_FOR_APP, strA08);
            MetaAccountsGetSessionForAppResponse.Error error = sessionForApp.error;
            if (error != null) {
                C08530qc.A1J(error, MetaAuthMethodsKt.TAG, "Error getting access token: %s");
                MetaAccountsGetSessionForAppResponse.Error error2 = sessionForApp.error;
                throw new HttpError(error2 != null ? error2.description : null);
            }
            MetaAccountsGetSessionForAppResponse.AppSession appSession = sessionForApp.appSession;
            if (appSession == null) {
                throw new HttpError("Server returned null session");
            }
            String str = appSession.accessToken;
            if (str == null || str.length() == 0) {
                throw new HttpError("Server returned null or empty token");
            }
            return str;
        } catch (RetrofitError e) {
            if (e.kind == RetrofitError.Kind.NETWORK) {
                throw new NetworkError(e);
            }
            throw new HttpError(e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0022  */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String getUserId(@org.jetbrains.annotations.NotNull java.lang.String r4) throws com.oculus.auth.components.HttpError, com.oculus.auth.components.NetworkError {
        /*
            r3 = this;
            r0 = 0
            kotlin.C03900dT.A01(r0, r4)
            com.oculus.auth.authenticator.meta.net.MetaAuthMethods$Methods r2 = r3.methods     // Catch: retrofit.RetrofitError -> L36
            java.lang.String r1 = kotlin.C08530qc.A0l(r4)     // Catch: retrofit.RetrofitError -> L36
            kotlin.C03900dT.A03(r1)     // Catch: retrofit.RetrofitError -> L36
            java.lang.String r0 = "6502305553119151"
            com.oculus.auth.authenticator.meta.net.MetaViewerIdResponse r0 = r2.getViewerId(r1, r0)     // Catch: retrofit.RetrofitError -> L36
            com.oculus.auth.authenticator.meta.net.MetaViewerIdResponse$Viewer r0 = r0.viewer     // Catch: retrofit.RetrofitError -> L36
            if (r0 == 0) goto L2e
            java.lang.String r2 = r0.viewerId     // Catch: retrofit.RetrofitError -> L36
            if (r2 == 0) goto L22
            int r1 = r2.length()     // Catch: retrofit.RetrofitError -> L36
            r0 = 0
            if (r1 != 0) goto L23
        L22:
            r0 = 1
        L23:
            if (r0 != 0) goto L26
            return r2
        L26:
            java.lang.String r0 = "Server returned null or empty user id"
            com.oculus.auth.components.HttpError r1 = new com.oculus.auth.components.HttpError     // Catch: retrofit.RetrofitError -> L36
            r1.<init>(r0)     // Catch: retrofit.RetrofitError -> L36
            goto L35
        L2e:
            java.lang.String r0 = "Server returned null user information"
            com.oculus.auth.components.HttpError r1 = new com.oculus.auth.components.HttpError     // Catch: retrofit.RetrofitError -> L36
            r1.<init>(r0)     // Catch: retrofit.RetrofitError -> L36
        L35:
            throw r1     // Catch: retrofit.RetrofitError -> L36
        L36:
            r2 = move-exception
            retrofit.RetrofitError$Kind r1 = r2.kind
            retrofit.RetrofitError$Kind r0 = retrofit.RetrofitError.Kind.NETWORK
            if (r1 != r0) goto L43
            com.oculus.auth.components.NetworkError r0 = new com.oculus.auth.components.NetworkError
            r0.<init>(r2)
            throw r0
        L43:
            com.oculus.auth.components.HttpError r0 = new com.oculus.auth.components.HttpError
            r0.<init>(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.authenticator.meta.net.MetaAuthMethods.getUserId(java.lang.String):java.lang.String");
    }

    @Inject
    public MetaAuthMethods(@NotNull C1Ho c1Ho, @MetaGraphRestAdapter @NotNull RestAdapter restAdapter) {
        C08520qb.A1F(c1Ho, restAdapter);
        this.kinjector = c1Ho;
        this.metaGraphRestAdapter = restAdapter;
        Object objCreate = restAdapter.create(Methods.class);
        C03900dT.A03(objCreate);
        this.methods = (Methods) objCreate;
    }

    @NotNull
    public final RestAdapter getMetaGraphRestAdapter() {
        return this.metaGraphRestAdapter;
    }
}

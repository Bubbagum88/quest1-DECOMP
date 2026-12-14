package com.oculus.websafety.dependencies.oculus;

import android.os.Build;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.graphapi.GraphQLQuery;
import com.oculus.websafety.WebSafetyApplication;
import com.oculus.websafety.utils.graphql.GraphQLAcessProvider;
import com.oculus.websafety.utils.graphql.IBlackholeGraphQLClient;
import com.oculus.websafety.utils.graphql.IGsbGraphQLClient;
import java.util.function.Supplier;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class OculusGraphQLBootstraper {
    public static void initOculusGraphQLEnvironment() {
        final $$Lambda$OculusGraphQLBootstraper$wQQSmAJObhBuqWqaL5RUZa8zwg __lambda_oculusgraphqlbootstraper_wqqsmajobhbuqwqal5ruza8zwg = new Supplier() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$OculusGraphQLBootstraper$wQQSmAJObhBuqWqaL5R-UZa8zwg
            @Override // java.util.function.Supplier
            public final Object get() {
                GraphQLAuthToken fetchAccessToken;
                fetchAccessToken = GraphQLAuthTokenHelper.fetchAccessToken(WebSafetyApplication.get().getApplicationContext());
                return fetchAccessToken;
            }
        };
        GraphQLAcessProvider.init(new Supplier() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$OculusGraphQLBootstraper$ra4nTTj3n0iL1oXn8rJauEgkUgE
            @Override // java.util.function.Supplier
            public final Object get() {
                return OculusGraphQLBootstraper.lambda$initOculusGraphQLEnvironment$2(__lambda_oculusgraphqlbootstraper_wqqsmajobhbuqwqal5ruza8zwg);
            }
        }, new Supplier() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$OculusGraphQLBootstraper$kPa50HfrDTrLOVGnmV575NTigc8
            @Override // java.util.function.Supplier
            public final Object get() {
                return OculusGraphQLBootstraper.lambda$initOculusGraphQLEnvironment$4(__lambda_oculusgraphqlbootstraper_wqqsmajobhbuqwqal5ruza8zwg);
            }
        });
    }

    static /* synthetic */ IBlackholeGraphQLClient lambda$initOculusGraphQLEnvironment$2(Supplier supplier) {
        return new BlackholeGraphQLQueryClient((GraphQLAuthToken) supplier.get(), new GraphQLQuery.HttpClientTaskFactory() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$OculusGraphQLBootstraper$XQpUpOZ-0Qt_jWkDPoWr7vntoHM
            @Override // com.oculus.graphapi.GraphQLQuery.HttpClientTaskFactory
            public final OkHttpClient create() {
                return OculusGraphQLBootstraper.lambda$initOculusGraphQLEnvironment$1();
            }
        });
    }

    static /* synthetic */ OkHttpClient lambda$initOculusGraphQLEnvironment$1() {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        return builder.build();
    }

    static /* synthetic */ IGsbGraphQLClient lambda$initOculusGraphQLEnvironment$4(Supplier supplier) {
        return new GsbGraphQLQueryClient((GraphQLAuthToken) supplier.get(), new GraphQLQuery.HttpClientTaskFactory() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$OculusGraphQLBootstraper$5Qm2Ku6f56JjJpZt4uSVZBIqC1M
            @Override // com.oculus.graphapi.GraphQLQuery.HttpClientTaskFactory
            public final OkHttpClient create() {
                return OculusGraphQLBootstraper.lambda$initOculusGraphQLEnvironment$3();
            }
        });
    }

    static /* synthetic */ OkHttpClient lambda$initOculusGraphQLEnvironment$3() {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        return builder.build();
    }
}

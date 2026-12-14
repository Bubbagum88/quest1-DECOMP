package com.oculus.websafety.gsb.key_tools;

import com.oculus.websafety.utils.graphql.GraphQLAcessProvider;

/* loaded from: classes.dex */
public class ApiKeyStoreProvider {
    private static volatile IApiKeyStore gsbApiKeyStore;

    public static IApiKeyStore getApiKeyStore() {
        IApiKeyStore iApiKeyStore = gsbApiKeyStore;
        if (iApiKeyStore == null) {
            synchronized (ApiKeyStoreProvider.class) {
                iApiKeyStore = gsbApiKeyStore;
                if (iApiKeyStore == null) {
                    iApiKeyStore = new ApiKeyStore(GraphQLAcessProvider.getGraphQLAcessProvider().getGsbGraphQLClient());
                    gsbApiKeyStore = iApiKeyStore;
                }
            }
        }
        return iApiKeyStore;
    }
}

package com.oculus.websafety.dependencies.oculus;

import android.util.Log;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.graphapi.GraphQLQuery;
import com.oculus.websafety.utils.graphql.IBlackholeGraphQLClient;
import java.io.IOException;
import java.util.HashMap;

/* loaded from: classes.dex */
public class BlackholeGraphQLQueryClient implements IBlackholeGraphQLClient {
    private static final String WEBSAFETY_DOMAIN_QUERY = "query GetBHDomains($version: Int) { me {  hwm_device {     ... on HWMOculusDevice {       web_safety_domains(version: $version)     }   }\t} }";
    private GraphQLQuery query;
    private static final String TAG = "BlackholeGraphQLQueryClient";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public BlackholeGraphQLQueryClient(GraphQLAuthToken graphQLAuthToken, GraphQLQuery.HttpClientTaskFactory httpClientTaskFactory) {
        this.query = new GraphQLQuery(graphQLAuthToken, httpClientTaskFactory);
    }

    @Override // com.oculus.websafety.utils.graphql.IBlackholeGraphQLClient
    public String fetchBlackholeDomainsSet(String str) throws IOException {
        HashMap hashMap = new HashMap();
        hashMap.put("version", str);
        return this.query.get("WebSafetyBHHashes", WEBSAFETY_DOMAIN_QUERY, hashMap);
    }
}

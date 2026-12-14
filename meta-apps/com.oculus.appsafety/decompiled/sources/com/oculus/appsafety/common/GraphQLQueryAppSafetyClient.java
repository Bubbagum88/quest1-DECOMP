package com.oculus.appsafety.common;

import android.util.Log;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.graphapi.GraphQLQuery;
import java.io.IOException;
import java.util.HashMap;
import okhttp3.MediaType;

/* loaded from: classes.dex */
public class GraphQLQueryAppSafetyClient {
    private static final String APPSQUERY_CONFIG_QUERY_ID = "8335233999827555";
    private static final String ATTESTATION_SERVER_CHALLENGE_QUERY_ID = "5016694775079806";
    private static final String GET_ATTESTATION_JWT_QUERY_ID = "5056015654487511";
    private static final String GET_KEYBOX_JWT_QUERY_ID = "4876850989050295";
    private static final String REMOVAL_APP_METADATA_QUERY_UPDATE_ID = "4690783344322401";
    private static final String REMOVAL_CONFIG_QUERY_ID = "4779559412109511";
    private static final String REMOVAL_STATUS_UPDATE_ID = "6627742153935097";
    private static final String SAFETY_SIGNAL_CONFIG_QUERY_ID = "4518497121595512";
    private GraphQLQuery query;
    private static final String TAG = "GraphQLQueryAppSafetyClient";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    public static final MediaType JSON = MediaType.parse("application/json; charset=utf-8");

    public GraphQLQueryAppSafetyClient(GraphQLAuthToken graphQLAuthToken) {
        this(graphQLAuthToken, null, null);
    }

    public GraphQLQueryAppSafetyClient(GraphQLAuthToken graphQLAuthToken, GraphQLQuery.HttpClientTaskFactory httpClientTaskFactory) {
        this.query = new GraphQLQuery(graphQLAuthToken, httpClientTaskFactory, null, true);
    }

    public GraphQLQueryAppSafetyClient(GraphQLAuthToken graphQLAuthToken, GraphQLQuery.HttpClientTaskFactory httpClientTaskFactory, String str) {
        this.query = new GraphQLQuery(graphQLAuthToken, httpClientTaskFactory, str, true);
    }

    public String fetchSafetySignalConfiguration(String str) throws IOException {
        HashMap hashMap = new HashMap();
        hashMap.put("version", str);
        return this.query.get("SafetySignal", SAFETY_SIGNAL_CONFIG_QUERY_ID, hashMap);
    }

    public String fetchRemoteRemovalConfiguration() throws IOException {
        return this.query.get("GetRemovals", REMOVAL_CONFIG_QUERY_ID, new HashMap());
    }

    public String fetchAppsQueryConfiguration(String[] strArr) throws IOException {
        HashMap hashMap = new HashMap();
        hashMap.put("packages", strArr);
        return this.query.get("PackageQuery", APPSQUERY_CONFIG_QUERY_ID, hashMap);
    }

    public String fetchAttestationServerChallenge() throws IOException {
        return this.query.get("ServerAttestationChallenge", ATTESTATION_SERVER_CHALLENGE_QUERY_ID, new HashMap());
    }

    public String fetchAttestationToken(String str) throws IOException {
        HashMap hashMap = new HashMap();
        hashMap.put("json", str);
        return this.query.get("ServerAttestationChallenge", GET_ATTESTATION_JWT_QUERY_ID, hashMap);
    }

    public String fetchKeyboxPayload(String str) throws IOException {
        HashMap hashMap = new HashMap();
        hashMap.put("provision_payload_request_jwt", str);
        return this.query.get("ServerAttestationChallenge", GET_KEYBOX_JWT_QUERY_ID, hashMap);
    }

    public String fetchAndUpdateRemoteRemovalAppMetadata(long j, Object obj) throws IOException {
        HashMap hashMap = new HashMap();
        hashMap.put("spec_id", Long.valueOf(j));
        hashMap.put("app_metadata", obj);
        HashMap hashMap2 = new HashMap();
        hashMap2.put("input", hashMap);
        return this.query.post("MatchAppRemovalMetadata", REMOVAL_APP_METADATA_QUERY_UPDATE_ID, hashMap2);
    }

    public String updateRemoteRemovalStatus(long j, int i) throws IOException {
        HashMap hashMap = new HashMap();
        hashMap.put("spec_id", Long.valueOf(j));
        hashMap.put("removal_status_code", Integer.valueOf(i));
        HashMap hashMap2 = new HashMap();
        hashMap2.put("input", hashMap);
        return this.query.post("UpdateRemovalStatus", REMOVAL_STATUS_UPDATE_ID, hashMap2);
    }
}

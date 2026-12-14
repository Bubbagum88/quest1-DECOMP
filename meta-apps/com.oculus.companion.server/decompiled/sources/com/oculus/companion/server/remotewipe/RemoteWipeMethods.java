package com.oculus.companion.server.remotewipe;

import android.content.Context;
import android.util.Log;
import com.google.gson.Gson;
import com.google.gson.JsonParser;
import com.oculus.companion.server.CompanionServer;
import com.oculus.os.DeviceAuth;
import java.io.IOException;
import java.util.HashMap;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;

/* loaded from: classes.dex */
public class RemoteWipeMethods {
    private static final String TAG = "RemoteWipeMethods";
    private final Context mContext;

    public RemoteWipeMethods(Context context) {
        this.mContext = context;
    }

    public void notifyWipeComplete(String str, boolean z) {
        if (str == null) {
            if (z) {
                updatePersistedConfigWipeStatus("DRY_RUN_SUCCESS");
                return;
            } else {
                updatePersistedConfigWipeStatus("SUCCESS");
                return;
            }
        }
        if (z) {
            updatePersistedConfigWipeStatus("DRY_RUN_FAILURE");
        } else {
            updatePersistedConfigWipeStatus("FAILURE");
        }
    }

    public String queryPersistedConfigWipeRequestStatus() throws Exception {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Fetching persisted config wipe status.");
        }
        String value = new DeviceAuth(this.mContext).fetchToken("nhrjunkelrevgjtjukenbcderhnhitlv").value();
        if (value == null) {
            Log.e(TAG, "Auth token is null.");
            throw new IllegalStateException("Failed to fetch access token, token is null");
        }
        HttpUrl.Builder builder = new HttpUrl.Builder();
        builder.scheme("https");
        builder.host("graph.facebook-hardware.com");
        builder.addPathSegment("graphql");
        builder.addQueryParameter("access_token", value);
        builder.addQueryParameter("doc", "query WipeStatus {  me {    hwm_device {       ... on HWMOculusDevice {        serial        persisted_config {           remote_wipe_status        }      }    }  }}");
        HttpUrl build = builder.build();
        if (CompanionServer.DEBUG) {
            Log.d(TAG, String.format("Sending url %s to backend.", build.toString()));
        }
        Request.Builder builder2 = new Request.Builder();
        builder2.url(build.toString());
        Response execute = new OkHttpClient().newCall(builder2.build()).execute();
        if (!execute.isSuccessful()) {
            String format = String.format("Failed to query wipe status: HTTP response code = %d", Integer.valueOf(execute.code()));
            Log.e(TAG, format);
            Log.e(TAG, execute.message());
            throw new RuntimeException(format);
        }
        String string = execute.body().string();
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Parsing query response: " + string);
        }
        String asString = new JsonParser().parse(string).getAsJsonObject().getAsJsonObject("data").getAsJsonObject("me").getAsJsonObject("hwm_device").getAsJsonObject("persisted_config").get("remote_wipe_status").getAsString();
        if (CompanionServer.DEBUG) {
            Log.d(TAG, String.format("Persisted config wipe status is %s", asString));
        }
        return asString;
    }

    public void updatePersistedConfigWipeStatus(String str) {
        try {
            String value = new DeviceAuth(this.mContext).fetchToken("nhrjunkelrevgjtjukenbcderhnhitlv").value();
            HashMap hashMap = new HashMap();
            hashMap.put("remote_wipe_status", str);
            HashMap hashMap2 = new HashMap();
            hashMap2.put("input", hashMap);
            String json = new Gson().toJson(hashMap2);
            HttpUrl.Builder builder = new HttpUrl.Builder();
            builder.scheme("https");
            builder.host("graph.facebook-hardware.com");
            builder.addPathSegment("graphql");
            builder.addQueryParameter("access_token", value);
            builder.addQueryParameter("doc", "mutation UpdateRemoteWipeStatus($input: HWMEntPersistedConfigMutationRequest!) {  update_remote_wipe_status(request: $input) {    persisted_config {      remote_wipe_status    }    error  }}");
            builder.addQueryParameter("variables", json);
            HttpUrl build = builder.build();
            if (CompanionServer.DEBUG) {
                Log.d(TAG, String.format("Sending url %s to backend.", build.toString()));
            }
            RequestBody create = RequestBody.create(null, new byte[0]);
            Request.Builder builder2 = new Request.Builder();
            builder2.url(build.toString());
            builder2.post(create);
            Response execute = new OkHttpClient().newCall(builder2.build()).execute();
            if (!execute.isSuccessful()) {
                Log.e(TAG, String.format("Failed to query remote wipe status: HTTP response code = %d", Integer.valueOf(execute.code())));
                Log.e(TAG, execute.message());
            }
            if (CompanionServer.DEBUG) {
                Log.d(TAG, execute.message());
            }
            String string = execute.body().string();
            if (CompanionServer.DEBUG) {
                Log.d(TAG, String.format("Mutation response: %s", string));
            }
        } catch (DeviceAuth.BackendException | DeviceAuth.DeviceIdentityException e) {
            Log.e(TAG, "Failed to fetch auth token.", e);
        } catch (IOException | InterruptedException e2) {
            Log.e(TAG, "Failed to send request to backend", e2);
        }
    }
}

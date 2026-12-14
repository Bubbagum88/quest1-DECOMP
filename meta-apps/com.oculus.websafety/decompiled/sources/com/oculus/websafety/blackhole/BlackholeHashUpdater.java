package com.oculus.websafety.blackhole;

import android.util.Log;
import com.google.gson.Gson;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;
import com.google.gson.reflect.TypeToken;
import com.oculus.websafety.blackhole.data.BlackholeGraphDataSource;
import com.oculus.websafety.utils.graphql.IBlackholeGraphQLClient;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;

/* loaded from: classes.dex */
public class BlackholeHashUpdater {
    private static final long VERSION = 1;
    private BlackholeGraphDataSource mBlackholeGraphDataSource;
    private static final String TAG = "BlackholeHashUpdater";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public BlackholeHashUpdater(BlackholeGraphDataSource blackholeGraphDataSource) {
        this.mBlackholeGraphDataSource = blackholeGraphDataSource;
    }

    public void update(IBlackholeGraphQLClient iBlackholeGraphQLClient) throws Exception {
        if (DEBUG) {
            Log.d(TAG, "BH hash list update started");
        }
        String fetchBlackholeDomainsSet = iBlackholeGraphQLClient.fetchBlackholeDomainsSet(Long.toString(VERSION));
        JsonElement parse = new JsonParser().parse(fetchBlackholeDomainsSet);
        if (DEBUG) {
            Log.d(TAG, String.format("Response was\n`\n%s\n`\n", fetchBlackholeDomainsSet));
        }
        List list = (List) new Gson().fromJson((JsonElement) Optional.ofNullable(parse).map(new Function() { // from class: com.oculus.websafety.blackhole.-$$Lambda$BlackholeHashUpdater$dXKlWkF_8sWp7x5ZgP7-yEoIwcY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonElement) obj).getAsJsonObject();
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.websafety.blackhole.-$$Lambda$BlackholeHashUpdater$-eauecsCVsAjD5dzdYxva7rRaNY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("data");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.websafety.blackhole.-$$Lambda$BlackholeHashUpdater$4m4PqJiuxDxctePIhK01czCkf9A
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("me");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.websafety.blackhole.-$$Lambda$BlackholeHashUpdater$BOFOefaujt2J9thuuxoGr-N-sT8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("hwm_device");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.websafety.blackhole.-$$Lambda$BlackholeHashUpdater$fnIxYDX17nUagxyTpa6CkNq6E1g
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonElement jsonElement;
                jsonElement = ((JsonObject) obj).get("web_safety_domains");
                return jsonElement;
            }
        }).orElse(null), new TypeToken<List<String>>() { // from class: com.oculus.websafety.blackhole.BlackholeHashUpdater.1
        }.getType());
        if (list == null) {
            if (DEBUG) {
                Log.d(TAG, "Failed to parse domains");
            }
            throw new RuntimeException("Failed to parse the domain list");
        }
        this.mBlackholeGraphDataSource.updateHashes(list);
        if (DEBUG) {
            Log.d(TAG, String.format("Update completed successfully with `%d` values", Integer.valueOf(list.size())));
        }
    }
}

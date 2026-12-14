package com.facebook.acra.asyncbroadcastreceiver;

import android.content.BroadcastReceiver;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AsyncBroadcastReceiverObserver {
    private static final ConcurrentHashMap<BroadcastReceiver.PendingResult, JSONObject> sActiveReceivers = new ConcurrentHashMap<>();

    @Nullable
    public static String blameActiveReceivers() {
        ConcurrentHashMap<BroadcastReceiver.PendingResult, JSONObject> concurrentHashMap = sActiveReceivers;
        if (concurrentHashMap.isEmpty()) {
            return null;
        }
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("current_uptime_ms", SystemClock.uptimeMillis());
            jSONObject.put("active_receivers_count", concurrentHashMap.size());
            JSONArray jSONArray = new JSONArray();
            Iterator<JSONObject> it = concurrentHashMap.values().iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next());
            }
            jSONObject.put("active_receivers", jSONArray);
            return jSONObject.toString();
        } catch (JSONException e) {
            return e.toString();
        }
    }
}

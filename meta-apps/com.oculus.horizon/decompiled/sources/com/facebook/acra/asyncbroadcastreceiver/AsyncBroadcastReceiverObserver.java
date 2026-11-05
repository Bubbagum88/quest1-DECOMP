package com.facebook.acra.asyncbroadcastreceiver;

import android.content.BroadcastReceiver;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.Iterator;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* loaded from: classes.dex */
public abstract class AsyncBroadcastReceiverObserver {
    public static final String ACTIVE_RECEIVERS = "active_receivers";
    public static final String ACTIVE_RECEIVERS_COUNT = "active_receivers_count";
    public static final String BROADCAST_UPTIME_MS = "broadcast_uptime_ms";
    public static final String CURRENT_UPTIME_MS = "current_uptime_ms";
    public static final String PENDING_RESULT = "pending_result";
    public static final String RECEIVER = "receiver";
    public static final String RECEIVER_CLASS = "receiver_class";
    public static final ConcurrentHashMap<BroadcastReceiver.PendingResult, JSONObject> sActiveReceivers = new ConcurrentHashMap<>();

    @Nullable
    public static String blameActiveReceivers() throws JSONException {
        ConcurrentHashMap<BroadcastReceiver.PendingResult, JSONObject> concurrentHashMap = sActiveReceivers;
        if (concurrentHashMap.isEmpty()) {
            return null;
        }
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        try {
            jSONObjectA05.put(CURRENT_UPTIME_MS, SystemClock.uptimeMillis());
            jSONObjectA05.put(ACTIVE_RECEIVERS_COUNT, concurrentHashMap.size());
            JSONArray jSONArray = new JSONArray();
            Iterator<JSONObject> it = concurrentHashMap.values().iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next());
            }
            jSONObjectA05.put(ACTIVE_RECEIVERS, jSONArray);
            return jSONObjectA05.toString();
        } catch (JSONException e) {
            return e.toString();
        }
    }

    public static void clear() {
        sActiveReceivers.clear();
    }

    public static void finish(BroadcastReceiver.PendingResult pendingResult) {
        sActiveReceivers.remove(pendingResult);
    }

    public static void goAsync(BroadcastReceiver broadcastReceiver, BroadcastReceiver.PendingResult pendingResult) {
        sActiveReceivers.put(pendingResult, blame(broadcastReceiver, pendingResult));
    }

    public static JSONObject blame(BroadcastReceiver broadcastReceiver, BroadcastReceiver.PendingResult pendingResult) throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        try {
            jSONObjectA05.put(BROADCAST_UPTIME_MS, SystemClock.uptimeMillis());
            jSONObjectA05.put(RECEIVER_CLASS, broadcastReceiver.getClass());
            jSONObjectA05.put("receiver", broadcastReceiver.toString());
            jSONObjectA05.put(PENDING_RESULT, pendingResult.toString());
            return jSONObjectA05;
        } catch (JSONException e) {
            try {
                jSONObjectA05.put("error", e.toString());
                return jSONObjectA05;
            } catch (JSONException e2) {
                throw new RuntimeException(e2);
            }
        }
    }
}

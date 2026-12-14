package com.facebook.acra.asyncbroadcastreceiver;

import android.content.BroadcastReceiver;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.Iterator;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;
import kotlin.C1Gd;
import kotlin.C1Gf;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* loaded from: classes2.dex */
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
    public static String blameActiveReceivers() {
        ConcurrentHashMap<BroadcastReceiver.PendingResult, JSONObject> concurrentHashMap = sActiveReceivers;
        if (concurrentHashMap.isEmpty()) {
            return null;
        }
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put(CURRENT_UPTIME_MS, SystemClock.uptimeMillis());
            A11.put(ACTIVE_RECEIVERS_COUNT, concurrentHashMap.size());
            JSONArray jSONArray = new JSONArray();
            Iterator<JSONObject> it = concurrentHashMap.values().iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next());
            }
            A11.put(ACTIVE_RECEIVERS, jSONArray);
            return A11.toString();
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

    public static JSONObject blame(BroadcastReceiver broadcastReceiver, BroadcastReceiver.PendingResult pendingResult) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put(BROADCAST_UPTIME_MS, SystemClock.uptimeMillis());
            A11.put(RECEIVER_CLASS, broadcastReceiver.getClass());
            A11.put("receiver", broadcastReceiver.toString());
            A11.put(PENDING_RESULT, pendingResult.toString());
            return A11;
        } catch (JSONException e) {
            try {
                A11.put("error", e.toString());
                return A11;
            } catch (JSONException e2) {
                throw C1Gf.A0H(e2);
            }
        }
    }
}

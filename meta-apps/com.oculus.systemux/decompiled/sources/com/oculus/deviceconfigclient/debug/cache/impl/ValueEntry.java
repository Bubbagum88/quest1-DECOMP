package com.oculus.deviceconfigclient.debug.cache.impl;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.time.Clock;
import java.util.Objects;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ValueEntry<V> {
    private static final String TAG = "ValueEntry";
    private final String mSource;
    private final long mTimeInMillis;
    private final V mValue;

    public ValueEntry(V v, String str, Clock clock) {
        this.mValue = v;
        this.mSource = str;
        this.mTimeInMillis = clock.now();
    }

    public V getValue() {
        return this.mValue;
    }

    public String getSource() {
        return this.mSource;
    }

    public long getTimeInMillis() {
        return this.mTimeInMillis;
    }

    public boolean contentEquals(@Nullable ValueEntry<V> valueEntry) {
        if (this == valueEntry) {
            return true;
        }
        return valueEntry != null && Objects.equals(this.mValue, valueEntry.mValue) && Objects.equals(this.mSource, valueEntry.mSource);
    }

    public JSONObject dumpToJson(String str) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("name", str);
            jSONObject.put("value", this.mValue);
            jSONObject.put("source", this.mSource);
            jSONObject.put("time", this.mTimeInMillis);
        } catch (JSONException e) {
            Log.e(TAG, "dumpToString: exception while constructing json", e);
        }
        return jSONObject;
    }
}

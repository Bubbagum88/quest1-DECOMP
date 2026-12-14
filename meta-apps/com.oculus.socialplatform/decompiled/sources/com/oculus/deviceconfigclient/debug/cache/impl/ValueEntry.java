package com.oculus.deviceconfigclient.debug.cache.impl;

import android.util.Log;
import androidx.annotation.Nullable;
import kotlin.C06Y;
import kotlin.C0ON;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ValueEntry<V> {
    public static final String TAG = "ValueEntry";
    public final String mSource;
    public final long mTimeInMillis;
    public final V mValue;

    public boolean contentEquals(@Nullable ValueEntry<V> valueEntry) {
        if (this != valueEntry) {
            return valueEntry != null && C06Y.A00(this.mValue, valueEntry.mValue) && C06Y.A00(this.mSource, valueEntry.mSource);
        }
        return true;
    }

    public JSONObject dumpToJson(String str) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("name", str);
            jSONObject.put("value", this.mValue);
            jSONObject.put("source", this.mSource);
            jSONObject.put("time", this.mTimeInMillis);
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "dumpToString: exception while constructing json", e);
            return jSONObject;
        }
    }

    public ValueEntry(V v, String str, C0ON c0on) {
        this.mValue = v;
        this.mSource = str;
        this.mTimeInMillis = c0on.now();
    }

    public String getSource() {
        return this.mSource;
    }

    public long getTimeInMillis() {
        return this.mTimeInMillis;
    }

    public V getValue() {
        return this.mValue;
    }
}

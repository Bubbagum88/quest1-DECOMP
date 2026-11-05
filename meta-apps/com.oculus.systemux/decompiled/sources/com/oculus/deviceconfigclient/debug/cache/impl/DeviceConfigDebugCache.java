package com.oculus.deviceconfigclient.debug.cache.impl;

import android.util.LruCache;
import com.facebook.common.time.Clock;
import com.facebook.common.time.SystemClock;
import com.facebook.debug.log.BLog;
import com.google.common.base.Joiner;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import com.oculus.deviceconfigclient.shared.Constants;
import java.util.List;
import java.util.Map;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DeviceConfigDebugCache implements DebugCache {
    private static final String TAG = "DeviceConfigDebugCache";
    private final Clock mClock;
    private final LruCache<String, ValueHistory> mLruCache;

    public DeviceConfigDebugCache(int i) {
        this(i, SystemClock.get());
    }

    public DeviceConfigDebugCache(int i, Clock clock) {
        this.mLruCache = new LruCache<>(i);
        this.mClock = clock;
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public boolean putAndReturn(String str, Boolean bool, String str2) {
        addToCache(str, bool, str2, Constants.BOOLEAN_TYPE_JSON_VALUE);
        return bool.booleanValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public double putAndReturn(String str, Double d, String str2) {
        addToCache(str, d, str2, Constants.DOUBLE_TYPE_JSON_VALUE);
        return d.doubleValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public long putAndReturn(String str, Long l, String str2) {
        addToCache(str, l, str2, Constants.LONG_TYPE_JSON_VALUE);
        return l.longValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String putAndReturn(String str, String str2, String str3) {
        addToCache(str, str2, str3, Constants.STRING_TYPE_JSON_VALUE);
        return str2;
    }

    public Map<String, ValueHistory> getValues() {
        return this.mLruCache.snapshot();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String dumpToString() {
        Map<String, ValueHistory> values = getValues();
        int size = values.size();
        StringBuilder sb = new StringBuilder();
        sb.append("[\n");
        int i = 0;
        for (Map.Entry<String, ValueHistory> entry : values.entrySet()) {
            List<JSONObject> listDumpToJson = entry.getValue().dumpToJson(entry.getKey());
            sb.append("\t");
            sb.append(Joiner.on(",\n\t").join(listDumpToJson));
            int i2 = i + 1;
            sb.append(i < size + (-1) ? ",\n" : "\n");
            i = i2;
        }
        sb.append("]");
        return sb.toString();
    }

    private void addToCache(String str, Object obj, String str2, String str3) {
        BLog.d(TAG, "DeviceConfig GET(%s) : %s -> %s (%s)", str3, str, obj, str2);
        if (this.mLruCache.get(str) == null) {
            this.mLruCache.put(str, new ValueHistory(obj, str2, this.mClock));
        } else {
            this.mLruCache.get(str).add(obj, str2);
        }
    }
}

package com.oculus.deviceconfigclient.debug.cache.impl;

import android.util.LruCache;
import com.facebook.acra.LogCatCollector;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import com.oculus.deviceconfigclient.shared.Constants;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C0ON;
import kotlin.C0rC;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DeviceConfigDebugCache implements DebugCache {
    public static final String TAG = "DeviceConfigDebugCache";
    public final C0ON mClock;
    public final LruCache<String, ValueHistory> mLruCache;

    public DeviceConfigDebugCache(int i) {
        this(i, new C0rC());
    }

    private void addToCache(String str, Object obj, String str2, String str3) {
        ValueHistory valueHistory = this.mLruCache.get(str);
        LruCache<String, ValueHistory> lruCache = this.mLruCache;
        if (valueHistory == null) {
            lruCache.put(str, new ValueHistory(obj, str2, this.mClock));
        } else {
            lruCache.get(str).add(obj, str2);
        }
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String dumpToString() {
        Map<String, ValueHistory> snapshot = this.mLruCache.snapshot();
        int size = snapshot.size();
        StringBuilder A0j = AnonymousClass001.A0j("[\n");
        Iterator A0t = AnonymousClass001.A0t(snapshot);
        int i = 0;
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            List<JSONObject> dumpToJson = ((ValueHistory) A0w.getValue()).dumpToJson(AnonymousClass001.A0f(A0w));
            A0j.append("\t");
            Iterator<T> it = dumpToJson.iterator();
            StringBuilder A0g = AnonymousClass001.A0g();
            try {
                if (it.hasNext()) {
                    while (true) {
                        Object next = it.next();
                        A0g.append(next instanceof CharSequence ? (CharSequence) next : next.toString());
                        if (!it.hasNext()) {
                            break;
                        }
                        A0g.append((CharSequence) ",\n\t");
                    }
                }
                A0j.append(A0g.toString());
                int i2 = i + 1;
                A0j.append(i < size + (-1) ? ",\n" : LogCatCollector.NEWLINE);
                i = i2;
            } catch (IOException e) {
                throw AnonymousClass001.A0L(e);
            }
        }
        return AnonymousClass001.A0Z("]", A0j);
    }

    public Map<String, ValueHistory> getValues() {
        return this.mLruCache.snapshot();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public double putAndReturn(String str, Double d, String str2) {
        addToCache(str, d, str2, Constants.DOUBLE_TYPE_JSON_VALUE);
        return d.doubleValue();
    }

    public DeviceConfigDebugCache(int i, C0ON c0on) {
        this.mLruCache = new LruCache<>(i);
        this.mClock = c0on;
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public long putAndReturn(String str, Long l, String str2) {
        addToCache(str, l, str2, Constants.LONG_TYPE_JSON_VALUE);
        return l.longValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public boolean putAndReturn(String str, Boolean bool, String str2) {
        addToCache(str, bool, str2, Constants.BOOLEAN_TYPE_JSON_VALUE);
        return bool.booleanValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String putAndReturn(String str, String str2, String str3) {
        addToCache(str, str2, str3, Constants.STRING_TYPE_JSON_VALUE);
        return str2;
    }
}

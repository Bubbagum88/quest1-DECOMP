package com.oculus.deviceconfigclient.debug.cache.impl;

import android.util.LruCache;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import java.util.Objects;
import kotlin.C04970gP;
import kotlin.C0Q1;

/* loaded from: classes2.dex */
public class DeviceConfigDebugCache implements DebugCache {
    public static final String TAG = "DeviceConfigDebugCache";
    public final C0Q1 mClock;
    public final LruCache<String, ValueHistory> mLruCache;

    public DeviceConfigDebugCache() {
        C04970gP c04970gP = new C04970gP();
        this.mLruCache = new LruCache<>(20);
        this.mClock = c04970gP;
    }

    private void A00(Object obj, String str, String str2) {
        ValueHistory valueHistory = this.mLruCache.get(str);
        LruCache<String, ValueHistory> lruCache = this.mLruCache;
        if (valueHistory == null) {
            lruCache.put(str, new ValueHistory(this.mClock, obj, str2));
            return;
        }
        ValueHistory valueHistory2 = lruCache.get(str);
        ValueEntry valueEntry = (ValueEntry) valueHistory2.mHistory.peek();
        ValueEntry valueEntry2 = new ValueEntry(valueHistory2.mClock, obj, str2);
        if (valueEntry2 != valueEntry) {
            if (valueEntry != null && Objects.equals(valueEntry2.mValue, valueEntry.mValue) && Objects.equals(valueEntry2.mSource, valueEntry.mSource)) {
                return;
            }
            valueHistory2.mHistory.addFirst(valueEntry2);
            if (valueHistory2.mHistory.size() > 5) {
                valueHistory2.mHistory.pollLast();
            }
        }
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final double A6Q(Double d, String str, String str2) {
        A00(d, str, str2);
        return d.doubleValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final long A6R(Long l, String str, String str2) {
        A00(l, str, str2);
        return l.longValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final boolean A6S(Boolean bool, String str, String str2) {
        A00(bool, str, str2);
        return bool.booleanValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final String A6P(String str, String str2, String str3) {
        A00(str2, str, str3);
        return str2;
    }
}

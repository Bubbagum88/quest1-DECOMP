package com.oculus.deviceconfigclient.debug.cache.impl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0Jy;
import android.util.Log;
import android.util.LruCache;
import androidx.core.app.NotificationCompat;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;
import java.io.IOException;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Map;
import java.util.Objects;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class DeviceConfigDebugCache implements DebugCache {
    public static final String TAG = "DeviceConfigDebugCache";
    public final C0Jy mClock;
    public final LruCache mLruCache;

    public DeviceConfigDebugCache() {
        C0Jy c0Jy = new C0Jy() { // from class: X.0j9
        };
        this.mLruCache = new LruCache(20);
        this.mClock = c0Jy;
    }

    private void A00(Object obj, String str, String str2) {
        Object obj2 = this.mLruCache.get(str);
        LruCache lruCache = this.mLruCache;
        if (obj2 == null) {
            lruCache.put(str, new ValueHistory(this.mClock, obj, str2));
            return;
        }
        ValueHistory valueHistory = (ValueHistory) lruCache.get(str);
        ValueEntry valueEntry = (ValueEntry) valueHistory.mHistory.peek();
        ValueEntry valueEntry2 = new ValueEntry(obj, str2);
        if (valueEntry2 != valueEntry) {
            if (valueEntry != null && Objects.equals(valueEntry2.mValue, valueEntry.mValue) && Objects.equals(valueEntry2.mSource, valueEntry.mSource)) {
                return;
            }
            valueHistory.mHistory.addFirst(valueEntry2);
            if (valueHistory.mHistory.size() > 5) {
                valueHistory.mHistory.pollLast();
            }
        }
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final String A1j() {
        Map snapshot = this.mLruCache.snapshot();
        int size = snapshot.size();
        StringBuilder A0o = AnonymousClass000.A0o("[\n");
        Iterator A12 = AnonymousClass000.A12(snapshot);
        int i = 0;
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            ValueHistory valueHistory = (ValueHistory) A17.getValue();
            Object key = A17.getKey();
            LinkedList linkedList = new LinkedList();
            for (ValueEntry valueEntry : valueHistory.mHistory) {
                JSONObject jSONObject = new JSONObject();
                try {
                    jSONObject.put("name", key);
                    jSONObject.put("value", valueEntry.mValue);
                    jSONObject.put("source", valueEntry.mSource);
                    jSONObject.put(NotificationCompat.MessagingStyle.Message.KEY_TIMESTAMP, valueEntry.mTimeInMillis);
                } catch (JSONException e) {
                    Log.e(ValueEntry.TAG, "dumpToString: exception while constructing json", e);
                }
                linkedList.add(jSONObject);
            }
            A0o.append("\t");
            Iterator it = linkedList.iterator();
            StringBuilder A0z = AnonymousClass001.A0z();
            try {
                if (it.hasNext()) {
                    while (true) {
                        Object next = it.next();
                        if (next == null) {
                            throw null;
                        }
                        A0z.append(next instanceof CharSequence ? (CharSequence) next : next.toString());
                        if (!it.hasNext()) {
                            break;
                        }
                        A0z.append((CharSequence) ",\n\t");
                    }
                }
                AnonymousClass002.A1H(A0z, A0o);
                int i2 = i + 1;
                A0o.append(i < size + (-1) ? ",\n" : DirectReportInternal.LINE_BREAK);
                i = i2;
            } catch (IOException e2) {
                throw new AssertionError(e2);
            }
        }
        return AnonymousClass000.A0k("]", A0o);
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final double A55(Double d, String str, String str2) {
        A00(d, str, str2);
        return d.doubleValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final long A56(Long l, String str, String str2) {
        A00(l, str, str2);
        return l.longValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final boolean A57(Boolean bool, String str, String str2) {
        A00(bool, str, str2);
        return bool.booleanValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final String A54(String str, String str2, String str3) {
        A00(str2, str, str3);
        return str2;
    }
}

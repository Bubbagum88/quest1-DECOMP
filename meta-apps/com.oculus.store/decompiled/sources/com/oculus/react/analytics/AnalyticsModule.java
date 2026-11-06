package com.oculus.react.analytics;

import X.AbstractC05910Op;
import X.AbstractC21170yF;
import X.C18740th;
import X.C1WJ;
import X.C21180yG;
import X.C21190yH;
import X.C24621Dd;
import X.C24711Do;
import X.InterfaceC17670rD;
import android.os.PersistableBundle;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.os.AnalyticsEvent;
import java.util.Iterator;
import java.util.Map;

@ReactModule(canOverrideExistingModule = true, name = "Analytics")
/* loaded from: classes.dex */
public final class AnalyticsModule extends AbstractC21170yF {
    public final InterfaceC17670rD<C18740th> A00;
    public final String A01;

    public AnalyticsModule(AbstractC05910Op abstractC05910Op, String str) {
        super(abstractC05910Op);
        Integer numA00 = C21190yH.A00(C18740th.class);
        if (numA00 == null) {
            throw new AssertionError("Looks like you hit the fallback method.  Please see https://fburl.com/wiki/g9sq37h7 for what this means and how to fix it.");
        }
        this.A00 = new C21180yG(numA00.intValue());
        Integer numA002 = C21190yH.A00(C1WJ.class);
        if (numA002 == null) {
            throw new AssertionError("Looks like you hit the fallback method.  Please see https://fburl.com/wiki/g9sq37h7 for what this means and how to fix it.");
        }
        if (((C1WJ) C24621Dd.A00(C24711Do.A00(), numA002.intValue())).A0E("oculus_ocui_reactnative:remove_analytics_session_id")) {
            return;
        }
        this.A01 = str;
    }

    public static PersistableBundle A00(ReadableArray readableArray) {
        String strValueOf;
        PersistableBundle persistableBundle;
        PersistableBundle persistableBundle2 = new PersistableBundle();
        persistableBundle2.putBoolean("utl_array_of_bundles", true);
        for (int i = 0; i < readableArray.size(); i++) {
            ReadableType type = readableArray.getType(i);
            switch (type.ordinal()) {
                case 0:
                case 1:
                    persistableBundle2.putBoolean(String.valueOf(i), readableArray.getBoolean(i));
                    continue;
                case 2:
                    persistableBundle2.putDouble(String.valueOf(i), readableArray.getDouble(i));
                    continue;
                case 3:
                    String string = readableArray.getString(i);
                    String strValueOf2 = String.valueOf(i);
                    if (string == null) {
                        string = "";
                    }
                    persistableBundle2.putString(strValueOf2, string);
                    continue;
                case 4:
                    ReadableMap map = readableArray.getMap(i);
                    if (map != null) {
                        strValueOf = String.valueOf(i);
                        persistableBundle = new PersistableBundle();
                        A01(persistableBundle, map);
                        break;
                    }
                case 5:
                    ReadableArray array = readableArray.getArray(i);
                    if (array != null) {
                        strValueOf = String.valueOf(i);
                        persistableBundle = A00(array);
                        break;
                    }
                default:
                    StringBuilder sb = new StringBuilder("Unspported type ");
                    sb.append(type);
                    throw new UnsupportedOperationException(sb.toString());
            }
            persistableBundle2.putPersistableBundle(strValueOf, persistableBundle);
        }
        return persistableBundle2;
    }

    public static void A01(PersistableBundle persistableBundle, ReadableMap readableMap) {
        PersistableBundle persistableBundleA00;
        Iterator<Map.Entry<String, Object>> entryIterator = readableMap.getEntryIterator();
        while (entryIterator.hasNext()) {
            Map.Entry<String, Object> next = entryIterator.next();
            String key = next.getKey();
            Object value = next.getValue();
            if (value != null) {
                if (value instanceof Boolean) {
                    persistableBundle.putBoolean(key, ((Boolean) value).booleanValue());
                } else if (value instanceof Double) {
                    persistableBundle.putDouble(key, ((Number) value).doubleValue());
                } else if (value instanceof String) {
                    persistableBundle.putString(key, (String) value);
                } else {
                    if (value instanceof ReadableMap) {
                        persistableBundleA00 = new PersistableBundle();
                        A01(persistableBundleA00, (ReadableMap) value);
                    } else {
                        if (!(value instanceof ReadableArray)) {
                            StringBuilder sb = new StringBuilder("Unspported class ");
                            sb.append(value.getClass());
                            throw new UnsupportedOperationException(sb.toString());
                        }
                        persistableBundleA00 = A00((ReadableArray) value);
                    }
                    persistableBundle.putPersistableBundle(key, persistableBundleA00);
                }
            }
        }
    }

    @Override // X.AbstractC21170yF
    public final void logCounter(String str, double d) {
    }

    @Override // X.AbstractC21170yF
    public final void logEvent(String str, ReadableMap readableMap, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        String str3 = this.A01;
        if (str3 != null) {
            analyticsEvent.setExtra("session_id", str3);
        }
        A01(analyticsEvent.getExtras(), readableMap);
        ((C18740th) this.A00.get()).A00(analyticsEvent);
    }

    @Override // X.AbstractC21170yF
    public final void logRealtimeEvent(String str, ReadableMap readableMap, String str2) {
        logEvent(str, readableMap, str2);
    }
}

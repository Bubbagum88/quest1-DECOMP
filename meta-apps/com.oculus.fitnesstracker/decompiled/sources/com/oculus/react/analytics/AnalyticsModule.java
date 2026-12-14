package com.oculus.react.analytics;

import X.AbstractC01330Di;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import X.C0QP;
import android.os.PersistableBundle;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import okhttp3.internal.cache.DiskLruCache;

@ReactModule(name = AnalyticsModule.MODULE_NAME)
/* loaded from: classes2.dex */
public class AnalyticsModule extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    public static final String MODULE_NAME = "Analytics";
    public final UnifiedTelemetryLogger mLogger;
    public final String mSessionId;

    @Override // com.facebook.react.bridge.NativeModule
    public String getName() {
        return MODULE_NAME;
    }

    /* renamed from: com.oculus.react.analytics.AnalyticsModule$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$react$bridge$ReadableType;

        static {
            int[] iArr = new int[ReadableType.values().length];
            $SwitchMap$com$facebook$react$bridge$ReadableType = iArr;
            try {
                AnonymousClass001.A0a(ReadableType.Null, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(ReadableType.Boolean, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(ReadableType.Number, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                C06910gm.A1A(ReadableType.String, iArr);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                C06910gm.A1B(ReadableType.Map, iArr);
            } catch (NoSuchFieldError unused5) {
            }
            try {
                C06920gn.A0l(ReadableType.Array, iArr);
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    public static PersistableBundle convertArrayToBundle(ReadableArray readableArray) {
        String valueOf;
        PersistableBundle persistableBundle;
        PersistableBundle persistableBundle2 = new PersistableBundle();
        persistableBundle2.putBoolean("utl_array_of_bundles", true);
        for (int i = 0; i < readableArray.size(); i++) {
            ReadableType type = readableArray.getType(i);
            switch (type) {
                case Null:
                case Boolean:
                    persistableBundle2.putBoolean(String.valueOf(i), readableArray.getBoolean(i));
                    continue;
                case Number:
                    persistableBundle2.putDouble(String.valueOf(i), readableArray.getDouble(i));
                    continue;
                case String:
                    String string = readableArray.getString(i);
                    String valueOf2 = String.valueOf(i);
                    if (string == null) {
                        string = "";
                    }
                    persistableBundle2.putString(valueOf2, string);
                    continue;
                case Map:
                    ReadableMap map = readableArray.getMap(i);
                    if (map != null) {
                        valueOf = String.valueOf(i);
                        persistableBundle = new PersistableBundle();
                        convertMapToBundle(persistableBundle, map);
                        break;
                    }
                case Array:
                    ReadableArray array = readableArray.getArray(i);
                    if (array != null) {
                        valueOf = String.valueOf(i);
                        persistableBundle = convertArrayToBundle(array);
                        break;
                    }
                default:
                    throw new UnsupportedOperationException(AnonymousClass000.A0O("Unspported type ", type));
            }
            persistableBundle2.putPersistableBundle(valueOf, persistableBundle);
        }
        return persistableBundle2;
    }

    @ReactMethod
    public void logEvent(String str, ReadableMap readableMap, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        String str3 = this.mSessionId;
        if (str3 != null) {
            analyticsEvent.setExtra("session_id", str3);
        }
        convertMapToBundle(analyticsEvent.getExtras(), readableMap);
        this.mLogger.reportEvent(analyticsEvent, false);
    }

    @ReactMethod
    public void logExposure(String str, String str2, String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("quick_experiment_event");
        analyticsEvent.setInternalUseParam("exprID", C000200j.A0E("__qe__", str));
        analyticsEvent.setInternalUseParam("unit_id", str3);
        analyticsEvent.setInternalUseParam("oculus_sessionless", DiskLruCache.VERSION_1);
        analyticsEvent.setExtra("group", str2);
        analyticsEvent.setExtra("event", "EXPOSURE");
        this.mLogger.logExposure(analyticsEvent, false);
    }

    public static PersistableBundle convertMapToBundle(PersistableBundle persistableBundle, ReadableMap readableMap) {
        PersistableBundle persistableBundle2;
        ReadableMapKeySetIterator keySetIterator = readableMap.keySetIterator();
        while (keySetIterator.A4J()) {
            String A57 = keySetIterator.A57();
            ReadableType type = readableMap.getType(A57);
            switch (type) {
                case Null:
                case Boolean:
                    persistableBundle.putBoolean(A57, readableMap.getBoolean(A57));
                    continue;
                case Number:
                    persistableBundle.putDouble(A57, readableMap.getDouble(A57));
                    continue;
                case String:
                    String string = readableMap.getString(A57);
                    if (string == null) {
                        string = "";
                    }
                    persistableBundle.putString(A57, string);
                    continue;
                case Map:
                    ReadableMap map = readableMap.getMap(A57);
                    if (map != null) {
                        persistableBundle2 = new PersistableBundle();
                        convertMapToBundle(persistableBundle2, map);
                        break;
                    }
                case Array:
                    ReadableArray array = readableMap.getArray(A57);
                    if (array != null) {
                        persistableBundle2 = convertArrayToBundle(array);
                        break;
                    }
                default:
                    throw new UnsupportedOperationException(AnonymousClass000.A0O("Unspported type ", type));
            }
            persistableBundle.putPersistableBundle(A57, persistableBundle2);
        }
        return persistableBundle;
    }

    public AnalyticsModule(C0QP c0qp) {
        super(c0qp);
    }

    public AnalyticsModule(C0QP c0qp, String str) {
        super(c0qp);
        this.mLogger = UnifiedTelemetryLogger.getInstance(c0qp);
        this.mSessionId = str;
    }
}

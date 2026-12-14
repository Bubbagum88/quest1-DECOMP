package com.oculus.appsafety.signals;

import android.content.Context;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import com.google.gson.FieldNamingPolicy;
import com.google.gson.GsonBuilder;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;
import com.google.gson.JsonPrimitive;
import com.oculus.appsafety.LoggingHelper;
import com.oculus.os.UnifiedTelemetryLogger;
import java.lang.reflect.Constructor;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import java.util.stream.Stream;

/* loaded from: classes.dex */
public class SafetySignalCollectorConfiguration {
    private List<SafetySignalSettings> signalsSettings;
    private static final String TAG = "SafetySignalCollectorConfiguration";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static final Map<String, Class> nameToClass = new HashMap<String, Class>() { // from class: com.oculus.appsafety.signals.SafetySignalCollectorConfiguration.1
        {
            put(ShellPropsSafetySignal.TELEMETRY_KEY, ShellPropsSafetySignal.class);
            put(SuperUserSafetySignal.TELEMETRY_KEY, SuperUserSafetySignal.class);
            put(SystemPropsSafetySignal.TELEMETRY_KEY, SystemPropsSafetySignal.class);
        }
    };

    @VisibleForTesting
    public static final String DEFAULT_CONFIG_JSON = "{\"data\":{\"me\":    {\"hwm_device\":        {\"safety_signal_config\":\"            {\\\"signals_settings\\\":                [                    {\\\"name\\\": \\\"shell_properties\\\", \\\"properties\\\":                         {\\\"ro.build.fingerprint\\\": \\\"ro.build.fingerprint\\\",                         \\\"ro.secure\\\": \\\"ro.secure\\\",                         \\\"ro.debuggable\\\": \\\"ro.debuggable\\\",                         \\\"ro.boot.verifiedbootstate\\\": \\\"ro.boot.verifiedbootstate\\\",                         \\\"ro.boot.adb.rootable\\\": \\\"ro.boot.adb.rootable\\\",                         \\\"ro.adb.secure\\\": \\\"ro.adb.secure\\\",                         \\\"service.adb.root\\\": \\\"service.adb.root\\\"                        }                    },                    {\\\"name\\\": \\\"superuser_properties\\\", \\\"properties\\\":                        {\\\"packages\\\": \\\"eu.chainfire.supersu;com.topjohnwu.magisk\\\",                         \\\"binaries\\\": \\\"/system/xbin/su;/system/bin/su\\\"                        }                    },                    {\\\"name\\\": \\\"system_properties\\\", \\\"properties\\\":                        {\\\"is_device_secure\\\": \\\"is_device_secure\\\"                        }                    }                ]            }\"        }    }}}";
    public static final SafetySignalCollectorConfiguration DEFAULT_CONFIG = fromJson(DEFAULT_CONFIG_JSON);

    static /* synthetic */ boolean lambda$getSignals$1(ISafetySignal iSafetySignal) {
        return iSafetySignal != null;
    }

    private SafetySignalCollectorConfiguration() {
    }

    public static List<ISafetySignal> getSignals(final Context context, final UnifiedTelemetryLogger unifiedTelemetryLogger, SafetySignalConfigurationStore safetySignalConfigurationStore) {
        List<SafetySignalSettings> list = safetySignalConfigurationStore.fetchConfig().signalsSettings;
        if (list == null) {
            return Collections.emptyList();
        }
        return (List) ((Stream) list.stream().sequential()).map(new Function() { // from class: com.oculus.appsafety.signals.-$$Lambda$SafetySignalCollectorConfiguration$t830yHIRQ_a8nnHSpWx95NxyNEQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SafetySignalCollectorConfiguration.lambda$getSignals$0(context, unifiedTelemetryLogger, (SafetySignalSettings) obj);
            }
        }).filter(new Predicate() { // from class: com.oculus.appsafety.signals.-$$Lambda$SafetySignalCollectorConfiguration$FVfs2DFFWjILSyqpbFnWyXdQ8EU
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return SafetySignalCollectorConfiguration.lambda$getSignals$1((ISafetySignal) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ ISafetySignal lambda$getSignals$0(Context context, UnifiedTelemetryLogger unifiedTelemetryLogger, SafetySignalSettings safetySignalSettings) {
        String str = safetySignalSettings.name;
        JsonObject jsonObject = safetySignalSettings.properties;
        try {
            if (DEBUG) {
                Log.d(TAG, String.format("Instantiate signal by '%s' name with properties '%s'", str, jsonObject));
            }
            Constructor declaredConstructor = nameToClass.get(str).getDeclaredConstructor(Context.class, JsonObject.class);
            declaredConstructor.setAccessible(true);
            return (ISafetySignal) declaredConstructor.newInstance(context, jsonObject);
        } catch (Exception e) {
            if (DEBUG) {
                Log.e(TAG, String.format("Cannot instantiate signal by '%s' name", str), e);
            }
            unifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_failed_to_instantiate_safety_signal_collector", e), false);
            return null;
        }
    }

    public static String formatConfiguration(String str) {
        return (String) Optional.ofNullable(new JsonParser().parse(str)).map(new Function() { // from class: com.oculus.appsafety.signals.-$$Lambda$SafetySignalCollectorConfiguration$PjgAI1w-ZoLYeNfWmTJmeEO0Ht8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonElement) obj).getAsJsonObject();
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.appsafety.signals.-$$Lambda$SafetySignalCollectorConfiguration$3YR21xicfTq8jbJGnpGcVTsfSIs
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("data");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.appsafety.signals.-$$Lambda$SafetySignalCollectorConfiguration$EAUIbB_gQEhBtQdvwUQHn6wwvfk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("me");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.appsafety.signals.-$$Lambda$SafetySignalCollectorConfiguration$NnnQDUMq91tdpU-JSUCNQTBvVA4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("hwm_device");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.appsafety.signals.-$$Lambda$SafetySignalCollectorConfiguration$3K1xBSwGaiTeKC2Oa-BMaF8WM2g
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonPrimitive asJsonPrimitive;
                asJsonPrimitive = ((JsonObject) obj).getAsJsonPrimitive("safety_signal_config");
                return asJsonPrimitive;
            }
        }).map(new Function() { // from class: com.oculus.appsafety.signals.-$$Lambda$SafetySignalCollectorConfiguration$atapYoF1wBUDsPghi8uALH1TS5g
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                String asString;
                asString = ((JsonPrimitive) obj).getAsString();
                return asString;
            }
        }).orElse(null);
    }

    public static SafetySignalCollectorConfiguration fromJson(String str) {
        new JsonParser().parse(str);
        String formatConfiguration = formatConfiguration(str);
        if (formatConfiguration == null) {
            if (DEBUG) {
                Log.d(TAG, "Failed to parse config into SafetySignalCollectorConfiguration");
            }
            throw new RuntimeException("Failed to parse the configuration");
        }
        GsonBuilder gsonBuilder = new GsonBuilder();
        gsonBuilder.setFieldNamingPolicy(FieldNamingPolicy.LOWER_CASE_WITH_UNDERSCORES);
        return (SafetySignalCollectorConfiguration) gsonBuilder.create().fromJson(formatConfiguration, SafetySignalCollectorConfiguration.class);
    }
}

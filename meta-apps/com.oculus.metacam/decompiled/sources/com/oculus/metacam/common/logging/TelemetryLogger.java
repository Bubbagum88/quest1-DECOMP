package com.oculus.metacam.common.logging;

import android.annotation.SuppressLint;
import android.content.Context;
import androidx.annotation.AnyThread;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.common.sharedparams.SharedParams;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class TelemetryLogger implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @SuppressLint({"StaticFieldLeak"})
    @Nullable
    public static TelemetryLogger instance;
    public final Context context;

    @Metadata
    public static final class Companion implements WithALog {
        @Override // com.oculus.metacam.common.logging.WithALog
        @NotNull
        public Class<?> getLabel() {
            return TelemetryLogger.class;
        }

        @AnyThread
        @NotNull
        public final TelemetryLogger getInstance() {
            if (TelemetryLogger.instance == null) {
                synchronized (this) {
                    if (TelemetryLogger.instance == null) {
                        WithALog.DefaultImpls.logE(TelemetryLogger.Companion, "TelemetryLogger is not initialized.", new Object[0]);
                        throw new RuntimeException("TelemetryLogger is not initiated. Call init() first or use getInstance(context).");
                    }
                }
            }
            TelemetryLogger telemetryLogger = TelemetryLogger.instance;
            if (telemetryLogger != null) {
                return telemetryLogger;
            }
            throw new IllegalStateException("Required value was null.".toString());
        }

        @AnyThread
        @NotNull
        public final TelemetryLogger getInstance(@NotNull Context context) {
            Intrinsics.$WrCheckParameter_V1_4(context, 0);
            if (TelemetryLogger.instance == null) {
                synchronized (this) {
                    if (TelemetryLogger.instance == null) {
                        TelemetryLogger.instance = new TelemetryLogger(context);
                    }
                }
            }
            TelemetryLogger telemetryLogger = TelemetryLogger.instance;
            if (telemetryLogger != null) {
                return telemetryLogger;
            }
            throw new IllegalStateException("Required value was null.".toString());
        }

        @AnyThread
        public final void init(@NotNull Context context) {
            WithALog.DefaultImpls.logD(this, "Try to init TelemetryLogger.", new Object[0]);
            if (TelemetryLogger.instance == null) {
                synchronized (this) {
                    if (TelemetryLogger.instance == null) {
                        TelemetryLogger.instance = new TelemetryLogger(context);
                    }
                }
            }
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logV(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logV(this, str, objArr);
        }
    }

    public TelemetryLogger(@NotNull Context context) {
        WithALog.DefaultImpls.logD(this, "Initializing TelemetryLogger.", new Object[0]);
        this.context = context.getApplicationContext();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public final void log(@NotNull IMetacamAnalyticsEvent iMetacamAnalyticsEvent) {
        Intrinsics.$WrCheckParameter_V1_4(iMetacamAnalyticsEvent, 0);
        SharedParams.Companion companion = SharedParams.Companion;
        Context context = this.context;
        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(context);
        SharedParams companion2 = companion.getInstance(context);
        AnalyticsEvent utEvent = iMetacamAnalyticsEvent.toUtEvent();
        utEvent.setExtra("apk_package_name", context.getPackageName());
        utEvent.setExtra("apk_package_version_name", companion2.getVersionName());
        utEvent.setExtra("apk_package_version_code", companion2.getVersionCode());
        utEvent.setExtra("device_build", companion2.getDeviceBuild());
        utEvent.setExtra("client_unix_timestamp_ms", Long.valueOf(System.currentTimeMillis()));
        utEvent.setExtra("client_monotonic_clock_nano", Long.valueOf(System.nanoTime()));
        UnifiedTelemetryLogger.getInstance(context).reportEvent(utEvent, true);
    }

    public final void log(@NotNull IMetacamAnalyticsEvent iMetacamAnalyticsEvent, boolean z) {
        if (z) {
            UnifiedTelemetryLogger.getInstance(this.context).reportEvent(iMetacamAnalyticsEvent.toUtEvent(), true);
        } else {
            log(iMetacamAnalyticsEvent);
        }
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}

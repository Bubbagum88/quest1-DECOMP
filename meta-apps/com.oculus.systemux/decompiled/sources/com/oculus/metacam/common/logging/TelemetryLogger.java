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
import kotlin.Unit;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: TelemetryLogger.kt */
@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class TelemetryLogger implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @SuppressLint({"StaticFieldLeak"})
    @Nullable
    private static TelemetryLogger instance;
    private final Context context;

    public TelemetryLogger(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        logD("Initializing TelemetryLogger.", new Object[0]);
        this.context = context.getApplicationContext();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return WithALog.DefaultImpls.getLabel(this);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, th, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logI(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logI(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logW(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logW(this, str, objArr);
    }

    public final void log(@NotNull IMetacamAnalyticsEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        SharedParams.Companion companion = SharedParams.Companion;
        Context context = this.context;
        Intrinsics.checkNotNullExpressionValue(context, "context");
        SharedParams companion2 = companion.getInstance(context);
        AnalyticsEvent utEvent = event.toUtEvent();
        utEvent.setExtra("apk_package_name", this.context.getPackageName());
        utEvent.setExtra("apk_package_version_name", companion2.getVersionName());
        utEvent.setExtra("apk_package_version_code", companion2.getVersionCode());
        utEvent.setExtra("device_build", companion2.getDeviceBuild());
        utEvent.setExtra("client_unix_timestamp_ms", Long.valueOf(System.currentTimeMillis()));
        utEvent.setExtra("client_monotonic_clock_nano", Long.valueOf(System.nanoTime()));
        UnifiedTelemetryLogger.getInstance(this.context).reportEvent(utEvent, true);
    }

    public static /* synthetic */ void log$default(TelemetryLogger telemetryLogger, IMetacamAnalyticsEvent iMetacamAnalyticsEvent, boolean z, int i, Object obj) {
        if ((i & 2) != 0) {
            z = false;
        }
        telemetryLogger.log(iMetacamAnalyticsEvent, z);
    }

    public final void log(@NotNull IMetacamAnalyticsEvent event, boolean z) {
        Intrinsics.checkNotNullParameter(event, "event");
        if (z) {
            UnifiedTelemetryLogger.getInstance(this.context).reportEvent(event.toUtEvent(), true);
        } else {
            log(event);
        }
    }

    /* compiled from: TelemetryLogger.kt */
    @Metadata
    public static final class Companion implements WithALog {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        @NotNull
        public Class<?> getLabel() {
            return TelemetryLogger.class;
        }

        private Companion() {
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logD(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logD(this, str, objArr);
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logE(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logE(this, str, objArr);
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logE(this, th, str, objArr);
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logI(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logI(this, str, objArr);
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logV(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logV(this, str, objArr);
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logW(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logW(this, str, objArr);
        }

        @AnyThread
        public final void init(@NotNull Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            logD("Try to init TelemetryLogger.", new Object[0]);
            if (TelemetryLogger.instance == null) {
                synchronized (this) {
                    if (TelemetryLogger.instance == null) {
                        Companion companion = TelemetryLogger.Companion;
                        TelemetryLogger.instance = new TelemetryLogger(context);
                    }
                    Unit unit = Unit.INSTANCE;
                }
            }
        }

        @AnyThread
        @NotNull
        public final TelemetryLogger getInstance() {
            if (TelemetryLogger.instance == null) {
                synchronized (this) {
                    if (TelemetryLogger.instance == null) {
                        TelemetryLogger.Companion.logE("TelemetryLogger is not initialized.", new Object[0]);
                        throw new RuntimeException("TelemetryLogger is not initiated. Call init() first or use getInstance(context).");
                    }
                    Unit unit = Unit.INSTANCE;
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
            Intrinsics.checkNotNullParameter(context, "context");
            if (TelemetryLogger.instance == null) {
                synchronized (this) {
                    if (TelemetryLogger.instance == null) {
                        Companion companion = TelemetryLogger.Companion;
                        TelemetryLogger.instance = new TelemetryLogger(context);
                    }
                    Unit unit = Unit.INSTANCE;
                }
            }
            TelemetryLogger telemetryLogger = TelemetryLogger.instance;
            if (telemetryLogger != null) {
                return telemetryLogger;
            }
            throw new IllegalStateException("Required value was null.".toString());
        }
    }
}

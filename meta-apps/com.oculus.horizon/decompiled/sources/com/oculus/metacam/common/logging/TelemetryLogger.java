package com.oculus.metacam.common.logging;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Build;
import androidx.annotation.AnyThread;
import androidx.annotation.RequiresApi;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.metacam.common.sharedparams.SharedParams;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\b\u0007\u0018\u0000 \f2\u00020\u0001:\u0001\fB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tJ\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\b\b\u0002\u0010\n\u001a\u00020\u000bR\u0016\u0010\u0002\u001a\n \u0005*\u0004\u0018\u00010\u00030\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/metacam/common/logging/TelemetryLogger;", "Lcom/oculus/metacam/common/logging/WithALog;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "kotlin.jvm.PlatformType", "log", "", "event", "Lcom/oculus/metacam/common/logging/IMetacamAnalyticsEvent;", "isCapture", "", "Companion", "arvr.projects.metacam.java.com.oculus.metacam.common.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class TelemetryLogger implements WithALog {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @SuppressLint({"StaticFieldLeak"})
    @Nullable
    public static TelemetryLogger instance;
    public final Context context;

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\t\u001a\u00020\u0004H\u0007J\u0010\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000bH\u0007J\u0010\u0010\f\u001a\u00020\r2\u0006\u0010\n\u001a\u00020\u000bH\u0007R\u0014\u0010\u0003\u001a\u0004\u0018\u00010\u00048\u0002@\u0002X\u0083\u000e¢\u0006\u0002\n\u0000R\u0018\u0010\u0005\u001a\u0006\u0012\u0002\b\u00030\u00068VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\b¨\u0006\u000e"}, d2 = {"Lcom/oculus/metacam/common/logging/TelemetryLogger$Companion;", "Lcom/oculus/metacam/common/logging/WithALog;", "()V", "instance", "Lcom/oculus/metacam/common/logging/TelemetryLogger;", "label", "Ljava/lang/Class;", "getLabel", "()Ljava/lang/Class;", "getInstance", "context", "Landroid/content/Context;", "init", "", "arvr.projects.metacam.java.com.oculus.metacam.common.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion implements WithALog {
        @AnyThread
        @NotNull
        public final TelemetryLogger A00(@NotNull Context context) {
            C03900dT.A01(0, context);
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
            throw AnonymousClass000.A0J("Required value was null.".toString());
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        @NotNull
        public final Class<?> A38() {
            return TelemetryLogger.class;
        }
    }

    public final void A00(@NotNull IMetacamAnalyticsEvent iMetacamAnalyticsEvent) {
        SharedParams.Companion companion = SharedParams.INSTANCE;
        Context context = this.context;
        C03900dT.A02(context);
        if (SharedParams.instance == null) {
            synchronized (companion) {
                if (SharedParams.instance == null) {
                    SharedParams.instance = new SharedParams(context);
                }
            }
        }
        SharedParams sharedParams = SharedParams.instance;
        if (sharedParams == null) {
            throw AnonymousClass000.A0J("Required value was null.".toString());
        }
        AnalyticsEvent analyticsEventA8d = iMetacamAnalyticsEvent.A8d();
        analyticsEventA8d.setExtra("apk_package_name", this.context.getPackageName());
        Object value = sharedParams.versionName$delegate.getValue();
        C03900dT.A03(value);
        analyticsEventA8d.setExtra("apk_package_version_name", value);
        analyticsEventA8d.setExtra("apk_package_version_code", sharedParams.versionCode$delegate.getValue());
        String str = Build.DISPLAY;
        C03900dT.A04(str);
        analyticsEventA8d.setExtra("device_build", str);
        analyticsEventA8d.setExtra("client_unix_timestamp_ms", Long.valueOf(System.currentTimeMillis()));
        analyticsEventA8d.setExtra("client_monotonic_clock_nano", Long.valueOf(System.nanoTime()));
        UnifiedTelemetryLogger.getInstance(this.context).reportEvent(analyticsEventA8d, true);
    }

    public TelemetryLogger(@NotNull Context context) {
        Class<?> clsA38 = A38();
        Object[] objArrCopyOf = Arrays.copyOf(new Object[0], 0);
        C08540qd.A1J(clsA38, 0, objArrCopyOf);
        Object[] objArrCopyOf2 = Arrays.copyOf(objArrCopyOf, objArrCopyOf.length);
        C03900dT.A03(String.format("Initializing TelemetryLogger.", Arrays.copyOf(objArrCopyOf2, objArrCopyOf2.length)));
        this.context = context.getApplicationContext();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public final Class<?> A38() {
        return getClass();
    }
}

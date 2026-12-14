package com.oculus.metacam.common.foregroundappchecker;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Handler;
import androidx.annotation.AnyThread;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.os.ActivityManagerUtils;
import java.util.HashSet;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class ForegroundAppChecker implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @SuppressLint({"StaticFieldLeak"})
    @Nullable
    public static ForegroundAppChecker instance;

    @NotNull
    public final ActivityManagerUtils activityManagerUtils;

    @NotNull
    public final Set<ForegroundAppChangeListener> changeListenerSet;

    @NotNull
    public final Context context;

    @Nullable
    public String currentForegroundPackageNameReal;

    @Metadata
    public static final class Companion implements WithALog {
        @Override // com.oculus.metacam.common.logging.WithALog
        @NotNull
        public Class<?> getLabel() {
            return ForegroundAppChecker.class;
        }

        @AnyThread
        @NotNull
        public final ForegroundAppChecker getInstance() {
            if (ForegroundAppChecker.instance == null) {
                synchronized (this) {
                    if (ForegroundAppChecker.instance == null) {
                        WithALog.DefaultImpls.logE(ForegroundAppChecker.Companion, "init() need to be called first.", new Object[0]);
                        TelemetryLogger.Companion.getInstance().log(new VrCastHeadsetGenericEvent("foreground_app_checker_init_error", "init() is not called before getInstance()", null, new String[]{"metacam", "foreground_app_checker"}, null));
                    }
                }
            }
            ForegroundAppChecker foregroundAppChecker = ForegroundAppChecker.instance;
            if (foregroundAppChecker != null) {
                return foregroundAppChecker;
            }
            throw new IllegalStateException("Required value was null.".toString());
        }

        @AnyThread
        public final void init(@NotNull Context context) {
            Intrinsics.$WrCheckParameter_V1_4(context, 0);
            WithALog.DefaultImpls.logD(this, "Try to initialize ForegroundAppChecker.", new Object[0]);
            if (ForegroundAppChecker.instance == null) {
                synchronized (this) {
                    if (ForegroundAppChecker.instance == null) {
                        WithALog.DefaultImpls.logD(ForegroundAppChecker.Companion, "Initializing ForegroundAppChecker.", new Object[0]);
                        ForegroundAppChecker.instance = new ForegroundAppChecker(context);
                    }
                }
            }
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logV(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logV(this, str, objArr);
        }
    }

    public ForegroundAppChecker(Context context) {
        this.context = context;
        ActivityManagerUtils activityManagerUtils = new ActivityManagerUtils();
        this.activityManagerUtils = activityManagerUtils;
        this.changeListenerSet = new HashSet();
        if (activityManagerUtils.setWindowLayoutObserver(new ActivityManagerUtils.WindowLayoutObserver() { // from class: com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker$isSuccess$1
            /* JADX WARN: Removed duplicated region for block: B:14:0x0036 A[LOOP:0: B:12:0x0030->B:14:0x0036, LOOP_END] */
            @com.facebook.proguard.annotations.DoNotStrip
            @androidx.annotation.MainThread
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public void onFocusedWindowChanged(@org.jetbrains.annotations.NotNull android.os.IBinder r12, int r13, int r14) {
                /*
                    r11 = this;
                    com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker r4 = com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker.this
                    android.content.Context r0 = r4.context
                    android.content.pm.PackageManager r0 = r0.getPackageManager()
                    if (r0 == 0) goto L69
                    java.lang.String r2 = r0.getNameForUid(r13)
                Le:
                    r6 = 1
                    java.lang.Object[] r1 = new java.lang.Object[r6]
                    r5 = 0
                    r1[r5] = r2
                    java.lang.String r0 = "Current foreground package is %s."
                    r4.logV(r0, r1)
                    if (r2 == 0) goto L46
                    r0 = r2
                    java.lang.CharSequence r0 = (java.lang.CharSequence) r0
                    int r0 = r0.length()
                    if (r0 <= 0) goto L44
                    r0 = 1
                L25:
                    if (r0 == 0) goto L46
                    com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker.access$setCurrentForegroundPackageNameReal$p(r4, r2)
                L2a:
                    java.util.Set<com.oculus.metacam.common.foregroundappchecker.ForegroundAppChangeListener> r0 = r4.changeListenerSet
                    java.util.Iterator r2 = r0.iterator()
                L30:
                    boolean r0 = r2.hasNext()
                    if (r0 == 0) goto L6b
                    java.lang.Object r1 = r2.next()
                    com.oculus.metacam.common.foregroundappchecker.ForegroundAppChangeListener r1 = (com.oculus.metacam.common.foregroundappchecker.ForegroundAppChangeListener) r1
                    java.lang.String r0 = r4.getCurrentForegroundPackageName()
                    r1.onChange(r0)
                    goto L30
                L44:
                    r0 = 0
                    goto L25
                L46:
                    com.oculus.metacam.common.logging.TelemetryLogger$Companion r0 = com.oculus.metacam.common.logging.TelemetryLogger.Companion
                    com.oculus.metacam.common.logging.TelemetryLogger r3 = r0.getInstance()
                    com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent r2 = new com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent
                    r0 = 2
                    java.lang.String[] r9 = new java.lang.String[r0]
                    java.lang.String r0 = "metacam"
                    r9[r5] = r0
                    java.lang.String r0 = "foreground_app_checker"
                    r9[r6] = r0
                    java.lang.String r6 = "focused_window_changed_to_null_package_name"
                    java.lang.String r7 = "Package name provided by onFocusedWindowChanged() is null or empty."
                    r8 = 0
                    r10 = r8
                    r5 = r2
                    r5.<init>(r6, r7, r8, r9, r10)
                    com.oculus.metacam.common.logging.IMetacamAnalyticsEvent r2 = (com.oculus.metacam.common.logging.IMetacamAnalyticsEvent) r2
                    r3.log(r2)
                    goto L2a
                L69:
                    r2 = 0
                    goto Le
                L6b:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker$isSuccess$1.onFocusedWindowChanged(android.os.IBinder, int, int):void");
            }
        }, new Handler(this.context.getMainLooper()))) {
            WithALog.DefaultImpls.logD(this, "setWindowLayoutObserver() succeeded.", new Object[0]);
        } else {
            WithALog.DefaultImpls.logE(this, "setWindowLayoutObserver() failed.", new Object[0]);
            TelemetryLogger.Companion.getInstance().log(new VrCastHeadsetGenericEvent("foreground_app_checker_init_error", "setWindowLayoutObserver() failed.", null, new String[]{"metacam", "foreground_app_checker"}, null));
        }
    }

    @MainThread
    public final void addForegroundAppChangeListener(@NotNull ForegroundAppChangeListener foregroundAppChangeListener) {
        Intrinsics.$WrCheckParameter_V1_4(foregroundAppChangeListener, 0);
        this.changeListenerSet.add(foregroundAppChangeListener);
    }

    @AnyThread
    @NotNull
    public final String getCurrentForegroundPackageName() {
        String str = this.currentForegroundPackageNameReal;
        return str == null ? "com.oculus.shellenv" : str;
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @MainThread
    public final void removeForegroundAppChangeListener(@Nullable ForegroundAppChangeListener foregroundAppChangeListener) {
        if (foregroundAppChangeListener != null) {
            this.changeListenerSet.remove(foregroundAppChangeListener);
        }
    }
}

package com.oculus.metacam;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.util.Log;
import androidx.annotation.RequiresApi;
import com.facebook.debug.log.BLog;
import com.facebook.soloader.SoLoader;
import com.facebook.sosource.FbSoLoader;
import com.facebook.stetho.Stetho;
import com.facebook.stetho.common.LogUtil;
import com.facebook.stetho.common.ProcessUtil;
import com.facebook.stetho.inspector.elements.android.ActivityTracker;
import com.facebook.stetho.server.LazySocketHandler;
import com.facebook.stetho.server.LocalSocketServer;
import com.facebook.stetho.server.ServerManager;
import com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil;
import com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager;
import com.oculus.metacam.common.logging.ALog;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.common.sharedparams.SharedParams;
import java.io.IOException;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt__IndentKt;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class MetaCamApplication extends Application implements WithALog {
    private final native void initTelemetryLogger(String str, String str2, String str3, String str4, DeviceLifecycleManager deviceLifecycleManager);

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Override // android.app.Application
    public void onCreate() {
        boolean z;
        super.onCreate();
        SharedParams.Companion companion = SharedParams.Companion;
        Context applicationContext = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        SharedParams companion2 = companion.getInstance(applicationContext);
        StringBuilder sb = new StringBuilder();
        sb.append("\n        com.oculus.metacam\n        Version Name = ");
        sb.append(companion2.getVersionName());
        sb.append("\n        Version Code = ");
        sb.append(companion2.getVersionCode());
        sb.append("\n        Device Model = ");
        String str = Build.MODEL;
        Intrinsics.$WrCheckExpression_V1_4_STATIC_FIELD(str);
        sb.append(str);
        sb.append("\n        Device Build = ");
        sb.append(companion2.getDeviceBuild());
        sb.append("\n        Device OS Version = ");
        String str2 = Build.VERSION.RELEASE;
        Intrinsics.$WrCheckExpression_V1_4_STATIC_FIELD(str2);
        sb.append(str2);
        sb.append("\n        ");
        String trimIndent = StringsKt__IndentKt.trimIndent(sb.toString());
        Object[] objArr = new Object[0];
        Intrinsics.$WrCheckParameter_V1_4(trimIndent, 1);
        Intrinsics.$WrCheckParameter_V1_4(objArr, 2);
        ALog aLog = ALog.INSTANCE;
        Class<?> label = getLabel();
        Object[] copyOf = Arrays.copyOf(objArr, 0);
        Intrinsics.$WrCheckParameter_V1_4(label, 0);
        Intrinsics.$WrCheckParameter_V1_4(copyOf, 2);
        String createTag = ALog.createTag(aLog, label);
        Object[] copyOf2 = Arrays.copyOf(copyOf, copyOf.length);
        String format = String.format(trimIndent, Arrays.copyOf(copyOf2, copyOf2.length));
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(format);
        Log.i(createTag, format);
        TelemetryLogger.Companion companion3 = TelemetryLogger.Companion;
        Context applicationContext2 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext2);
        companion3.init(applicationContext2);
        MetaCamApplication metaCamApplication = this;
        Stetho.AnonymousClass1 anonymousClass1 = new Stetho.AnonymousClass1(metaCamApplication, metaCamApplication);
        ActivityTracker activityTracker = ActivityTracker.sInstance;
        Application application = (Application) anonymousClass1.mContext.getApplicationContext();
        if (activityTracker.mAutomaticTracker == null) {
            ActivityTracker.AutomaticTracker.AutomaticTrackerICSAndBeyond automaticTrackerICSAndBeyond = new ActivityTracker.AutomaticTracker.AutomaticTrackerICSAndBeyond(application, activityTracker);
            automaticTrackerICSAndBeyond.register();
            activityTracker.mAutomaticTracker = automaticTrackerICSAndBeyond;
            z = true;
        } else {
            z = false;
        }
        if (!z) {
            LogUtil.w("Automatic activity tracking not available on this API level, caller must invoke ActivityTracker methods manually!");
        }
        new ServerManager(new LocalSocketServer("main", "stetho_" + ProcessUtil.getProcessName() + "_devtools_remote", new LazySocketHandler(new Stetho.Initializer.RealSocketHandlerFactory()))).start();
        BLog.setLogLevel(2);
        try {
            FbSoLoader.init(getApplicationContext(), 2);
        } catch (IOException e) {
            WithALog.DefaultImpls.logE(this, e, "FbSoLoader.init error", new Object[0]);
        }
        SoLoader.loadLibrary("metacam_application");
        DeviceLifecycleManager.Companion companion4 = DeviceLifecycleManager.Companion;
        Context applicationContext3 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext3);
        companion4.init(applicationContext3);
        String packageName = getPackageName();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(packageName);
        initTelemetryLogger(packageName, companion2.getVersionName(), companion2.getVersionCode(), companion2.getDeviceBuild(), companion4.getInstance());
        DeviceConfigUtil deviceConfigUtil = DeviceConfigUtil.INSTANCE;
        Context applicationContext4 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext4);
        deviceConfigUtil.init(applicationContext4);
    }
}

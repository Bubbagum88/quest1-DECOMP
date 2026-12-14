package com.oculus.metacam.casting;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.UserManager;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class DeviceBootBroadcastReceiver extends BroadcastReceiver implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final AtomicBoolean isHandlingBootEvent = new AtomicBoolean(false);

    @NotNull
    public final CoroutineDispatcher defaultDispatcher;

    @NotNull
    public final CoroutineScope defaultScope;

    @Metadata
    public static final class Companion {
    }

    public DeviceBootBroadcastReceiver() {
        CoroutineDispatcher coroutineDispatcher = Dispatchers.Default;
        this.defaultDispatcher = coroutineDispatcher;
        this.defaultScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(@NotNull Context context, @NotNull Intent intent) {
        Intrinsics.$WrCheckParameter_V1_4(context, 0);
        Intrinsics.$WrCheckParameter_V1_4(intent, 1);
        WithALog.DefaultImpls.logD(this, "onReceive(intent.action = %s) ", intent.getAction());
        if (isHandlingBootEvent.getAndSet(true)) {
            return;
        }
        WithALog.DefaultImpls.logD(this, "Is current user primary user: %s", Boolean.valueOf(((UserManager) context.getSystemService(UserManager.class)).isSystemUser()));
        TelemetryLogger.Companion.getInstance(context).log(new VrCastHeadsetGenericEvent("handling_boot_event_for_casting_service", null, null, new String[]{"device_boot_broadcast_receiver"}, null));
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new DeviceBootBroadcastReceiver$onReceive$1(this, context, null), 3, null);
    }
}

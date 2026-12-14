package com.oculus.metacam.casting;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import androidx.annotation.RequiresApi;
import com.facebook.acra.ACRA;
import com.facebook.acra.util.JavaProcFileReader;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.oculus.metacam.casting.CastingService;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.CoroutineExceptionHandler;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class CompanionServerBroadcastReceiver extends BroadcastReceiver implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public CoroutineDispatcher defaultDispatcher = Dispatchers.Default;
    public CoroutineScope defaultScope;

    @Metadata
    public static final class Companion {
    }

    public static final /* synthetic */ void access$sendResult(CompanionServerBroadcastReceiver companionServerBroadcastReceiver, Context context, String str, BroadcastReceiver.PendingResult pendingResult, boolean z) {
        WithALog.DefaultImpls.logD(companionServerBroadcastReceiver, "Signaling initialization finished.", new Object[0]);
        ArrayList<String> arrayList = new ArrayList<>();
        if (z) {
            arrayList.add("CLIENT_SYNC");
        } else {
            arrayList.add("GRAPH_QL_POLLING");
        }
        Bundle bundle = new Bundle();
        bundle.putString("responding_package", context.getPackageName());
        bundle.putString("cast_server_url", "");
        bundle.putString("cast_session_id", str);
        bundle.putBoolean("is_already_handled", true);
        bundle.putStringArrayList("supported_signaling_transports", arrayList);
        pendingResult.setResult(-1, null, bundle);
        pendingResult.finish();
        WithALog.DefaultImpls.logD(companionServerBroadcastReceiver, "START_CASTING_FROM_TWILIGHT finished", new Object[0]);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public static final ArrayList getSupportedSignalingTransports(CompanionServerBroadcastReceiver companionServerBroadcastReceiver, Intent intent) {
        Integer num;
        ArrayList<String> stringArrayListExtra = intent.getStringArrayListExtra("supported_signaling_transports");
        Object[] objArr = new Object[1];
        if (stringArrayListExtra != null) {
            num = Integer.valueOf(stringArrayListExtra.size());
        } else {
            num = null;
        }
        objArr[0] = num;
        WithALog.DefaultImpls.logD(companionServerBroadcastReceiver, "Supported signaling transports count: %s", objArr);
        if (stringArrayListExtra != null) {
            int i = 0;
            for (Object obj : stringArrayListExtra) {
                int i2 = i + 1;
                if (i < 0) {
                    CollectionsKt__CollectionsKt.throwIndexOverflow();
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
                WithALog.DefaultImpls.logD(companionServerBroadcastReceiver, "Supported signaling transports: " + i + JavaProcFileReader.LS_SYMLINK_ARROW + ((String) obj), new Object[0]);
                i = i2;
            }
        }
        if (stringArrayListExtra == null) {
            stringArrayListExtra = new ArrayList<>();
        }
        if (stringArrayListExtra.isEmpty()) {
            stringArrayListExtra.add("GRAPH_QL_POLLING");
        }
        return stringArrayListExtra;
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x00db  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00f5 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00f6  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object handleCastingAction(com.oculus.metacam.casting.CompanionServerBroadcastReceiver r13, android.content.Context r14, java.lang.String r15, boolean r16, android.content.BroadcastReceiver.PendingResult r17, kotlin.coroutines.Continuation r18) {
        /*
            Method dump skipped, instructions count: 263
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.casting.CompanionServerBroadcastReceiver.handleCastingAction(com.oculus.metacam.casting.CompanionServerBroadcastReceiver, android.content.Context, java.lang.String, boolean, android.content.BroadcastReceiver$PendingResult, kotlin.coroutines.Continuation):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0020  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object handleSupportedTransportForStartCasting(com.oculus.metacam.casting.CompanionServerBroadcastReceiver r14, android.content.Context r15, com.oculus.deviceconfigclient.DeviceConfigClient r16, java.lang.String r17, java.util.ArrayList r18, boolean r19, android.content.BroadcastReceiver.PendingResult r20, kotlin.coroutines.Continuation r21) {
        /*
            Method dump skipped, instructions count: 392
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.casting.CompanionServerBroadcastReceiver.handleSupportedTransportForStartCasting(com.oculus.metacam.casting.CompanionServerBroadcastReceiver, android.content.Context, com.oculus.deviceconfigclient.DeviceConfigClient, java.lang.String, java.util.ArrayList, boolean, android.content.BroadcastReceiver$PendingResult, kotlin.coroutines.Continuation):java.lang.Object");
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, th, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(@NotNull Context context, @NotNull Intent intent) {
        Intrinsics.$WrCheckParameter_V1_4(context, 0);
        Intrinsics.$WrCheckParameter_V1_4(intent, 1);
        String action = intent.getAction();
        logV("onReceive(intent = %s): action = %s", intent, action);
        this.defaultScope = CoroutineScopeKt.CoroutineScope(this.defaultDispatcher.plus(new CompanionServerBroadcastReceiver$onReceive$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.Key, this)));
        if (Intrinsics.areEqual(action, "com.oculus.intent.action.START_CASTING_FROM_TWILIGHT")) {
            WithALog.DefaultImpls.logD(this, "Handling START_CASTING_FROM_TWILIGHT", new Object[0]);
            String stringExtra = intent.getStringExtra(ACRA.SESSION_ID_KEY);
            WithALog.DefaultImpls.logD(this, "Receiving session ID: %s", stringExtra);
            if (stringExtra == null) {
                stringExtra = SafeUUIDGenerator.randomUUID().toString();
            }
            Intrinsics.$WrCheckExpression_V1_4_UNKNOWN(stringExtra);
            TelemetryLogger.Companion.getInstance(context).log(new VrCastHeadsetGenericEvent("companion_server_broadcast_receiver_start_casting", null, null, new String[]{"companion_server_broadcast_receiver"}, stringExtra));
            BroadcastReceiver.PendingResult goAsync = goAsync();
            CoroutineScope coroutineScope = this.defaultScope;
            if (coroutineScope == null) {
                Intrinsics.throwUninitializedPropertyAccessException("defaultScope");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            BuildersKt__Builders_commonKt.launch$default(coroutineScope, null, null, new CompanionServerBroadcastReceiver$onReceive$2(this, context, stringExtra, goAsync, intent, null), 3, null);
            return;
        }
        if (Intrinsics.areEqual(action, "com.oculus.intent.action.STOP_CASTING_FROM_TWILIGHT")) {
            WithALog.DefaultImpls.logD(this, "Handling STOP_CASTING_FROM_TWILIGHT", new Object[0]);
            TelemetryLogger.Companion.getInstance(context).log(new VrCastHeadsetGenericEvent("companion_server_broadcast_receiver_stopping_casting", null, null, new String[]{"companion_server_broadcast_receiver"}, null));
            Intent action2 = new Intent().setClass(context, CastingService.class).setAction(CastingService.Action.STOP_CASTING_FROM_TWILIGHT.toString());
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(action2);
            context.startService(action2);
            return;
        }
        WithALog.DefaultImpls.logE(this, "Unrecognized action: %s", action);
    }
}

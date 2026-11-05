package com.oculus.horizon.service_media;

import android.content.BroadcastReceiver;
import android.content.Context;
import androidx.annotation.Nullable;

/* loaded from: classes2.dex */
public class CompanionServerCastBroadcastReceiver extends BroadcastReceiver {
    public static final String ACTION_START_CASTING_FROM_TWILIGHT = "com.oculus.intent.action.START_CASTING_FROM_TWILIGHT";
    public static final String ACTION_STOP_CASTING_FROM_TWILIGHT = "com.oculus.intent.action.STOP_CASTING_FROM_TWILIGHT";
    public static final String ENUM_VALUE_CLIENT_SYNC = "CLIENT_SYNC";
    public static final String ENUM_VALUE_GRAPH_QL_POLLING = "GRAPH_QL_POLLING";
    public static final String KEY_CAST_SERVER_ERROR = "cast_server_error";
    public static final String KEY_CAST_SERVER_URL = "cast_server_url";
    public static final String KEY_CAST_SESSION_ID = "cast_session_id";
    public static final String KEY_IS_ALREADY_HANDLED = "is_already_handled";
    public static final String KEY_RESPONDING_PACKAGE = "responding_package";
    public static final String KEY_SUPPORTED_SIGNALING_TRANSPORTS = "supported_signaling_transports";
    public static final String KEY_USE_WWW_SIGNALING = "use_www_signaling";
    public static final String TAG = "CompanionServerCastBroadcastReceiver";

    @Nullable
    public static OnInitResultAvailable sOnInitResultAvailable;

    /* renamed from: com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver$1, reason: invalid class name */
    public class AnonymousClass1 implements OnInitResultAvailable {
        public final /* synthetic */ CompanionServerCastBroadcastReceiver this$0;
        public final /* synthetic */ Context val$context;
        public final /* synthetic */ BroadcastReceiver.PendingResult val$pendingResult;

        public AnonymousClass1(BroadcastReceiver.PendingResult pendingResult, Context context, CompanionServerCastBroadcastReceiver companionServerCastBroadcastReceiver) {
            this.this$0 = companionServerCastBroadcastReceiver;
            this.val$context = context;
            this.val$pendingResult = pendingResult;
        }
    }

    public interface OnInitResultAvailable {
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0031  */
    @Override // android.content.BroadcastReceiver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onReceive(android.content.Context r11, android.content.Intent r12) {
        /*
            r10 = this;
            java.lang.String r3 = r12.getAction()
            java.lang.String r4 = "com.oculus.intent.action.START_CASTING_FROM_TWILIGHT"
            boolean r9 = r4.equals(r3)
            if (r9 != 0) goto L20
            java.lang.String r0 = "com.oculus.intent.action.STOP_CASTING_FROM_TWILIGHT"
            boolean r0 = r0.equals(r3)
            if (r0 != 0) goto L20
            java.lang.String r1 = com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver.TAG
            java.lang.String r0 = "Unrecognized action: "
            java.lang.String r0 = kotlin.C003303x.A02(r0, r3)
        L1c:
            android.util.Log.e(r1, r0)
        L1f:
            return
        L20:
            r0 = 1
            android.os.Bundle r1 = r10.getResultExtras(r0)
            r2 = 0
            if (r1 == 0) goto L31
            java.lang.String r0 = "is_already_handled"
            boolean r0 = r1.getBoolean(r0, r2)
            r8 = 1
            if (r0 != 0) goto L32
        L31:
            r8 = 0
        L32:
            java.lang.String r0 = "supported_signaling_transports"
            java.util.ArrayList r5 = r12.getStringArrayListExtra(r0)
            if (r5 != 0) goto L4d
            java.lang.String r0 = "GRAPH_QL_POLLING"
            java.util.List r5 = java.util.Collections.singletonList(r0)
        L40:
            r1 = 0
        L41:
            int r0 = r5.size()
            if (r1 >= r0) goto L51
            r5.get(r1)
            int r1 = r1 + 1
            goto L41
        L4d:
            r5.size()
            goto L40
        L51:
            java.util.Iterator r7 = r5.iterator()
        L55:
            boolean r0 = r7.hasNext()
            if (r0 == 0) goto Lec
            java.lang.String r6 = kotlin.AnonymousClass000.A0Z(r7)
            int r1 = r6.hashCode()
            r0 = -1811609296(0xffffffff94050930, float:-6.716596E-27)
            if (r1 == r0) goto L82
            r0 = 2008812175(0x77bc0a8f, float:7.627859E33)
            if (r1 != r0) goto L9d
            java.lang.String r0 = "CLIENT_SYNC"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L9d
            com.oculus.deviceconfigclient.DeviceConfigClient r1 = com.oculus.deviceconfigclient.DeviceConfigHolder.A00(r11)
            java.lang.String r0 = "oculus_casting:cast_to_twilight_client_sync_signaling"
            boolean r0 = r1.A0J(r0)
            if (r0 == 0) goto L55
            return
        L82:
            java.lang.String r0 = "GRAPH_QL_POLLING"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L9d
            com.oculus.deviceconfigclient.DeviceConfigClient r1 = com.oculus.deviceconfigclient.DeviceConfigHolder.A00(r11)
            java.lang.String r0 = "oculus_casting:cast_to_twilight_graph_ql_polling_signaling"
            boolean r0 = r1.A0J(r0)
            if (r0 != 0) goto L1f
            if (r8 == 0) goto Lab
            java.lang.String r1 = com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver.TAG
            java.lang.String r0 = "Metacam is not enabled with GraphQlPolling. But intent is already handled. Skipping Horizon."
            goto L1c
        L9d:
            java.lang.String r5 = com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver.TAG
            java.lang.String r1 = "Unsupported or invalid transport by Metacam: "
            java.lang.String r0 = ". Checking next listed transport if any."
            java.lang.String r0 = kotlin.C003303x.A09(r1, r6, r0)
            android.util.Log.e(r5, r0)
            goto L55
        Lab:
            if (r9 == 0) goto Ld3
            java.lang.String r3 = "use_www_signaling"
            boolean r2 = r12.getBooleanExtra(r3, r2)
            java.lang.Class<com.oculus.horizon.service_media.OVRMediaService> r0 = com.oculus.horizon.service_media.OVRMediaService.class
            android.content.Intent r1 = new android.content.Intent
            r1.<init>(r11, r0)
            java.lang.String r0 = "message_type"
            android.content.Intent r0 = r1.putExtra(r0, r4)
            android.content.Intent r0 = r0.putExtra(r3, r2)
            r11.startService(r0)
            android.content.BroadcastReceiver$PendingResult r1 = r10.goAsync()
            com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver$1 r0 = new com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver$1
            r0.<init>(r1, r11, r10)
            com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver.sOnInitResultAvailable = r0
            return
        Ld3:
            java.lang.String r2 = "com.oculus.intent.action.STOP_CASTING_FROM_TWILIGHT"
            boolean r0 = r2.equals(r3)
            if (r0 == 0) goto L1f
            java.lang.Class<com.oculus.horizon.service_media.OVRMediaService> r0 = com.oculus.horizon.service_media.OVRMediaService.class
            android.content.Intent r1 = new android.content.Intent
            r1.<init>(r11, r0)
            java.lang.String r0 = "message_type"
            android.content.Intent r0 = r1.putExtra(r0, r2)
            r11.startService(r0)
            return
        Lec:
            java.lang.String r1 = com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver.TAG
            java.lang.String r0 = "Didn't find any supported transport by Metacam."
            goto L1c
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver.onReceive(android.content.Context, android.content.Intent):void");
    }
}

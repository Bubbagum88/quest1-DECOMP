package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;
import kotlin.C04950tQ;
import kotlin.C0LP;
import kotlin.InterfaceC04880pk;

@SuppressLint({"AvoidSubClassing", "BadSuperClassSecureBroadcastReceiver.OculusSecureBroadcastReceiverBase"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigClientReceiver extends C04950tQ {
    public static final String TAG = "DeviceConfigClientReceiver";

    public static class SetClientValuesAction implements InterfaceC04880pk {
        public static final String GENERIC_ERROR = "Some error occurred.";
        public static final long NO_SERVICE_PUSH_ID = -1;
        public static final boolean TRACE_FLAG = false;
        public static boolean sDebugFlag;

        public static void A00(String str, StringBuilder sb) {
            if (sDebugFlag) {
                C0LP.A0H(DeviceConfigClientReceiver.TAG, str);
            } else {
                C0LP.A0H(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
            sb.append(str);
            sb.append(LogCatCollector.NEWLINE);
        }

        /* JADX WARN: Removed duplicated region for block: B:26:0x0097 A[Catch: Exception -> 0x00c5, all -> 0x00fe, TryCatch #3 {Exception -> 0x00c5, blocks: (B:24:0x008d, B:26:0x0097, B:28:0x00a9, B:29:0x00ae, B:31:0x00b7, B:33:0x00bf), top: B:60:0x008d, outer: #5 }] */
        /* JADX WARN: Removed duplicated region for block: B:33:0x00bf A[Catch: Exception -> 0x00c5, all -> 0x00fe, TRY_LEAVE, TryCatch #3 {Exception -> 0x00c5, blocks: (B:24:0x008d, B:26:0x0097, B:28:0x00a9, B:29:0x00ae, B:31:0x00b7, B:33:0x00bf), top: B:60:0x008d, outer: #5 }] */
        @Override // kotlin.InterfaceC04880pk
        @android.annotation.SuppressLint({"CatchGeneralException", "LogMethodNoExceptionInCatch"})
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onReceive(android.content.Context r26, android.content.Intent r27, kotlin.InterfaceC04870pf r28) {
            /*
                Method dump skipped, instructions count: 300
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientReceiver.SetClientValuesAction.onReceive(android.content.Context, android.content.Intent, X.0pf):void");
        }
    }

    public DeviceConfigClientReceiver() {
        super(new SetClientValuesAction(), Constants.DC_SET_CLIENT_VALUES_ACTION);
    }
}

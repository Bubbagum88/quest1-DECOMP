package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;
import kotlin.AnonymousClass086;
import kotlin.C0Qr;
import kotlin.InterfaceC06570lz;

@SuppressLint({"AvoidSubClassing", "BadSuperClassSecureBroadcastReceiver.OculusSecureBroadcastReceiverBase"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigClientReceiver extends AnonymousClass086 {
    public static final String TAG = "DeviceConfigClientReceiver";

    public static class SetClientValuesAction implements InterfaceC06570lz {
        public static final String GENERIC_ERROR = "Some error occurred.";
        public static final long NO_SERVICE_PUSH_ID = -1;
        public static final boolean TRACE_FLAG = false;
        public static boolean sDebugFlag;

        public static void A00(String str, StringBuilder sb) {
            if (sDebugFlag) {
                C0Qr.A0D(DeviceConfigClientReceiver.TAG, str);
            } else {
                C0Qr.A0D(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
            sb.append(str);
            sb.append(LogCatCollector.NEWLINE);
        }

        /* JADX WARN: Removed duplicated region for block: B:26:0x0094 A[Catch: Exception -> 0x00c2, all -> 0x00f9, TryCatch #5 {Exception -> 0x00c2, blocks: (B:24:0x008a, B:26:0x0094, B:28:0x00a6, B:29:0x00ab, B:31:0x00b4, B:33:0x00bc), top: B:63:0x008a, outer: #2 }] */
        /* JADX WARN: Removed duplicated region for block: B:33:0x00bc A[Catch: Exception -> 0x00c2, all -> 0x00f9, TRY_LEAVE, TryCatch #5 {Exception -> 0x00c2, blocks: (B:24:0x008a, B:26:0x0094, B:28:0x00a6, B:29:0x00ab, B:31:0x00b4, B:33:0x00bc), top: B:63:0x008a, outer: #2 }] */
        @Override // kotlin.InterfaceC06570lz
        @android.annotation.SuppressLint({"CatchGeneralException", "LogMethodNoExceptionInCatch"})
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onReceive(android.content.Context r26, android.content.Intent r27, kotlin.InterfaceC06560ly r28) {
            /*
                Method dump skipped, instructions count: 293
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientReceiver.SetClientValuesAction.onReceive(android.content.Context, android.content.Intent, X.0ly):void");
        }
    }

    public DeviceConfigClientReceiver() {
        super(new SetClientValuesAction(), Constants.DC_SET_CLIENT_VALUES_ACTION);
    }
}

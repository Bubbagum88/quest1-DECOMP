package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.receiver.ActionReceiver;
import com.facebook.secure.receiver.DynamicSecureBroadcastReceiver;

@SuppressLint({"AvoidSubClassing", "BadSuperClassSecureBroadcastReceiver.OculusSecureBroadcastReceiverBase"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientReceiver extends DynamicSecureBroadcastReceiver {
    static final String TAG = "DeviceConfigClientReceiver";

    public DeviceConfigClientReceiver() {
        super("oculus.intent.action.DC_SET_CLIENT_VALUES", new SetClientValuesAction());
    }

    public static class SetClientValuesAction implements ActionReceiver {
        private static boolean sDebugFlag = false;

        private static void debugLog(String str) {
            if (sDebugFlag) {
                BLog.w(DeviceConfigClientReceiver.TAG, str);
            }
        }

        private static void errorLog(String str) {
            if (sDebugFlag) {
                BLog.e(DeviceConfigClientReceiver.TAG, str);
            } else {
                BLog.e(DeviceConfigClientReceiver.TAG, "Some error occurred.");
            }
        }

        private static void errorLog(Exception exc, String str) {
            if (sDebugFlag) {
                BLog.e(DeviceConfigClientReceiver.TAG, exc, str);
            } else {
                BLog.e(DeviceConfigClientReceiver.TAG, "Some error occurred.");
            }
        }

        private static void processError(StringBuilder sb, String str) {
            errorLog(str);
            sb.append(str);
            sb.append("\n");
        }

        private static void processException(StringBuilder sb, String str, Exception exc) {
            processError(sb, str);
            sb.append(exc);
            sb.append("\n");
        }

        /* JADX WARN: Removed duplicated region for block: B:31:0x0068  */
        /* JADX WARN: Removed duplicated region for block: B:32:0x006a  */
        /* JADX WARN: Removed duplicated region for block: B:34:0x006d  */
        /* JADX WARN: Removed duplicated region for block: B:45:0x0099 A[Catch: all -> 0x0057, Exception -> 0x00c5, TryCatch #7 {Exception -> 0x00c5, blocks: (B:43:0x008f, B:45:0x0099, B:46:0x00bf), top: B:77:0x008f, outer: #4 }] */
        /* JADX WARN: Removed duplicated region for block: B:46:0x00bf A[Catch: all -> 0x0057, Exception -> 0x00c5, TRY_LEAVE, TryCatch #7 {Exception -> 0x00c5, blocks: (B:43:0x008f, B:45:0x0099, B:46:0x00bf), top: B:77:0x008f, outer: #4 }] */
        @Override // com.facebook.secure.receiver.ActionReceiver
        @android.annotation.SuppressLint({"CatchGeneralException", "LogMethodNoExceptionInCatch"})
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onReceive$223cdabb(android.content.Context r14, android.content.Intent r15) throws java.lang.Throwable {
            /*
                Method dump skipped, instructions count: 250
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientReceiver.SetClientValuesAction.onReceive$223cdabb(android.content.Context, android.content.Intent):void");
        }
    }
}

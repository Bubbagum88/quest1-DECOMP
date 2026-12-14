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
    private static final String TAG = "DeviceConfigClientReceiver";

    public DeviceConfigClientReceiver() {
        super("oculus.intent.action.DC_SET_CLIENT_VALUES", new SetClientValuesAction());
    }

    public static class SetClientValuesAction implements ActionReceiver {
        private static boolean sDebugFlag = false;

        /* JADX WARN: Removed duplicated region for block: B:23:0x0068  */
        /* JADX WARN: Removed duplicated region for block: B:36:0x0094 A[Catch: all -> 0x0059, Exception -> 0x00c0, TryCatch #0 {Exception -> 0x00c0, blocks: (B:34:0x008a, B:36:0x0094, B:44:0x00ba), top: B:33:0x008a, outer: #6 }] */
        /* JADX WARN: Removed duplicated region for block: B:44:0x00ba A[Catch: all -> 0x0059, Exception -> 0x00c0, TRY_LEAVE, TryCatch #0 {Exception -> 0x00c0, blocks: (B:34:0x008a, B:36:0x0094, B:44:0x00ba), top: B:33:0x008a, outer: #6 }] */
        @Override // com.facebook.secure.receiver.ActionReceiver
        @android.annotation.SuppressLint({"CatchGeneralException", "LogMethodNoExceptionInCatch"})
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onReceive$223cdabb(android.content.Context r14, android.content.Intent r15) {
            /*
                Method dump skipped, instructions count: 245
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientReceiver.SetClientValuesAction.onReceive$223cdabb(android.content.Context, android.content.Intent):void");
        }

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
    }
}

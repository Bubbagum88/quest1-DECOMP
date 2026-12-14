package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.facebook.acra.LogCatCollector;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.receiver.BroadcastReceiverLike;
import com.facebook.secure.receiver.DynamicSecureBroadcastReceiver;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;

@SuppressLint({"AvoidSubClassing", "BadSuperClassSecureBroadcastReceiver.OculusSecureBroadcastReceiverBase"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientReceiver extends DynamicSecureBroadcastReceiver {
    public static final String TAG = "DeviceConfigClientReceiver";

    @Nullsafe(Nullsafe.Mode.LOCAL)
    @Deprecated
    public static class SetClientValuesAction {
        public static boolean sDebugFlag;

        public static void debugLog(String str) {
            if (sDebugFlag) {
                BLog.w(DeviceConfigClientReceiver.TAG, str);
            }
        }

        public static void errorLog(Exception exc, String str) {
            if (sDebugFlag) {
                BLog.e(DeviceConfigClientReceiver.TAG, exc, str);
            } else {
                BLog.e(DeviceConfigClientReceiver.TAG, "Some error occurred.");
            }
        }

        @SuppressLint({"CatchGeneralException", "LogMethodNoExceptionInCatch"})
        public void onReceive(Context context, Intent intent, BroadcastReceiverLike broadcastReceiverLike) {
            long currentTimeMillis = System.currentTimeMillis();
            StringBuilder sb = new StringBuilder();
            long j = -1;
            boolean z = false;
            try {
                Bundle extras = intent.getExtras();
                if (extras == null) {
                    processError(sb, "Could not get the bundle extras from intent");
                    try {
                        DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, -1L, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, false, false, sb.toString());
                    } catch (Exception e) {
                        errorLog(e, "Exception when sending telemetry logs.");
                    }
                    sDebugFlag = false;
                    return;
                }
                try {
                    z = extras.getBoolean("atm");
                    if (z) {
                        sDebugFlag = true;
                    }
                } catch (Exception e2) {
                    processException(sb, "Could not get isInAutomation value, default is false", e2);
                }
                try {
                    j = extras.getLong("id", -1L);
                } catch (Exception e3) {
                    processException(sb, "Could not get service push id, default is -1", e3);
                }
                boolean z2 = false;
                if (DeviceConfigClientBase.sInUse.get() != 0) {
                    if (!z) {
                        processError(sb, "Client is in use and not in automation, will not write to storage.");
                        try {
                            DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, false, z, sb.toString());
                        } catch (Exception e4) {
                            errorLog(e4, "Exception when sending telemetry logs.");
                        }
                        sDebugFlag = false;
                        return;
                    }
                    debugLog("In automation mode. Will force write to storage");
                }
                try {
                    StorageInternalRepresentation storageInternalRepresentation = (StorageInternalRepresentation) extras.getSerializable("ir");
                    if (storageInternalRepresentation != null) {
                        debugLog("Received InternalRepresentation push from service - " + storageInternalRepresentation.Params.size() + " params");
                        ConfigStorageCache.writeRepresentationToStorageCache(context, storageInternalRepresentation);
                        debugLog("Wrote InternalRepresentation to storage asynchronously");
                        z2 = true;
                    } else {
                        processError(sb, "Could not deserialize the InternalRepresentation");
                    }
                } catch (Exception e5) {
                    processException(sb, "Could not write the InternalRepresentation to storage", e5);
                }
                try {
                    DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, z2, z, sb.toString());
                } catch (Exception e6) {
                    errorLog(e6, "Exception when sending telemetry logs.");
                }
                sDebugFlag = false;
            } catch (Throwable th) {
                try {
                    DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, false, z, sb.toString());
                } catch (Exception e7) {
                    errorLog(e7, "Exception when sending telemetry logs.");
                }
                sDebugFlag = false;
                throw th;
            }
        }

        public static void processError(StringBuilder sb, String str) {
            if (sDebugFlag) {
                BLog.e(DeviceConfigClientReceiver.TAG, str);
            } else {
                BLog.e(DeviceConfigClientReceiver.TAG, "Some error occurred.");
            }
            sb.append(str);
            sb.append(LogCatCollector.NEWLINE);
        }

        public static void processException(StringBuilder sb, String str, Exception exc) {
            processError(sb, str);
            sb.append(exc);
            sb.append(LogCatCollector.NEWLINE);
        }
    }

    public DeviceConfigClientReceiver() {
        super("oculus.intent.action.DC_SET_CLIENT_VALUES", new SetClientValuesAction());
    }
}

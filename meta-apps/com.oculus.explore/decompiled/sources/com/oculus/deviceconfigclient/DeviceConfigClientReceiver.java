package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.facebook.common.time.SystemClock;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.receiver.ActionReceiver;
import com.facebook.secure.receiver.BroadcastReceiverLike;
import com.facebook.secure.receiver.DynamicSecureBroadcastReceiver;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;

@SuppressLint({"AvoidSubClassing", "BadSuperClassSecureBroadcastReceiver.OculusSecureBroadcastReceiverBase"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientReceiver extends DynamicSecureBroadcastReceiver {
    private static final String TAG = "DeviceConfigClientReceiver";

    public DeviceConfigClientReceiver() {
        super(Constants.DC_SET_CLIENT_VALUES_ACTION, new SetClientValuesAction());
    }

    public static class SetClientValuesAction implements ActionReceiver {
        private static final String GENERIC_ERROR = "Some error occurred.";
        private static final long NO_SERVICE_PUSH_ID = -1;
        private static final boolean TRACE_FLAG = false;
        private static boolean sDebugFlag = false;

        private static void logInternalRepresentation(StorageInternalRepresentation storageInternalRepresentation) {
        }

        @Override // com.facebook.secure.receiver.ActionReceiver
        @SuppressLint({"CatchGeneralException", "LogMethodNoExceptionInCatch"})
        public void onReceive(Context context, Intent intent, BroadcastReceiverLike broadcastReceiverLike) {
            boolean z;
            SystemClock systemClock = SystemClock.get();
            long now = systemClock.now();
            StringBuilder sb = new StringBuilder();
            long j = -1;
            boolean z2 = false;
            boolean z3 = false;
            try {
                Bundle extras = intent.getExtras();
                if (extras == null) {
                    processError(sb, "Could not get the bundle extras from intent");
                    try {
                        DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, -1L, now, systemClock.now() - now, false, false, sb.toString());
                    } catch (Exception e) {
                        errorLog(e, "Exception when sending telemetry logs.");
                    }
                    resetDebugFlag();
                    return;
                }
                try {
                    try {
                        z3 = extras.getBoolean(Constants.INTENT_EXTRA_IS_IN_AUTOMATION);
                        updateDebugFlag(z3);
                    } catch (Exception e2) {
                        processException(sb, "Could not get isInAutomation value, default is false", e2);
                    }
                    z = z3;
                    try {
                        try {
                            j = extras.getLong("id", -1L);
                        } catch (Throwable th) {
                            th = th;
                            try {
                                DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, now, systemClock.now() - now, false, z, sb.toString());
                            } catch (Exception e3) {
                                errorLog(e3, "Exception when sending telemetry logs.");
                            }
                            resetDebugFlag();
                            throw th;
                        }
                    } catch (Exception e4) {
                        processException(sb, "Could not get service push id, default is -1", e4);
                    }
                    if (DeviceConfigClient.isInUse()) {
                        if (!z) {
                            processError(sb, "Client is in use and not in automation, will not write to storage.");
                            try {
                                DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, now, systemClock.now() - now, false, z, sb.toString());
                            } catch (Exception e5) {
                                errorLog(e5, "Exception when sending telemetry logs.");
                            }
                            resetDebugFlag();
                            return;
                        }
                        debugLog("In automation mode. Will force write to storage");
                    }
                    try {
                        StorageInternalRepresentation storageInternalRepresentation = (StorageInternalRepresentation) extras.getSerializable(Constants.INTENT_EXTRA_INTERNAL_REPRESENTATION);
                        if (storageInternalRepresentation != null) {
                            debugLog("Received InternalRepresentation push from service - " + storageInternalRepresentation.Params.size() + " params");
                            logInternalRepresentation(storageInternalRepresentation);
                            ConfigStorageCache.writeRepresentationToStorageCache(context, storageInternalRepresentation);
                            debugLog("Wrote InternalRepresentation to storage asynchronously");
                            z2 = true;
                        } else {
                            processError(sb, "Could not deserialize the InternalRepresentation");
                        }
                    } catch (Exception e6) {
                        processException(sb, "Could not write the InternalRepresentation to storage", e6);
                    }
                    try {
                        DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, now, systemClock.now() - now, z2, z, sb.toString());
                    } catch (Exception e7) {
                        errorLog(e7, "Exception when sending telemetry logs.");
                    }
                    resetDebugFlag();
                } catch (Throwable th2) {
                    th = th2;
                    z = z3;
                    DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, now, systemClock.now() - now, false, z, sb.toString());
                    resetDebugFlag();
                    throw th;
                }
            } catch (Throwable th3) {
                th = th3;
                z = false;
            }
        }

        private static void resetDebugFlag() {
            sDebugFlag = false;
        }

        private static void updateDebugFlag(boolean z) {
            if (z) {
                sDebugFlag = true;
            }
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
                BLog.e(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
        }

        private static void errorLog(Exception exc, String str) {
            if (sDebugFlag) {
                BLog.e(DeviceConfigClientReceiver.TAG, exc, str);
            } else {
                BLog.e(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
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

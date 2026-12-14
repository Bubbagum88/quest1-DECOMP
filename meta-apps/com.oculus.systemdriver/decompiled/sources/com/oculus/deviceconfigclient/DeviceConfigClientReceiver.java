package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.facebook.common.time.Clock;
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
    private static final String TAG = DeviceConfigClientReceiver.class.getSimpleName();

    public DeviceConfigClientReceiver() {
        super(Constants.DC_SET_CLIENT_VALUES_ACTION, new SetClientValuesAction());
    }

    public static class SetClientValuesAction implements ActionReceiver {
        private static final String GENERIC_ERROR = "Some error occurred.";
        private static final long NO_SERVICE_PUSH_ID = -1;
        private static final boolean TRACE_FLAG = false;
        private static boolean sDebugFlag = false;

        @Override // com.facebook.secure.receiver.ActionReceiver
        @SuppressLint({"CatchGeneralException", "LogMethodNoExceptionInCatch"})
        public void onReceive(Context context, Intent intent, BroadcastReceiverLike receiver) {
            long receiveTimeMillis;
            long servicePushId;
            StringBuilder errors;
            Throwable th;
            long finishTime;
            Clock clock = SystemClock.get();
            long receiveTimeMillis2 = clock.now();
            boolean storageWriteSuccess = false;
            StringBuilder errors2 = new StringBuilder();
            boolean isInAutomation = false;
            try {
                Bundle bundle = intent.getExtras();
                if (bundle == null) {
                    try {
                        processError(errors2, "Could not get the bundle extras from intent");
                        try {
                            finishTime = clock.now();
                        } catch (Exception e) {
                            e = e;
                        }
                        try {
                            DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, -1L, receiveTimeMillis2, finishTime - receiveTimeMillis2, false, false, errors2.toString());
                        } catch (Exception e2) {
                            e = e2;
                            errorLog(e, "Exception when sending telemetry logs.");
                            resetDebugFlag();
                            return;
                        }
                        resetDebugFlag();
                        return;
                    } catch (Throwable th2) {
                        th = th2;
                        receiveTimeMillis = receiveTimeMillis2;
                        servicePushId = -1;
                        errors = errors2;
                        th = th;
                        try {
                            long finishTime2 = clock.now();
                            DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, servicePushId, receiveTimeMillis, finishTime2 - receiveTimeMillis, storageWriteSuccess, isInAutomation, errors.toString());
                        } catch (Exception e3) {
                            errorLog(e3, "Exception when sending telemetry logs.");
                        }
                        resetDebugFlag();
                        throw th;
                    }
                }
                receiveTimeMillis = receiveTimeMillis2;
                servicePushId = -1;
                errors = errors2;
                try {
                    try {
                        isInAutomation = bundle.getBoolean(Constants.INTENT_EXTRA_IS_IN_AUTOMATION);
                        updateDebugFlag(isInAutomation);
                    } catch (Exception e4) {
                        processException(errors, "Could not get isInAutomation value, default is false", e4);
                    }
                    try {
                        long servicePushId2 = bundle.getLong(Constants.INTENT_EXTRA_PUSH_IDENTIFIER, -1L);
                        servicePushId = servicePushId2;
                    } catch (Exception e5) {
                        processException(errors, "Could not get service push id, default is -1", e5);
                    }
                    if (DeviceConfigClient.isInUse()) {
                        if (!isInAutomation) {
                            processError(errors, "Client is in use and not in automation, will not write to storage.");
                            try {
                                long finishTime3 = clock.now();
                                DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, servicePushId, receiveTimeMillis, finishTime3 - receiveTimeMillis, false, isInAutomation, errors.toString());
                            } catch (Exception e6) {
                                errorLog(e6, "Exception when sending telemetry logs.");
                            }
                            resetDebugFlag();
                            return;
                        }
                        debugLog("In automation mode. Will force write to storage");
                    }
                } catch (Throwable th3) {
                    th = th3;
                    th = th;
                    long finishTime22 = clock.now();
                    DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, servicePushId, receiveTimeMillis, finishTime22 - receiveTimeMillis, storageWriteSuccess, isInAutomation, errors.toString());
                    resetDebugFlag();
                    throw th;
                }
                try {
                    try {
                        StorageInternalRepresentation internalRepresentation = (StorageInternalRepresentation) bundle.getSerializable(Constants.INTENT_EXTRA_INTERNAL_REPRESENTATION);
                        try {
                            if (internalRepresentation != null) {
                                debugLog("Received InternalRepresentation push from service - " + internalRepresentation.Params.size() + " params");
                                logInternalRepresentation(internalRepresentation);
                                ConfigStorageCache.writeRepresentationToStorageCache(context, internalRepresentation);
                                debugLog("Wrote InternalRepresentation to storage asynchronously");
                                storageWriteSuccess = true;
                            } else {
                                processError(errors, "Could not deserialize the InternalRepresentation");
                            }
                        } catch (Exception e7) {
                            processException(errors, "Could not write the InternalRepresentation to storage", e7);
                        }
                    } catch (Exception e8) {
                        processException(errors, "Could not write the InternalRepresentation to storage", e8);
                    }
                    try {
                        long finishTime4 = clock.now();
                        DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, servicePushId, receiveTimeMillis, finishTime4 - receiveTimeMillis, storageWriteSuccess, isInAutomation, errors.toString());
                    } catch (Exception e9) {
                        errorLog(e9, "Exception when sending telemetry logs.");
                    }
                    resetDebugFlag();
                } catch (Throwable th4) {
                    th = th4;
                    th = th;
                    long finishTime222 = clock.now();
                    DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, servicePushId, receiveTimeMillis, finishTime222 - receiveTimeMillis, storageWriteSuccess, isInAutomation, errors.toString());
                    resetDebugFlag();
                    throw th;
                }
            } catch (Throwable th5) {
                th = th5;
                receiveTimeMillis = receiveTimeMillis2;
                servicePushId = -1;
                errors = errors2;
            }
        }

        private static void resetDebugFlag() {
            sDebugFlag = false;
        }

        private static void updateDebugFlag(boolean isInAutomation) {
            if (isInAutomation) {
                sDebugFlag = true;
            }
        }

        private static void logInternalRepresentation(StorageInternalRepresentation internalRepresentation) {
        }

        private static void debugLog(String message) {
            if (sDebugFlag) {
                BLog.w(DeviceConfigClientReceiver.TAG, message);
            }
        }

        private static void errorLog(String message) {
            if (sDebugFlag) {
                BLog.e(DeviceConfigClientReceiver.TAG, message);
            } else {
                BLog.e(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
        }

        private static void errorLog(Exception exception, String message) {
            if (sDebugFlag) {
                BLog.e(DeviceConfigClientReceiver.TAG, exception, message);
            } else {
                BLog.e(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
        }

        private static void processError(StringBuilder errorsBuilder, String message) {
            errorLog(message);
            errorsBuilder.append(message);
            errorsBuilder.append("\n");
        }

        private static void processException(StringBuilder errorsBuilder, String message, Exception exception) {
            processError(errorsBuilder, message);
            errorsBuilder.append(exception);
            errorsBuilder.append("\n");
        }
    }
}

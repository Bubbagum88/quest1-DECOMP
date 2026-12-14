package com.oculus.deviceconfigclient;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import kotlin.AnonymousClass001;
import kotlin.C01730Hu;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C15J;
import kotlin.C15K;

@SuppressLint({"AvoidSubClassing", "BadSuperClassSecureBroadcastReceiver.OculusSecureBroadcastReceiverBase"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientReceiver extends C01730Hu {
    public static final String TAG = "DeviceConfigClientReceiver";

    public static class SetClientValuesAction implements C15J {
        public static final String GENERIC_ERROR = "Some error occurred.";
        public static final long NO_SERVICE_PUSH_ID = -1;
        public static final boolean TRACE_FLAG = false;
        public static boolean sDebugFlag;

        public static void logInternalRepresentation(StorageInternalRepresentation storageInternalRepresentation) {
        }

        public static void resetDebugFlag() {
            sDebugFlag = false;
        }

        public static void debugLog(String str) {
            if (sDebugFlag) {
                C0P1.A02(DeviceConfigClientReceiver.TAG, str);
            }
        }

        public static void errorLog(String str) {
            if (sDebugFlag) {
                C0P1.A01(DeviceConfigClientReceiver.TAG, str);
            } else {
                C0P1.A01(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
        }

        public static void updateDebugFlag(boolean z) {
            if (z) {
                sDebugFlag = true;
            }
        }

        @Override // kotlin.C15J
        @SuppressLint({"CatchGeneralException", "LogMethodNoExceptionInCatch"})
        public void onReceive(Context context, Intent intent, C15K c15k) {
            long currentTimeMillis = System.currentTimeMillis();
            StringBuilder A0g = AnonymousClass001.A0g();
            long j = -1;
            boolean z = false;
            try {
                Bundle extras = intent.getExtras();
                try {
                    if (extras == null) {
                        processError(A0g, "Could not get the bundle extras from intent");
                        DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, -1L, currentTimeMillis, AnonymousClass001.A07(currentTimeMillis), false, false, A0g.toString());
                    } else {
                        try {
                            z = extras.getBoolean(Constants.INTENT_EXTRA_IS_IN_AUTOMATION);
                            updateDebugFlag(z);
                        } catch (Exception e) {
                            processException(A0g, "Could not get isInAutomation value, default is false", e);
                        }
                        try {
                            j = extras.getLong("id", -1L);
                        } catch (Exception e2) {
                            processException(A0g, "Could not get service push id, default is -1", e2);
                        }
                        boolean z2 = false;
                        if (DeviceConfigClientBase.isInUse()) {
                            if (z) {
                                debugLog("In automation mode. Will force write to storage");
                            } else {
                                processError(A0g, "Client is in use and not in automation, will not write to storage.");
                                DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, currentTimeMillis, AnonymousClass001.A07(currentTimeMillis), false, z, A0g.toString());
                            }
                        }
                        try {
                            StorageInternalRepresentation storageInternalRepresentation = (StorageInternalRepresentation) extras.getSerializable(Constants.INTENT_EXTRA_INTERNAL_REPRESENTATION);
                            if (storageInternalRepresentation != null) {
                                debugLog(C03K.A09("Received InternalRepresentation push from service - ", " params", storageInternalRepresentation.Params.size()));
                                ConfigStorageCache.writeRepresentationToStorageCache(context, storageInternalRepresentation);
                                debugLog("Wrote InternalRepresentation to storage asynchronously");
                                z2 = true;
                            } else {
                                processError(A0g, "Could not deserialize the InternalRepresentation");
                            }
                        } catch (Exception e3) {
                            processException(A0g, "Could not write the InternalRepresentation to storage", e3);
                        }
                        DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, currentTimeMillis, AnonymousClass001.A07(currentTimeMillis), z2, z, A0g.toString());
                    }
                } catch (Exception e4) {
                    errorLog(e4, "Exception when sending telemetry logs.");
                }
                sDebugFlag = false;
            } catch (Throwable th) {
                try {
                    DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, currentTimeMillis, AnonymousClass001.A07(currentTimeMillis), false, z, A0g.toString());
                } catch (Exception e5) {
                    errorLog(e5, "Exception when sending telemetry logs.");
                }
                sDebugFlag = false;
                throw th;
            }
        }

        public static void processError(StringBuilder sb, String str) {
            errorLog(str);
            sb.append(str);
            sb.append(LogCatCollector.NEWLINE);
        }

        public static void processException(StringBuilder sb, String str, Exception exc) {
            processError(sb, str);
            sb.append(exc);
            sb.append(LogCatCollector.NEWLINE);
        }

        public static void errorLog(Exception exc, String str) {
            if (sDebugFlag) {
                C0P1.A05(DeviceConfigClientReceiver.TAG, str, exc);
            } else {
                C0P1.A01(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
        }
    }

    public DeviceConfigClientReceiver() {
        super(Constants.DC_SET_CLIENT_VALUES_ACTION, new SetClientValuesAction());
    }
}

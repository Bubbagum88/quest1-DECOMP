package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C01120Az;
import X.C0BT;
import X.C0BY;
import X.C0H2;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;

/* loaded from: classes.dex */
public class DeviceConfigClientReceiver extends C01120Az {
    public static final String TAG = "DeviceConfigClientReceiver";

    public class SetClientValuesAction implements C0BT {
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
                C0H2.A02(DeviceConfigClientReceiver.TAG, str);
            }
        }

        public static void errorLog(Exception exc, String str) {
            if (sDebugFlag) {
                C0H2.A04(DeviceConfigClientReceiver.TAG, str, exc);
            } else {
                C0H2.A01(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
        }

        public static void updateDebugFlag(boolean z) {
            if (z) {
                sDebugFlag = true;
            }
        }

        @Override // X.C0BT
        public void onReceive(Context context, Intent intent, C0BY c0by) {
            long currentTimeMillis = System.currentTimeMillis();
            StringBuilder A0e = AnonymousClass000.A0e();
            long j = -1;
            boolean z = false;
            try {
                Bundle extras = intent.getExtras();
                try {
                    if (extras == null) {
                        processError(A0e, "Could not get the bundle extras from intent");
                        DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, -1L, currentTimeMillis, AnonymousClass001.A03(currentTimeMillis), false, false, A0e.toString());
                    } else {
                        try {
                            z = extras.getBoolean(Constants.INTENT_EXTRA_IS_IN_AUTOMATION);
                            updateDebugFlag(z);
                        } catch (Exception e) {
                            processException(A0e, "Could not get isInAutomation value, default is false", e);
                        }
                        try {
                            j = extras.getLong("id", -1L);
                        } catch (Exception e2) {
                            processException(A0e, "Could not get service push id, default is -1", e2);
                        }
                        boolean z2 = false;
                        if (DeviceConfigClientBase.isInUse()) {
                            if (z) {
                                debugLog("In automation mode. Will force write to storage");
                            } else {
                                processError(A0e, "Client is in use and not in automation, will not write to storage.");
                                DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, currentTimeMillis, AnonymousClass001.A03(currentTimeMillis), false, z, A0e.toString());
                            }
                        }
                        try {
                            StorageInternalRepresentation storageInternalRepresentation = (StorageInternalRepresentation) extras.getSerializable(Constants.INTENT_EXTRA_INTERNAL_REPRESENTATION);
                            if (storageInternalRepresentation != null) {
                                debugLog(C000200j.A07(storageInternalRepresentation.Params.size(), "Received InternalRepresentation push from service - ", " params"));
                                ConfigStorageCache.writeRepresentationToStorageCache(context, storageInternalRepresentation);
                                debugLog("Wrote InternalRepresentation to storage asynchronously");
                                z2 = true;
                            } else {
                                processError(A0e, "Could not deserialize the InternalRepresentation");
                            }
                        } catch (Exception e3) {
                            processException(A0e, "Could not write the InternalRepresentation to storage", e3);
                        }
                        DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, currentTimeMillis, AnonymousClass001.A03(currentTimeMillis), z2, z, A0e.toString());
                    }
                } catch (Exception e4) {
                    errorLog(e4, "Exception when sending telemetry logs.");
                }
                sDebugFlag = false;
            } catch (Throwable th) {
                try {
                    DeviceConfigTelemetryLogger.logClientProcessesServicePush(context, j, currentTimeMillis, AnonymousClass001.A03(currentTimeMillis), false, z, A0e.toString());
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
            sb.append("\n");
        }

        public static void processException(StringBuilder sb, String str, Exception exc) {
            processError(sb, str);
            sb.append(exc);
            sb.append("\n");
        }

        public static void errorLog(String str) {
            if (sDebugFlag) {
                C0H2.A01(DeviceConfigClientReceiver.TAG, str);
            } else {
                C0H2.A01(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
        }
    }

    public DeviceConfigClientReceiver() {
        super(Constants.DC_SET_CLIENT_VALUES_ACTION, new SetClientValuesAction());
    }
}

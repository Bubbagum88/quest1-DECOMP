package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import X.C02010zW;
import X.C0Ki;
import X.C0WW;
import X.C0rb;
import X.InterfaceC01170rc;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;

/* loaded from: classes2.dex */
public class DeviceConfigClientReceiver extends C0WW {
    public static final String TAG = "DeviceConfigClientReceiver";

    public class SetClientValuesAction implements C0rb {
        public static final String GENERIC_ERROR = "Some error occurred.";
        public static final long NO_SERVICE_PUSH_ID = -1;
        public static final boolean TRACE_FLAG = false;
        public static boolean sDebugFlag;

        public static void A00(String str, StringBuilder sb) {
            if (sDebugFlag) {
                C0Ki.A01(DeviceConfigClientReceiver.TAG, str);
            } else {
                C0Ki.A01(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
            }
            sb.append(str);
            sb.append(DirectReportInternal.LINE_BREAK);
        }

        @Override // X.C0rb
        public final void A4R(Context context, Intent intent, InterfaceC01170rc interfaceC01170rc) {
            long currentTimeMillis = System.currentTimeMillis();
            StringBuilder A0z = AnonymousClass001.A0z();
            long j = -1;
            boolean z = false;
            try {
                Bundle extras = intent.getExtras();
                try {
                    if (extras == null) {
                        A00("Could not get the bundle extras from intent", A0z);
                        DeviceConfigTelemetryLogger.A07(context, A0z.toString(), -1L, currentTimeMillis, C02010zW.A01(currentTimeMillis), false, false);
                    } else {
                        try {
                            z = extras.getBoolean(Constants.INTENT_EXTRA_IS_IN_AUTOMATION);
                            if (z) {
                                sDebugFlag = true;
                            }
                        } catch (Exception e) {
                            A00("Could not get isInAutomation value, default is false", A0z);
                            A0z.append(e);
                            A0z.append(DirectReportInternal.LINE_BREAK);
                        }
                        try {
                            j = extras.getLong("id", -1L);
                        } catch (Exception e2) {
                            A00("Could not get service push id, default is -1", A0z);
                            A0z.append(e2);
                            A0z.append(DirectReportInternal.LINE_BREAK);
                        }
                        boolean z2 = false;
                        if (AnonymousClass000.A1S(DeviceConfigClientBase.sInUse.get())) {
                            if (!z) {
                                A00("Client is in use and not in automation, will not write to storage.", A0z);
                                DeviceConfigTelemetryLogger.A07(context, A0z.toString(), j, currentTimeMillis, C02010zW.A01(currentTimeMillis), false, z);
                            } else if (sDebugFlag) {
                                C0Ki.A02(DeviceConfigClientReceiver.TAG, "In automation mode. Will force write to storage");
                            }
                        }
                        try {
                            StorageInternalRepresentation storageInternalRepresentation = (StorageInternalRepresentation) extras.getSerializable(Constants.INTENT_EXTRA_INTERNAL_REPRESENTATION);
                            if (storageInternalRepresentation != null) {
                                String A09 = C00170Hu.A09("Received InternalRepresentation push from service - ", " params", storageInternalRepresentation.Params.size());
                                if (sDebugFlag) {
                                    C0Ki.A02(DeviceConfigClientReceiver.TAG, A09);
                                }
                                ConfigStorageCache.A00(context, storageInternalRepresentation);
                                if (sDebugFlag) {
                                    C0Ki.A02(DeviceConfigClientReceiver.TAG, "Wrote InternalRepresentation to storage asynchronously");
                                }
                                z2 = true;
                            } else {
                                A00("Could not deserialize the InternalRepresentation", A0z);
                            }
                        } catch (Exception e3) {
                            A00("Could not write the InternalRepresentation to storage", A0z);
                            A0z.append(e3);
                            A0z.append(DirectReportInternal.LINE_BREAK);
                        }
                        DeviceConfigTelemetryLogger.A07(context, A0z.toString(), j, currentTimeMillis, C02010zW.A01(currentTimeMillis), z2, z);
                    }
                } catch (Exception e4) {
                    if (sDebugFlag) {
                        C0Ki.A05(DeviceConfigClientReceiver.TAG, "Exception when sending telemetry logs.", e4);
                    } else {
                        C0Ki.A01(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
                    }
                }
                sDebugFlag = false;
            } catch (Throwable th) {
                try {
                    DeviceConfigTelemetryLogger.A07(context, A0z.toString(), j, currentTimeMillis, C02010zW.A01(currentTimeMillis), false, z);
                } catch (Exception e5) {
                    if (sDebugFlag) {
                        C0Ki.A05(DeviceConfigClientReceiver.TAG, "Exception when sending telemetry logs.", e5);
                    } else {
                        C0Ki.A01(DeviceConfigClientReceiver.TAG, GENERIC_ERROR);
                    }
                }
                sDebugFlag = false;
                throw th;
            }
        }
    }

    public DeviceConfigClientReceiver() {
        super(new SetClientValuesAction());
    }
}

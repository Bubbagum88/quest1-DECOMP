package com.oculus.deviceconfigclient;

import X.C05q;
import X.InterfaceC02120Gl;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;

/* loaded from: classes2.dex */
public class DeviceConfigClientReceiver extends C05q {
    public DeviceConfigClientReceiver() {
        super(new InterfaceC02120Gl() { // from class: X.0nW
            public static boolean A00;

            public static void A00(String str, StringBuilder sb) {
                if (A00) {
                    C0LX.A0G("DeviceConfigClientReceiver", str);
                } else {
                    C0LX.A0G("DeviceConfigClientReceiver", "Some error occurred.");
                }
                sb.append(str);
                sb.append("\n");
            }

            @Override // X.InterfaceC02120Gl
            public final void A4l(Context context, Intent intent, InterfaceC013709y interfaceC013709y) {
                long currentTimeMillis = System.currentTimeMillis();
                StringBuilder A0L = AnonymousClass000.A0L();
                long j = -1;
                boolean z = false;
                try {
                    Bundle extras = intent.getExtras();
                    try {
                        if (extras == null) {
                            A00("Could not get the bundle extras from intent", A0L);
                            C0yl.A02(context, A0L.toString(), -1L, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, false, false);
                        } else {
                            try {
                                z = extras.getBoolean("atm");
                                if (z) {
                                    A00 = true;
                                }
                            } catch (Exception e) {
                                A00("Could not get isInAutomation value, default is false", A0L);
                                A0L.append(e);
                                A0L.append("\n");
                            }
                            try {
                                j = extras.getLong("id", -1L);
                            } catch (Exception e2) {
                                A00("Could not get service push id, default is -1", A0L);
                                A0L.append(e2);
                                A0L.append("\n");
                            }
                            boolean z2 = false;
                            if (AnonymousClass000.A0g(C0yg.A0S.get())) {
                                if (!z) {
                                    A00("Client is in use and not in automation, will not write to storage.", A0L);
                                    C0yl.A02(context, A0L.toString(), j, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, false, z);
                                } else if (A00) {
                                    C0LX.A0J("DeviceConfigClientReceiver", "In automation mode. Will force write to storage");
                                }
                            }
                            try {
                                StorageInternalRepresentation storageInternalRepresentation = (StorageInternalRepresentation) extras.getSerializable("ir");
                                if (storageInternalRepresentation != null) {
                                    String A05 = AnonymousClass002.A05("Received InternalRepresentation push from service - ", " params", storageInternalRepresentation.Params.size());
                                    if (A00) {
                                        C0LX.A0J("DeviceConfigClientReceiver", A05);
                                    }
                                    C12390yf.A00(context, storageInternalRepresentation);
                                    if (A00) {
                                        C0LX.A0J("DeviceConfigClientReceiver", "Wrote InternalRepresentation to storage asynchronously");
                                    }
                                    z2 = true;
                                } else {
                                    A00("Could not deserialize the InternalRepresentation", A0L);
                                }
                            } catch (Exception e3) {
                                A00("Could not write the InternalRepresentation to storage", A0L);
                                A0L.append(e3);
                                A0L.append("\n");
                            }
                            C0yl.A02(context, A0L.toString(), j, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, z2, z);
                        }
                    } catch (Exception e4) {
                        if (A00) {
                            C0LX.A0N("DeviceConfigClientReceiver", "Exception when sending telemetry logs.", e4);
                        } else {
                            C0LX.A0G("DeviceConfigClientReceiver", "Some error occurred.");
                        }
                    }
                    A00 = false;
                } catch (Throwable th) {
                    try {
                        C0yl.A02(context, A0L.toString(), j, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, false, z);
                    } catch (Exception e5) {
                        if (A00) {
                            C0LX.A0N("DeviceConfigClientReceiver", "Exception when sending telemetry logs.", e5);
                        } else {
                            C0LX.A0G("DeviceConfigClientReceiver", "Some error occurred.");
                        }
                    }
                    A00 = false;
                    throw th;
                }
            }
        }, "oculus.intent.action.DC_SET_CLIENT_VALUES");
    }
}

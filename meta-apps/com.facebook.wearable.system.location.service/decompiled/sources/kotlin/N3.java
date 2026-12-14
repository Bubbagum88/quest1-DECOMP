package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;

@Nullsafe(Nullsafe.Mode.LOCAL)
@java.lang.Deprecated
/* loaded from: classes2.dex */
public abstract class N3 extends BroadcastReceiver implements NA {
    public N7 A00 = N7.A00;

    @Nullable
    public String A01;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        N4 n4;
        String str;
        String A06;
        NG<Object> ng;
        String str2 = this.A01;
        if (str2 == null) {
            str2 = String.format("%s/%s", context.getPackageName(), getClass().getName());
            this.A01 = str2;
        }
        if (str2 == null) {
            throw C0143Md.A02("Object is null!");
        }
        String action = intent.getAction();
        if (action == null) {
            str = "SecureBroadcastReceiver";
            A06 = "action is null for SecureBroadcastReceiver";
        } else {
            N5 n5 = (N5) this;
            synchronized (this) {
                n4 = n5.A00.get(action);
            }
            if (n4 != null) {
                synchronized (NC.class) {
                    ng = NC.A01;
                }
                if (ng instanceof NN) {
                    NC.A01(context);
                }
                if (!ng.A00(context, intent, null, n4)) {
                    AnonymousClass10.A00.A00(intent, str2, "deny");
                    return;
                }
                synchronized (this) {
                }
                AnonymousClass10.A00.A00(intent, str2, "allow");
                long currentTimeMillis = System.currentTimeMillis();
                StringBuilder sb = new StringBuilder();
                long j = -1;
                boolean z = false;
                try {
                    Bundle extras = intent.getExtras();
                    try {
                        if (extras == null) {
                            N4.A00("Could not get the bundle extras from intent", sb);
                            Mk.A03(context, sb.toString(), -1L, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, false, false);
                        } else {
                            try {
                                z = extras.getBoolean("atm");
                                if (z) {
                                    N4.A00 = true;
                                }
                            } catch (Exception e) {
                                N4.A00("Could not get isInAutomation value, default is false", sb);
                                sb.append(e);
                                sb.append("\n");
                            }
                            try {
                                j = extras.getLong("id", -1L);
                            } catch (Exception e2) {
                                N4.A00("Could not get service push id, default is -1", sb);
                                sb.append(e2);
                                sb.append("\n");
                            }
                            boolean z2 = false;
                            if (AbstractC0144Me.A0S.get() != 0) {
                                if (!z) {
                                    N4.A00("Client is in use and not in automation, will not write to storage.", sb);
                                    Mk.A03(context, sb.toString(), j, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, false, z);
                                } else if (N4.A00) {
                                    C0132Jh.A02("DeviceConfigClientReceiver", "In automation mode. Will force write to storage");
                                }
                            }
                            try {
                                StorageInternalRepresentation storageInternalRepresentation = (StorageInternalRepresentation) extras.getSerializable("ir");
                                if (storageInternalRepresentation != null) {
                                    String A03 = AnonymousClass08.A03("Received InternalRepresentation push from service - ", " params", storageInternalRepresentation.Params.size());
                                    if (N4.A00) {
                                        C0132Jh.A02("DeviceConfigClientReceiver", A03);
                                    }
                                    Mi.A00(context, storageInternalRepresentation);
                                    if (N4.A00) {
                                        C0132Jh.A02("DeviceConfigClientReceiver", "Wrote InternalRepresentation to storage asynchronously");
                                    }
                                    z2 = true;
                                } else {
                                    N4.A00("Could not deserialize the InternalRepresentation", sb);
                                }
                            } catch (Exception e3) {
                                N4.A00("Could not write the InternalRepresentation to storage", sb);
                                sb.append(e3);
                                sb.append("\n");
                            }
                            Mk.A03(context, sb.toString(), j, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, z2, z);
                        }
                    } catch (Exception e4) {
                        if (N4.A00) {
                            C0132Jh.A04("DeviceConfigClientReceiver", "Exception when sending telemetry logs.", e4);
                        } else {
                            C0132Jh.A01("DeviceConfigClientReceiver", "Some error occurred.");
                        }
                    }
                    N4.A00 = false;
                    return;
                } catch (Throwable th) {
                    try {
                        Mk.A03(context, sb.toString(), j, currentTimeMillis, System.currentTimeMillis() - currentTimeMillis, false, z);
                    } catch (Exception e5) {
                        if (N4.A00) {
                            C0132Jh.A04("DeviceConfigClientReceiver", "Exception when sending telemetry logs.", e5);
                        } else {
                            C0132Jh.A01("DeviceConfigClientReceiver", "Some error occurred.");
                        }
                    }
                    N4.A00 = false;
                    throw th;
                }
            }
            synchronized (this) {
            }
            AnonymousClass10.A00.A00(intent, str2, "deny");
            str = "SecureBroadcastReceiver";
            A06 = AnonymousClass08.A06("Rejected the intent for the receiver because it was not registered: ", action, ":", "SecureBroadcastReceiver");
        }
        Log.e(str, A06);
    }
}

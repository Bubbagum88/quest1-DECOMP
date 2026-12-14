package com.google.android.gms.common.api;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C03441fO;
import X.C0xF;
import X.C1V0;
import X.C1V1;
import X.C1V3;
import X.C1VI;
import android.R;
import android.app.Activity;
import android.app.AlertDialog;
import android.app.FragmentManager;
import android.app.PendingIntent;
import android.content.ActivityNotFoundException;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.IntentSender;
import android.content.res.Resources;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.util.Log;
import android.util.TypedValue;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.annotation.KeepName;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

@KeepName
/* loaded from: classes2.dex */
public class GoogleApiActivity extends Activity implements DialogInterface.OnCancelListener {
    public int A00 = 0;

    @Override // android.content.DialogInterface.OnCancelListener
    public final void onCancel(DialogInterface dialogInterface) {
        this.A00 = 0;
        setResult(0);
        finish();
    }

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        String str;
        int i;
        super.onCreate(bundle);
        if (bundle != null) {
            this.A00 = bundle.getInt("resolution");
        }
        if (this.A00 != 1) {
            Bundle extras = getIntent().getExtras();
            if (extras == null) {
                str = "Activity started without extras";
            } else {
                PendingIntent pendingIntent = (PendingIntent) extras.get("pending_intent");
                Object obj = extras.get(ApkUpdateInfoContract.EXTRA_ERROR_CODE);
                if (pendingIntent != null) {
                    try {
                        startIntentSenderForResult(pendingIntent.getIntentSender(), 1, null, 0, 0, 0);
                        this.A00 = 1;
                        return;
                    } catch (ActivityNotFoundException e) {
                        if (extras.getBoolean("notify_manager", true)) {
                            C03441fO A01 = C03441fO.A01(this);
                            ConnectionResult connectionResult = new ConnectionResult(null, null, 1, 22);
                            int intExtra = getIntent().getIntExtra("failing_client_id", -1);
                            if (!A01.A04(connectionResult, intExtra)) {
                                Handler handler = A01.A04;
                                handler.sendMessage(handler.obtainMessage(5, intExtra, 0, connectionResult));
                            }
                        } else {
                            String obj2 = pendingIntent.toString();
                            StringBuilder A0V = AnonymousClass003.A0V(obj2.length() + 36);
                            A0V.append("Activity not found while launching ");
                            A0V.append(obj2);
                            String A0k = AnonymousClass000.A0k(".", A0V);
                            if (Build.FINGERPRINT.contains("generic")) {
                                A0k = A0k.concat(" This may occur when resolving Google Play services connection issues on emulators with Google APIs but not Google Play Store.");
                            }
                            Log.e("GoogleApiActivity", A0k, e);
                        }
                        this.A00 = 1;
                    } catch (IntentSender.SendIntentException e2) {
                        Log.e("GoogleApiActivity", "Failed to launch pendingIntent", e2);
                        finish();
                        return;
                    }
                } else {
                    if (obj != null) {
                        C0xF.A01(obj);
                        int A07 = AnonymousClass001.A07(obj);
                        C1VI c1vi = new C1VI(this, C1V1.A00.A02(this, "d", A07));
                        if (A07 != 0) {
                            TypedValue typedValue = new TypedValue();
                            getTheme().resolveAttribute(R.attr.alertDialogTheme, typedValue, true);
                            AlertDialog.Builder builder = "Theme.Dialog.Alert".equals(getResources().getResourceEntryName(typedValue.resourceId)) ? new AlertDialog.Builder(this, 5) : new AlertDialog.Builder(this);
                            builder.setMessage(C1V0.A01(this, A07));
                            builder.setOnCancelListener(this);
                            Resources resources = getResources();
                            if (A07 == 1) {
                                i = com.oculus.presence.R.string.common_google_play_services_install_button;
                            } else if (A07 != 2) {
                                i = com.oculus.presence.R.string.common_google_play_services_enable_button;
                                if (A07 != 3) {
                                    i = R.string.ok;
                                }
                            } else {
                                i = com.oculus.presence.R.string.common_google_play_services_update_button;
                            }
                            String string = resources.getString(i);
                            if (string != null) {
                                builder.setPositiveButton(string, c1vi);
                            }
                            String A02 = C1V0.A02(this, A07);
                            if (A02 != null) {
                                builder.setTitle(A02);
                            }
                            Log.w("GoogleApiAvailability", String.format("Creating dialog for Google Play services availability issue. ConnectionResult=%s", AnonymousClass001.A1b(A07)), new IllegalArgumentException());
                            AlertDialog create = builder.create();
                            if (create != null) {
                                FragmentManager fragmentManager = getFragmentManager();
                                C1V3 c1v3 = new C1V3();
                                C0xF.A02(create, "Cannot display null dialog");
                                create.setOnCancelListener(null);
                                create.setOnDismissListener(null);
                                c1v3.A00 = create;
                                c1v3.A01 = this;
                                c1v3.show(fragmentManager, "GooglePlayServicesErrorDialog");
                            }
                        }
                        this.A00 = 1;
                        return;
                    }
                    str = "Activity started without resolution";
                }
            }
            Log.e("GoogleApiActivity", str);
            finish();
        }
    }

    @Override // android.app.Activity
    public final void onSaveInstanceState(Bundle bundle) {
        bundle.putInt("resolution", this.A00);
        super.onSaveInstanceState(bundle);
    }

    @Override // android.app.Activity
    public final void onActivityResult(int i, int i2, Intent intent) {
        Handler handler;
        Message obtainMessage;
        super.onActivityResult(i, i2, intent);
        if (i == 1) {
            boolean booleanExtra = getIntent().getBooleanExtra("notify_manager", true);
            this.A00 = 0;
            setResult(i2, intent);
            if (booleanExtra) {
                C03441fO A01 = C03441fO.A01(this);
                if (i2 == -1) {
                    handler = A01.A04;
                    obtainMessage = handler.obtainMessage(3);
                } else if (i2 == 0) {
                    ConnectionResult connectionResult = new ConnectionResult(null, null, 1, 13);
                    int intExtra = getIntent().getIntExtra("failing_client_id", -1);
                    if (!A01.A04(connectionResult, intExtra)) {
                        handler = A01.A04;
                        obtainMessage = handler.obtainMessage(5, intExtra, 0, connectionResult);
                    }
                }
                handler.sendMessage(obtainMessage);
            }
        } else if (i == 2) {
            this.A00 = 0;
            setResult(i2, intent);
        }
        finish();
    }
}

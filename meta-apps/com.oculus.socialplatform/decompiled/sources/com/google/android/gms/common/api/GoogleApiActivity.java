package com.google.android.gms.common.api;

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
import android.util.Log;
import android.util.TypedValue;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.GoogleApiAvailability;
import com.google.android.gms.common.annotation.KeepName;
import com.google.android.gms.common.util.VisibleForTesting;
import com.oculus.vrshell.util.CallerInfoHelper;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C11972rB;
import kotlin.C12052rQ;
import kotlin.C1Ge;
import kotlin.C4ez;
import kotlin.DialogFragmentC11992rF;

@KeepName
/* loaded from: classes2.dex */
public class GoogleApiActivity extends Activity implements DialogInterface.OnCancelListener {

    @VisibleForTesting
    public int A00 = 0;

    @Override // android.content.DialogInterface.OnCancelListener
    public final void onCancel(@NonNull DialogInterface dialogInterface) {
        this.A00 = 0;
        setResult(0);
        finish();
    }

    @Override // android.app.Activity
    public final void onCreate(@Nullable Bundle bundle) {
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
                Object obj = extras.get("error_code");
                if (pendingIntent != null) {
                    try {
                        startIntentSenderForResult(pendingIntent.getIntentSender(), 1, null, 0, 0, 0);
                        this.A00 = 1;
                        return;
                    } catch (ActivityNotFoundException e) {
                        if (extras.getBoolean("notify_manager", true)) {
                            C4ez.A01(this).A04(new ConnectionResult(22, null), getIntent().getIntExtra("failing_client_id", -1));
                        } else {
                            String obj2 = pendingIntent.toString();
                            StringBuilder A06 = AnonymousClass002.A06(obj2.length() + 36);
                            A06.append("Activity not found while launching ");
                            A06.append(obj2);
                            String A0Z = AnonymousClass001.A0Z(".", A06);
                            if (Build.FINGERPRINT.contains("generic")) {
                                A0Z = A0Z.concat(" This may occur when resolving Google Play services connection issues on emulators with Google APIs but not Google Play Store.");
                            }
                            Log.e("GoogleApiActivity", A0Z, e);
                        }
                        this.A00 = 1;
                    } catch (IntentSender.SendIntentException e2) {
                        Log.e("GoogleApiActivity", "Failed to launch pendingIntent", e2);
                        finish();
                        return;
                    }
                } else {
                    if (obj != null) {
                        Integer num = (Integer) obj;
                        int intValue = num.intValue();
                        C12052rQ c12052rQ = new C12052rQ(this, GoogleApiAvailability.A00.A02(this, CallerInfoHelper.CALLER_DOMAIN, intValue));
                        if (intValue != 0) {
                            TypedValue A0G = C1Ge.A0G();
                            getTheme().resolveAttribute(R.attr.alertDialogTheme, A0G, true);
                            AlertDialog.Builder builder = "Theme.Dialog.Alert".equals(getResources().getResourceEntryName(A0G.resourceId)) ? new AlertDialog.Builder(this, 5) : new AlertDialog.Builder(this);
                            builder.setMessage(C11972rB.A01(this, intValue));
                            builder.setOnCancelListener(this);
                            Resources resources = getResources();
                            if (intValue == 1) {
                                i = com.oculus.socialplatform.R.string.common_google_play_services_install_button;
                            } else if (intValue != 2) {
                                i = com.oculus.socialplatform.R.string.common_google_play_services_enable_button;
                                if (intValue != 3) {
                                    i = R.string.ok;
                                }
                            } else {
                                i = com.oculus.socialplatform.R.string.common_google_play_services_update_button;
                            }
                            String string = resources.getString(i);
                            if (string != null) {
                                builder.setPositiveButton(string, c12052rQ);
                            }
                            String A02 = C11972rB.A02(this, intValue);
                            if (A02 != null) {
                                builder.setTitle(A02);
                            }
                            Log.w("GoogleApiAvailability", String.format("Creating dialog for Google Play services availability issue. ConnectionResult=%s", num), AnonymousClass002.A02());
                            AlertDialog create = builder.create();
                            if (create != null) {
                                FragmentManager fragmentManager = getFragmentManager();
                                DialogFragmentC11992rF dialogFragmentC11992rF = new DialogFragmentC11992rF();
                                create.setOnCancelListener(null);
                                create.setOnDismissListener(null);
                                dialogFragmentC11992rF.A00 = create;
                                dialogFragmentC11992rF.A01 = this;
                                dialogFragmentC11992rF.show(fragmentManager, "GooglePlayServicesErrorDialog");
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
    public final void onSaveInstanceState(@NonNull Bundle bundle) {
        bundle.putInt("resolution", this.A00);
        super.onSaveInstanceState(bundle);
    }

    @Override // android.app.Activity
    public final void onActivityResult(int i, int i2, @NonNull Intent intent) {
        super.onActivityResult(i, i2, intent);
        if (i == 1) {
            boolean booleanExtra = getIntent().getBooleanExtra("notify_manager", true);
            this.A00 = 0;
            setResult(i2, intent);
            if (booleanExtra) {
                C4ez A01 = C4ez.A01(this);
                if (i2 == -1) {
                    Handler handler = A01.A04;
                    handler.sendMessage(handler.obtainMessage(3));
                } else if (i2 == 0) {
                    A01.A04(new ConnectionResult(13, null), getIntent().getIntExtra("failing_client_id", -1));
                }
            }
        } else if (i == 2) {
            this.A00 = 0;
            setResult(i2, intent);
        }
        finish();
    }
}

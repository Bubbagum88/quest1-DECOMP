package com.oculus.vralertservice;

import android.content.Context;
import android.content.DialogInterface;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import oculus.internal.ui.VrAlertDialog;

/* loaded from: classes.dex */
class VrAlertDialogs {
    private static final String TAG = "VrAlertDialogs";

    VrAlertDialogs() {
    }

    static VrAlertDialog getCriticalOverheatDialog(Context context, int i) {
        Context applicationContext = context.getApplicationContext();
        return new VrAlertDialog.Builder(applicationContext, android.R.style.Theme.Material.Settings.BaseDialog).setIconAttribute(android.R.attr.alertDialogIcon).setTitle(R.string.system_alert).setView(LayoutInflater.from(applicationContext).inflate(i, (ViewGroup) null)).setShouldForcePauseBackgroundActivity(false).create();
    }

    static VrAlertDialog getExtTempDialog(Context context, final Runnable runnable) {
        return new VrAlertDialog.Builder(context.getApplicationContext(), android.R.style.Theme.Material.Settings.BaseDialog).setIconAttribute(android.R.attr.alertDialogIcon).setTitle(R.string.system_alert).setMessage(R.string.external_temp_warning).setPositiveButton(R.string.notification_dismiss, new DialogInterface.OnClickListener() { // from class: com.oculus.vralertservice.-$$Lambda$VrAlertDialogs$Ao8Dl60Zw9tGhOklxcY_PIeNpYY
            @Override // android.content.DialogInterface.OnClickListener
            public final void onClick(DialogInterface dialogInterface, int i) {
                VrAlertDialogs.lambda$getExtTempDialog$0(runnable, dialogInterface, i);
            }
        }).create();
    }

    static /* synthetic */ void lambda$getExtTempDialog$0(Runnable runnable, DialogInterface dialogInterface, int i) {
        dialogInterface.dismiss();
        if (runnable != null) {
            runnable.run();
        }
    }

    static VrAlertDialog getControllerDialog(Context context, final Runnable runnable, String str) {
        return new VrAlertDialog.Builder(context.getApplicationContext(), android.R.style.Theme.Material.Settings.BaseDialog).setIconAttribute(android.R.attr.alertDialogIcon).setOnDismissListener(new DialogInterface.OnDismissListener() { // from class: com.oculus.vralertservice.-$$Lambda$VrAlertDialogs$zO4x8nWLgAIFtAO26fcxVZQlMNg
            @Override // android.content.DialogInterface.OnDismissListener
            public final void onDismiss(DialogInterface dialogInterface) {
                runnable.run();
            }
        }).setTitle(R.string.system_alert).setMessage(str.contains("battery") ? R.string.controller_battery_temp_warning : R.string.controller_temp_warning).create();
    }

    static VrAlertDialog getFanMalfunctionDialog(Context context, final Runnable runnable) {
        Context applicationContext = context.getApplicationContext();
        return new VrAlertDialog.Builder(applicationContext, android.R.style.Theme.Material.Settings.BaseDialog).setIconAttribute(android.R.attr.alertDialogIcon).setTitle(R.string.system_alert).setView(LayoutInflater.from(applicationContext).inflate(R.layout.fan_malfunction_dialog, (ViewGroup) null)).setPositiveButton(R.string.notification_dismiss, new DialogInterface.OnClickListener() { // from class: com.oculus.vralertservice.-$$Lambda$VrAlertDialogs$zlipFoLhuF8C2uLW8VlhzG5zow4
            @Override // android.content.DialogInterface.OnClickListener
            public final void onClick(DialogInterface dialogInterface, int i) {
                VrAlertDialogs.lambda$getFanMalfunctionDialog$2(runnable, dialogInterface, i);
            }
        }).create();
    }

    static /* synthetic */ void lambda$getFanMalfunctionDialog$2(Runnable runnable, DialogInterface dialogInterface, int i) {
        dialogInterface.dismiss();
        if (runnable != null) {
            runnable.run();
        }
    }
}

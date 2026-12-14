package com.oculus.externalstorage;

import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.os.Bundle;
import oculus.internal.ui.VrAlertActivity;

/* loaded from: classes.dex */
public class StorageWizardFormatConfirm extends StorageWizardBase implements DialogInterface.OnClickListener {
    @Override // com.oculus.externalstorage.StorageWizardBase
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        ((VrAlertActivity) this).mAlertParams.mTitle = getString(R.string.storage_format_confirm_title);
        ((VrAlertActivity) this).mAlertParams.mMessage = getString(R.string.storage_format_confirm_message);
        ((VrAlertActivity) this).mAlertParams.mPositiveButtonText = getString(R.string.reformat_usb);
        ((VrAlertActivity) this).mAlertParams.mNegativeButtonText = getString(R.string.storage_launcher_refuse);
        ((VrAlertActivity) this).mAlertParams.mPositiveButtonListener = this;
        ((VrAlertActivity) this).mAlertParams.mNegativeButtonListener = this;
        setupAlert();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.content.DialogInterface.OnClickListener
    public void onClick(DialogInterface dialogInterface, int i) {
        if (i == -1) {
            Intent intent = new Intent((Context) this, (Class<?>) StorageWizardFormatProgress.class);
            intent.putExtra("android.os.storage.extra.DISK_ID", getIntent().getStringExtra("android.os.storage.extra.DISK_ID"));
            startActivity(intent);
        }
        finish();
    }
}

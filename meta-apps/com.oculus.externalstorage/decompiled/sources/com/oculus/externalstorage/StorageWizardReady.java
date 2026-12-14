package com.oculus.externalstorage;

import android.content.DialogInterface;
import android.os.Bundle;
import android.text.TextUtils;
import oculus.internal.ui.VrAlertActivity;

/* loaded from: classes.dex */
public class StorageWizardReady extends StorageWizardBase implements DialogInterface.OnClickListener {
    @Override // com.oculus.externalstorage.StorageWizardBase
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        ((VrAlertActivity) this).mAlertParams.mTitle = TextUtils.expandTemplate(getText(R.string.storage_wizard_ready_title), this.mDisk.getDescription());
        ((VrAlertActivity) this).mAlertParams.mMessage = TextUtils.expandTemplate(getText(R.string.storage_wizard_ready_external_body), this.mDisk.getDescription());
        ((VrAlertActivity) this).mAlertParams.mPositiveButtonText = getString(R.string.done);
        ((VrAlertActivity) this).mAlertParams.mPositiveButtonListener = this;
        setupAlert();
    }

    @Override // android.content.DialogInterface.OnClickListener
    public void onClick(DialogInterface dialogInterface, int i) {
        finish();
    }
}

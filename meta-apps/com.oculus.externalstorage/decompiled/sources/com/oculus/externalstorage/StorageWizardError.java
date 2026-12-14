package com.oculus.externalstorage;

import android.content.DialogInterface;
import android.os.Bundle;
import android.text.TextUtils;
import oculus.internal.ui.VrAlertActivity;

/* loaded from: classes.dex */
public class StorageWizardError extends StorageWizardBase implements DialogInterface.OnClickListener {
    public static final String EXTRA_ERROR_MESSAGE = "oculus.storage.ERROR_MESSAGE";

    @Override // com.oculus.externalstorage.StorageWizardBase
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        ((VrAlertActivity) this).mAlertParams.mTitle = TextUtils.expandTemplate(getText(R.string.storage_wizard_error_title), this.mDisk.getDescription());
        ((VrAlertActivity) this).mAlertParams.mMessage = TextUtils.expandTemplate(getText(R.string.storage_wizard_error_body), getIntent().getStringExtra(EXTRA_ERROR_MESSAGE));
        ((VrAlertActivity) this).mAlertParams.mPositiveButtonText = getString(R.string.done);
        ((VrAlertActivity) this).mAlertParams.mPositiveButtonListener = this;
        setupAlert();
    }

    @Override // android.content.DialogInterface.OnClickListener
    public void onClick(DialogInterface dialogInterface, int i) {
        finish();
    }
}

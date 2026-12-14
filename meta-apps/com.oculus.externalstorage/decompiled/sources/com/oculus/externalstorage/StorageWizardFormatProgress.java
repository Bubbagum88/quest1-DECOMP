package com.oculus.externalstorage;

import android.content.Context;
import android.content.Intent;
import android.os.AsyncTask;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import android.view.View;
import android.widget.ProgressBar;
import android.widget.TextView;
import oculus.internal.ui.VrAlertActivity;

/* loaded from: classes.dex */
public class StorageWizardFormatProgress extends StorageWizardBase {
    private static final String TAG = "StorageWizardFormatProgress";
    private PartitionTask mTask;
    private View mView;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.externalstorage.StorageWizardBase
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mView = View.inflate(this, R.layout.storage_wizard_progress, null);
        ((VrAlertActivity) this).mAlertParams.mView = this.mView;
        ((VrAlertActivity) this).mAlertParams.mTitle = TextUtils.expandTemplate(getText(R.string.storage_wizard_format_progress_title), this.mDisk.getDescription());
        ((TextView) this.mView.findViewById(R.id.storage_wizard_body)).setText(TextUtils.expandTemplate(getText(R.string.storage_wizard_format_progress_body), this.mDisk.getDescription()));
        setupAlert();
        this.mView.setKeepScreenOn(true);
        this.mTask = (PartitionTask) getLastNonConfigurationInstance();
        PartitionTask partitionTask = this.mTask;
        if (partitionTask == null) {
            this.mTask = new PartitionTask();
            this.mTask.setActivity(this);
            this.mTask.execute(new Void[0]);
            return;
        }
        partitionTask.setActivity(this);
    }

    public Object onRetainNonConfigurationInstance() {
        return this.mTask;
    }

    protected ProgressBar getProgressBar() {
        return (ProgressBar) this.mView.findViewById(R.id.storage_wizard_progress);
    }

    public static class PartitionTask extends AsyncTask<Void, Integer, Exception> {
        public StorageWizardFormatProgress mActivity;

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public Exception doInBackground(Void... voidArr) {
            StorageWizardFormatProgress storageWizardFormatProgress = this.mActivity;
            try {
                storageWizardFormatProgress.mStorage.partitionPublic(storageWizardFormatProgress.mDisk.getId());
                return null;
            } catch (Exception e) {
                return e;
            }
        }

        public void setActivity(StorageWizardFormatProgress storageWizardFormatProgress) {
            this.mActivity = storageWizardFormatProgress;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        /* JADX WARN: Type inference failed for: r3v1, types: [android.content.Context, com.oculus.externalstorage.StorageWizardBase, com.oculus.externalstorage.StorageWizardFormatProgress, oculus.internal.ui.VrAlertActivity] */
        @Override // android.os.AsyncTask
        public void onPostExecute(Exception exc) {
            ?? r3 = this.mActivity;
            if (r3.isDestroyed()) {
                return;
            }
            if (exc != null) {
                Log.e(StorageWizardFormatProgress.TAG, "Failed to partition", exc);
                Intent intent = new Intent((Context) r3, (Class<?>) StorageWizardError.class);
                intent.putExtra("android.os.storage.extra.DISK_ID", r3.mDisk.getId());
                intent.putExtra(StorageWizardError.EXTRA_ERROR_MESSAGE, exc.getMessage());
                r3.startActivity(intent);
                r3.finish();
                return;
            }
            r3.onFormatFinished();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    public void onFormatFinished() {
        Intent intent = new Intent((Context) this, (Class<?>) StorageWizardReady.class);
        intent.putExtra("android.os.storage.extra.DISK_ID", this.mDisk.getId());
        startActivity(intent);
        finish();
    }
}

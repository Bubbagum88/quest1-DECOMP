package com.oculus.externalstorage;

import android.content.ActivityNotFoundException;
import android.content.ComponentName;
import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.storage.VolumeInfo;
import android.util.Log;
import android.util.TypedValue;
import com.android.internal.app.AlertController;
import oculus.internal.ui.VrAlertActivity;

/* loaded from: classes.dex */
public class StorageLauncherActivity extends StorageWizardBase implements DialogInterface.OnClickListener {
    public static String INTENT_KEY_LAUNCH_TYPE = "LaunchType";
    private static final Uri OCULUS_GALLERY_URI = Uri.parse("systemux://gallery");
    private static final String TAG = "StorageLauncherActivity";
    private static final String VR_SHELL_MAIN_ACTIVITY = "com.oculus.vrshell.MainActivity";
    private LaunchType mLaunchType;

    public enum LaunchType {
        GALLERY,
        FORMAT
    }

    /* renamed from: com.oculus.externalstorage.StorageLauncherActivity$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$externalstorage$StorageLauncherActivity$LaunchType = new int[LaunchType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$externalstorage$StorageLauncherActivity$LaunchType[LaunchType.GALLERY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$externalstorage$StorageLauncherActivity$LaunchType[LaunchType.FORMAT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @Override // android.content.DialogInterface.OnClickListener
    public void onClick(DialogInterface dialogInterface, int i) {
        if (i == -1) {
            int i2 = AnonymousClass1.$SwitchMap$com$oculus$externalstorage$StorageLauncherActivity$LaunchType[this.mLaunchType.ordinal()];
            if (i2 == 1) {
                startOculusGalleryActivity();
            } else if (i2 == 2) {
                checkAndFormatDrive();
            } else {
                throw new RuntimeException("Invalid launch type: " + this.mLaunchType);
            }
        }
        finish();
    }

    @Override // com.oculus.externalstorage.StorageWizardBase
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        TypedValue typedValue = new TypedValue();
        getTheme().resolveAttribute(android.R.attr.alertDialogIcon, typedValue, true);
        AlertController.AlertParams alertParams = ((VrAlertActivity) this).mAlertParams;
        alertParams.mIcon = getDrawable(typedValue.resourceId);
        alertParams.mPositiveButtonText = getString(R.string.storage_launcher_accept);
        alertParams.mNegativeButtonText = getString(R.string.storage_launcher_refuse);
        alertParams.mPositiveButtonListener = this;
        alertParams.mNegativeButtonListener = this;
        this.mLaunchType = (LaunchType) getIntent().getSerializableExtra(INTENT_KEY_LAUNCH_TYPE);
        int i = AnonymousClass1.$SwitchMap$com$oculus$externalstorage$StorageLauncherActivity$LaunchType[this.mLaunchType.ordinal()];
        if (i == 1) {
            alertParams.mTitle = getString(R.string.storage_launcher_gallery_title);
            alertParams.mMessage = getString(R.string.storage_launcher_gallery_message);
        } else if (i == 2) {
            alertParams.mTitle = getString(R.string.storage_launcher_format_title);
            alertParams.mMessage = getString(R.string.storage_launcher_format_message);
        } else {
            throw new RuntimeException("invalid launch type: " + this.mLaunchType);
        }
        setupAlert();
    }

    private void startOculusGalleryActivity() {
        Intent intent = new Intent();
        intent.addFlags(65536);
        intent.setComponent(new ComponentName("com.oculus.vrshell", VR_SHELL_MAIN_ACTIVITY));
        intent.setData(OCULUS_GALLERY_URI);
        try {
            startActivity(intent);
        } catch (ActivityNotFoundException e) {
            Log.e(TAG, "could not start the oculus gallery activity", e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void checkAndFormatDrive() {
        String stringExtra = getIntent().getStringExtra("android.os.storage.extra.DISK_ID");
        Intent intent = new Intent();
        if (isVolumeNotUnmountable()) {
            intent.setClass(this, StorageWizardReady.class);
            intent.putExtra("android.os.storage.extra.DISK_ID", stringExtra);
        } else if (Build.VERSION.SDK_INT >= 29) {
            intent.setComponent(new ComponentName("com.oculus.vrshell", VR_SHELL_MAIN_ACTIVITY));
            intent.putExtra("uri", new Uri.Builder().scheme("vrdesktop").authority("com.android.settings").appendPath("com.android.settings.deviceinfo.StorageWizardInit").appendQueryParameter("android.os.storage.extra.DISK_ID", stringExtra).build().toString());
            intent.setData(Uri.parse("apk://com.oculus.vrshell.desktop"));
        } else {
            intent.setClassName("com.android.settings", "com.android.settings.deviceinfo.StorageWizardInit");
            intent.putExtra("android.os.storage.extra.DISK_ID", stringExtra);
        }
        intent.addFlags(65536);
        startActivity(intent);
    }

    private boolean isVolumeNotUnmountable() {
        VolumeInfo volumeInfo = this.mVolume;
        return (volumeInfo == null || volumeInfo.getType() != 0 || this.mVolume.getState() == 6) ? false : true;
    }
}

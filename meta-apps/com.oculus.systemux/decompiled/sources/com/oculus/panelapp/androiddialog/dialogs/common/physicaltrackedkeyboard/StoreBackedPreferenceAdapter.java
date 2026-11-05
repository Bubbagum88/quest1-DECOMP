package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.TrackedKeyboardUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.InstallerCallback;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.LibraryApiUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class StoreBackedPreferenceAdapter implements PreferenceAdapter {
    private static final String TAG = LoggingUtil.tag(StoreBackedPreferenceAdapter.class);
    private final Context mContext;
    private boolean mPendingInstalledThisSession;
    private String mPendingValue;
    private final String mPrefName;
    private final PreferencesManager mPreferencesManager = new PreferencesManager();
    private Status mStatus = Status.NONE;

    enum Status {
        NONE,
        QUERYING,
        DOWNLOADING,
        READY,
        ERROR_UNAVAILABLE,
        ERROR_STORAGE,
        ERROR_NETWORK,
        ERROR_UNKNOWN
    }

    public StoreBackedPreferenceAdapter(String str, Context context, final PreferenceAdapter.VoidOperator voidOperator) {
        this.mPrefName = str;
        this.mContext = context;
        clearPendingValue();
        this.mPreferencesManager.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.StoreBackedPreferenceAdapter.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(String[] strArr) {
                StoreBackedPreferenceAdapter.this.execOnUiThread(voidOperator);
            }
        }, new String[]{str});
    }

    public void finalize() {
        this.mPreferencesManager.clearListener();
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter
    public void get(final PreferenceAdapter.TwoStringOperator twoStringOperator) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StoreBackedPreferenceAdapter$6OCO1y3TBgRiDDu4JmVIeIp_USA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$get$0$StoreBackedPreferenceAdapter(twoStringOperator);
            }
        });
    }

    public /* synthetic */ void lambda$get$0$StoreBackedPreferenceAdapter(PreferenceAdapter.TwoStringOperator twoStringOperator) {
        synchronized (this) {
            Pair string = this.mPreferencesManager.getString(this.mPrefName);
            String str = ((Boolean) string.first).booleanValue() ? (String) string.second : "";
            if (str.isEmpty()) {
                execOnUiThread(twoStringOperator, "", "");
                return;
            }
            App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.mContext, str);
            if (application_BLOCKING != null && application_BLOCKING.status == AppStatus.INSTALLED) {
                execOnUiThread(twoStringOperator, str, TrackedKeyboardUtil.getDisplayNameForPkg(this.mContext, str));
                return;
            }
            execOnUiThread(twoStringOperator, "", "");
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter
    @Nullable
    public String getMessage() {
        int i = AnonymousClass2.$SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$StoreBackedPreferenceAdapter$Status[this.mStatus.ordinal()];
        if (i == 1) {
            return this.mContext.getResources().getString(R.string.set_tracked_keyboard_subtitle_loading);
        }
        if (i == 2) {
            return this.mContext.getResources().getString(R.string.set_tracked_keyboard_subtitle_error_unavailable);
        }
        if (i == 3) {
            return this.mContext.getResources().getString(R.string.set_tracked_keyboard_subtitle_error_storage);
        }
        if (i != 4) {
            return null;
        }
        return this.mContext.getResources().getString(R.string.set_tracked_keyboard_subtitle_error_network);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter
    public void setPending(@Nullable final String str, final PreferenceAdapter.VoidOperator voidOperator) {
        this.mStatus = Status.QUERYING;
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StoreBackedPreferenceAdapter$smFy-CLibRJC-YYrow0WRzlE5tw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$setPending$2$StoreBackedPreferenceAdapter(str, voidOperator);
            }
        });
    }

    public /* synthetic */ void lambda$setPending$2$StoreBackedPreferenceAdapter(String str, final PreferenceAdapter.VoidOperator voidOperator) {
        synchronized (this) {
            removePending();
            if (str != null && !str.isEmpty()) {
                this.mPendingValue = str;
                this.mPendingInstalledThisSession = false;
                App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.mContext, str);
                if (application_BLOCKING == null) {
                    this.mStatus = Status.ERROR_UNAVAILABLE;
                    execOnUiThread(voidOperator);
                    return;
                }
                LibraryApiUtil.markIsSeen_BLOCKING(this.mContext, application_BLOCKING.packageName);
                switch (application_BLOCKING.status) {
                    case INSTALLED:
                        this.mStatus = Status.READY;
                        execOnUiThread(voidOperator);
                        return;
                    case INSTALLING:
                        LibraryApiUtil.forceUninstall_BLOCKING(this.mContext, this.mPendingValue, false, null);
                        return;
                    case DOWNLOAD_QUEUED:
                    case DOWNLOADING:
                        clearPendingValue();
                        this.mStatus = Status.NONE;
                        LibraryApiUtil.cancelDownloadPackage_BLOCKING(this.mContext, application_BLOCKING.packageName);
                        execOnUiThread(voidOperator);
                        return;
                    case INSTALL_AVAILABLE:
                    case ENTITLED:
                        this.mStatus = Status.DOWNLOADING;
                        this.mPendingInstalledThisSession = true;
                        execOnUiThread(voidOperator);
                        LibraryApiUtil.prioritizeDownloadAndInstall_BLOCKING(this.mContext, application_BLOCKING.packageName, new InstallerCallback() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StoreBackedPreferenceAdapter$Scf5vy6gcPnkBz1eFLIzYghWX4c
                            @Override // com.oculus.library.model.InstallerCallback
                            public final void onInstallerResult(InstallerResult installerResult) {
                                this.f$0.lambda$setPending$1$StoreBackedPreferenceAdapter(voidOperator, installerResult);
                            }
                        });
                        return;
                    default:
                        Log.w(TAG, "Unhandled download state: " + application_BLOCKING.status.toString());
                        clearPendingValue();
                        execOnUiThread(voidOperator);
                        return;
                }
            }
            this.mStatus = Status.NONE;
            execOnUiThread(voidOperator);
        }
    }

    public /* synthetic */ void lambda$setPending$1$StoreBackedPreferenceAdapter(PreferenceAdapter.VoidOperator voidOperator, InstallerResult installerResult) {
        if (installerResult.isSuccess()) {
            this.mStatus = Status.READY;
            execOnUiThread(voidOperator);
            return;
        }
        int i = AnonymousClass2.$SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[installerResult.error.ordinal()];
        if (i == 1) {
            this.mStatus = Status.ERROR_STORAGE;
        } else if (i == 2) {
            this.mStatus = Status.ERROR_NETWORK;
        } else if (i != 3) {
            Log.w(TAG, "Unhandled download error " + installerResult.error.name());
            this.mStatus = Status.ERROR_UNKNOWN;
        }
        execOnUiThread(voidOperator);
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.StoreBackedPreferenceAdapter$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError = new int[InstallerResultError.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$StoreBackedPreferenceAdapter$Status;

        static {
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.LOW_STORAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.NETWORK_ERROR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError[InstallerResultError.USER_CANCELLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $SwitchMap$com$oculus$library$model$AppStatus = new int[AppStatus.values().length];
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INSTALLED.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INSTALLING.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.DOWNLOAD_QUEUED.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.DOWNLOADING.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.INSTALL_AVAILABLE.ordinal()] = 5;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$library$model$AppStatus[AppStatus.ENTITLED.ordinal()] = 6;
            } catch (NoSuchFieldError unused9) {
            }
            $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$StoreBackedPreferenceAdapter$Status = new int[Status.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$StoreBackedPreferenceAdapter$Status[Status.DOWNLOADING.ordinal()] = 1;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$StoreBackedPreferenceAdapter$Status[Status.ERROR_UNAVAILABLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$StoreBackedPreferenceAdapter$Status[Status.ERROR_STORAGE.ordinal()] = 3;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$androiddialog$dialogs$common$physicaltrackedkeyboard$StoreBackedPreferenceAdapter$Status[Status.ERROR_NETWORK.ordinal()] = 4;
            } catch (NoSuchFieldError unused13) {
            }
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter
    public boolean isApplyEnabled() {
        return this.mStatus == Status.READY;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter
    public void apply() {
        this.mPreferencesManager.set(this.mPrefName, this.mPendingValue);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter
    public void cancel() {
        this.mStatus = Status.NONE;
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StoreBackedPreferenceAdapter$OuktLv-y5A0EapP3_IdZw4iZtAM
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$cancel$3$StoreBackedPreferenceAdapter();
            }
        });
    }

    public /* synthetic */ void lambda$cancel$3$StoreBackedPreferenceAdapter() {
        synchronized (this) {
            removePending();
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter
    public void reset() {
        this.mPreferencesManager.reset(this.mPrefName);
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StoreBackedPreferenceAdapter$_AIx-9b86-upjasvGav8mn1M41w
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$reset$4$StoreBackedPreferenceAdapter();
            }
        });
    }

    public /* synthetic */ void lambda$reset$4$StoreBackedPreferenceAdapter() {
        synchronized (this) {
            removePending();
        }
    }

    private void removePending() {
        if (this.mPendingInstalledThisSession) {
            App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.mContext, this.mPendingValue);
            if (application_BLOCKING != null) {
                int i = AnonymousClass2.$SwitchMap$com$oculus$library$model$AppStatus[application_BLOCKING.status.ordinal()];
                if (i == 1) {
                    LibraryApiUtil.uninstallPackage_BLOCKING(this.mContext, this.mPendingValue);
                } else if (i == 2) {
                    LibraryApiUtil.forceUninstall_BLOCKING(this.mContext, this.mPendingValue, false, null);
                } else if (i == 3 || i == 4) {
                    LibraryApiUtil.cancelDownloadPackage_BLOCKING(this.mContext, this.mPendingValue);
                }
            }
            clearPendingValue();
        }
    }

    private void clearPendingValue() {
        this.mPendingValue = "";
        this.mPendingInstalledThisSession = false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void execOnUiThread(final PreferenceAdapter.VoidOperator voidOperator) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StoreBackedPreferenceAdapter$mDdpvaQYI-QcWc8YgSapkA41rgE
            @Override // java.lang.Runnable
            public final void run() {
                voidOperator.op();
            }
        });
    }

    private void execOnUiThread(final PreferenceAdapter.TwoStringOperator twoStringOperator, final String str, final String str2) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.-$$Lambda$StoreBackedPreferenceAdapter$FEnlGxfXUjzWL0H_ja7EPO2ulY8
            @Override // java.lang.Runnable
            public final void run() {
                twoStringOperator.op(str, str2);
            }
        });
    }
}

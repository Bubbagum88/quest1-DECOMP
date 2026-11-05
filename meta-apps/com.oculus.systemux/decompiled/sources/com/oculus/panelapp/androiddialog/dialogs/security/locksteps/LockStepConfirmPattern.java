package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import android.content.Context;
import android.content.res.Resources;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.LockscreenManager;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.databinding.SecurityPatternLockDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLogger;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPatternViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.security.InvalidParameterException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LockStepConfirmPattern extends LockStepPattern {
    private String mCachedCredential;
    private boolean mLeaveDeviceUnlockedAfterCreate;
    private String mPreviousCredential;
    private boolean mReturnPatternWhenAuthorized;

    public LockStepConfirmPattern(Context context, AndroidDialogPanelApp androidDialogPanelApp, SecurityPatternViewModel securityPatternViewModel, SecurityPatternLockDialogBinding securityPatternLockDialogBinding, SecurityLogger securityLogger, LockscreenManager lockscreenManager, BackgroundThreadExecutor backgroundThreadExecutor, LockStep.SecurityLockDialogStepCallback securityLockDialogStepCallback, String str, boolean z, boolean z2) {
        super(context, androidDialogPanelApp, securityPatternViewModel, securityPatternLockDialogBinding, securityLogger, lockscreenManager, backgroundThreadExecutor, securityLockDialogStepCallback, LockStep.SecurityLockDialogStep.CONFIRM);
        this.mPreviousCredential = "";
        this.mCachedCredential = "";
        this.mReturnPatternWhenAuthorized = z;
        this.mLeaveDeviceUnlockedAfterCreate = z2;
        setTitle(this.mContext.getString(R.string.set_lock_dialog_title_step_confirm));
        setHelpText("");
        setConfirmButtonText(this.mContext.getString(R.string.set_lock_dialog_confirm));
        setIncorrectPatternText(this.mContext.getString(R.string.set_lock_try_again));
        if (str.equals(SecurityLockDialog.FLOW_ADD_USER)) {
            setSecondaryButtonText(this.mContext.getString(R.string.set_remove_lock_dialog_skip_button));
        } else {
            setSecondaryButtonText(this.mContext.getString(R.string.set_remove_lock_dialog_cancel_button));
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void initialize() {
        this.mLogger.setTelemetryScreen(SecurityLogger.EXTRA_SCREEN_VALUE_SET_PATTERN);
        this.mSecurityLockPatternView.setTitle(this.mTitleText);
        this.mSecurityLockPatternView.setHelpText(this.mHelpText);
        this.mSecurityLockPatternView.setTryAgainText(this.mIncorrectPatternText);
        this.mSecurityLockPatternView.disableClearingHelpOnPatternDetected();
        this.mBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepConfirmPattern$iQHp4NJ27BMGr24P6ZjSDQRu5AU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$LockStepConfirmPattern(view);
            }
        });
        this.mBinding.secondaryButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepConfirmPattern$qG51WJLQ1GI4OsnugrWhpssgnLI
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$LockStepConfirmPattern(view);
            }
        });
        this.mBinding.confirmButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepConfirmPattern$Vq1KBjNP00wUoqr2yk8Nn4kVQCo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$2$LockStepConfirmPattern(view);
            }
        });
        this.mSecurityPatternViewModel.setIsSetLockButtonsEnabled(false);
        this.mSecurityPatternViewModel.setConfirmButtonText(this.mConfirmButtonText);
        this.mSecurityPatternViewModel.setSecondaryButtonText(this.mSecondaryButtonText);
        this.mSecurityLockPatternView.lambda$onIncorrectPattern$0$SecurityLockPatternView();
    }

    public /* synthetic */ void lambda$initialize$0$LockStepConfirmPattern(View view) {
        clearPattern();
    }

    public /* synthetic */ void lambda$initialize$1$LockStepConfirmPattern(View view) {
        closeDialog();
    }

    public /* synthetic */ void lambda$initialize$2$LockStepConfirmPattern(View view) {
        onConfirmButtonClick();
    }

    public void setPreviousCredential(String str) {
        this.mPreviousCredential = str;
    }

    public void setCachedCredential(String str) {
        this.mCachedCredential = str;
    }

    @VisibleForTesting
    protected void clearPattern() {
        if (this.mSecurityLockDialogStepCallback != null) {
            this.mSecurityLockDialogStepCallback.onPreviousStep();
        }
    }

    @VisibleForTesting
    protected void onConfirmButtonClick() {
        savePatternAsync();
        this.mLogger.logSetPatternAction(true, true);
        finishAndReturnResult(this.mCachedCredential, this.mReturnPatternWhenAuthorized);
    }

    private void savePatternAsync() {
        if (this.mBackgroundThreadExecutor == null) {
            throw new InvalidParameterException("mBackgroundThreadExecutor is null");
        }
        this.mBackgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$Q7rXo70ms1G-bGRNRmYmUf2Qwl0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.savePattern();
            }
        });
    }

    @VisibleForTesting
    protected void savePattern() {
        try {
            this.mLockscreenManager.setLock(this.mCachedCredential, this.mPreviousCredential, true);
            if (this.mLeaveDeviceUnlockedAfterCreate) {
                this.mLockscreenManager.setDeviceLockDisabled(true, this.mCachedCredential);
            }
        } catch (RemoteException e) {
            closeDialog();
            Log.e(TAG, "Exception while setting the lock", e);
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onLegalCredentialEntered(String str) throws Resources.NotFoundException {
        if (TextUtils.isEmpty(str)) {
            clearPattern();
        } else if (!str.equals(this.mCachedCredential)) {
            this.mLogger.logSetPatternAction(true, false);
            this.mSecurityLockPatternView.onIncorrectPattern(0);
        } else {
            this.mSecurityLockPatternView.disable();
            this.mSecurityPatternViewModel.setIsSetLockButtonsEnabled(true);
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onBackPressed() {
        if (this.mSecurityLockDialogStepCallback != null) {
            this.mSecurityLockDialogStepCallback.onPreviousStep();
        }
    }
}

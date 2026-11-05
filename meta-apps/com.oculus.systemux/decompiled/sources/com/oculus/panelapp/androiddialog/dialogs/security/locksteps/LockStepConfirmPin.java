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
import com.oculus.panelapp.androiddialog.databinding.SecurityPinLockDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLogger;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPinViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep;
import com.oculus.threadexecutors.BackgroundThreadExecutor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LockStepConfirmPin extends LockStepPin {
    private String mCachedCredential;
    private String mPreviousCredential;
    private boolean mReturnPinWhenAuthorized;

    public LockStepConfirmPin(Context context, AndroidDialogPanelApp androidDialogPanelApp, SecurityPinViewModel securityPinViewModel, SecurityPinLockDialogBinding securityPinLockDialogBinding, SecurityLogger securityLogger, LockscreenManager lockscreenManager, BackgroundThreadExecutor backgroundThreadExecutor, LockStep.SecurityLockDialogStepCallback securityLockDialogStepCallback, String str, boolean z) {
        super(context, androidDialogPanelApp, securityPinViewModel, securityPinLockDialogBinding, securityLogger, lockscreenManager, backgroundThreadExecutor, securityLockDialogStepCallback, LockStep.SecurityLockDialogStep.CONFIRM);
        this.mPreviousCredential = "";
        this.mCachedCredential = "";
        this.mReturnPinWhenAuthorized = z;
        setTitle(this.mContext.getString(R.string.set_pin_lock_dialog_title_step_confirm));
        setHelpText("");
        if (str.equals(SecurityLockDialog.FLOW_ADD_USER)) {
            setSecondaryButtonText(this.mContext.getString(R.string.set_remove_lock_dialog_skip_button));
        } else {
            setSecondaryButtonText(this.mContext.getString(R.string.set_remove_lock_dialog_cancel_button));
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void initialize() {
        this.mLogger.setTelemetryScreen(SecurityLogger.EXTRA_SCREEN_VALUE_SET_PIN);
        this.mSecurityLockPinView.setTitle(this.mTitleText);
        this.mSecurityLockPinView.setHelpText(this.mHelpText);
        this.mSecurityLockPinView.setTryAgainText("");
        this.mSecurityLockPinView.disableClearingHelpOnPinDetected();
        this.mBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepConfirmPin$QQRkm6_5Z9g22TQTX9nve29V4Gs
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$LockStepConfirmPin(view);
            }
        });
        this.mBinding.secondaryButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepConfirmPin$-5jBJHTzICLrE0VdGo1r_OOde4M
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$LockStepConfirmPin(view);
            }
        });
        this.mSecurityPinViewModel.setSecondaryButtonText(this.mSecondaryButtonText);
        this.mSecurityLockPinView.lambda$onIncorrectPin$0$SecurityLockPinView();
    }

    public /* synthetic */ void lambda$initialize$0$LockStepConfirmPin(View view) {
        clearPin();
    }

    public /* synthetic */ void lambda$initialize$1$LockStepConfirmPin(View view) {
        closeDialog();
    }

    public void setPreviousCredential(String str) {
        this.mPreviousCredential = str;
    }

    public void setCachedCredential(String str) {
        this.mCachedCredential = str;
    }

    @VisibleForTesting
    protected void clearPin() {
        if (this.mSecurityLockDialogStepCallback != null) {
            this.mSecurityLockDialogStepCallback.onPreviousStep();
        }
    }

    @VisibleForTesting
    protected void onConfirmPinEntered() {
        savePinAsync();
        this.mLogger.logSetPinAction(true, true);
        finishAndReturnResult(this.mCachedCredential, this.mReturnPinWhenAuthorized);
    }

    private void savePinAsync() {
        if (this.mBackgroundThreadExecutor == null) {
            Log.w(TAG, "mBackgroundThreadExecutor is null");
        } else {
            this.mBackgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$pBTnaGcLfluuHf8jzeI40Y1KCsM
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.savePin();
                }
            });
        }
    }

    @VisibleForTesting
    protected void savePin() {
        try {
            this.mLockscreenManager.setLock(this.mCachedCredential, this.mPreviousCredential, false);
        } catch (RemoteException e) {
            closeDialog();
            Log.e(TAG, "Exception while setting the lock", e);
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onLegalCredentialEntered(String str) throws Resources.NotFoundException {
        if (TextUtils.isEmpty(str)) {
            clearPin();
        } else if (!str.equals(this.mCachedCredential)) {
            this.mLogger.logSetPinAction(true, false);
            this.mSecurityLockPinView.onIncorrectPin(0);
        } else {
            this.mSecurityLockPinView.disable();
            onConfirmPinEntered();
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onBackPressed() {
        if (this.mSecurityLockDialogStepCallback != null) {
            this.mSecurityLockDialogStepCallback.onPreviousStep();
        }
    }
}

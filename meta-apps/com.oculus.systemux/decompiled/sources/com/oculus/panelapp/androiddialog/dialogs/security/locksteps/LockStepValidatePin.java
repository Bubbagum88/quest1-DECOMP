package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import android.content.Context;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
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
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.ReAuthBroadcastReceiver;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.security.InvalidParameterException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LockStepValidatePin extends LockStepPin {
    protected static final String PIN_VERIFY_RESULT = "PIN_VERIFY_RESULT";
    protected static final String PIN_VERIFY_TIMEOUT = "PIN_VERIFY_TIMEOUT";
    private String mFlow;
    private String mOrigin;

    @Nullable
    private String mReAuthDescription;

    @Nullable
    private String mReAuthTitle;
    private boolean mReturnPinWhenAuthorized;
    private TwilightReAuthManager mTwilightReAuthManager;

    public LockStepValidatePin(Context context, AndroidDialogPanelApp androidDialogPanelApp, SecurityPinViewModel securityPinViewModel, SecurityPinLockDialogBinding securityPinLockDialogBinding, SecurityLogger securityLogger, LockscreenManager lockscreenManager, BackgroundThreadExecutor backgroundThreadExecutor, LockStep.SecurityLockDialogStepCallback securityLockDialogStepCallback, String str, String str2, @Nullable String str3, @Nullable String str4, boolean z) {
        super(context, androidDialogPanelApp, securityPinViewModel, securityPinLockDialogBinding, securityLogger, lockscreenManager, backgroundThreadExecutor, securityLockDialogStepCallback, LockStep.SecurityLockDialogStep.VALIDATE);
        this.mFlow = str;
        this.mOrigin = str2;
        this.mReAuthTitle = str3;
        this.mReAuthDescription = str4;
        this.mReturnPinWhenAuthorized = z;
        this.mTwilightReAuthManager = new TwilightReAuthManager(androidDialogPanelApp, this.mOrigin);
        if (this.mFlow.equals("reset")) {
            setTitle(this.mContext.getString(R.string.reauth_pin_dialog_title));
            setHelpText(this.mContext.getString(R.string.reauth_pin_reset_dialog_content));
        } else if (this.mFlow.equals("remove")) {
            setTitle(this.mContext.getString(R.string.remove_pin_lock_dialog_title));
            setHelpText(this.mContext.getString(R.string.remove_pin_lock_dialog_content));
        } else {
            setTitle(getReAuthTitle());
            setHelpText(getReAuthDescription());
            this.mTwilightReAuthManager.setReAuthTitleDescription(getReAuthTitle(), getReAuthDescription());
        }
        setSecondaryButtonText(this.mContext.getString(R.string.re_auth_cancel_button));
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void initialize() {
        this.mLogger.setTelemetryScreen(this.mFlow.equals("remove") ? SecurityLogger.EXTRA_SCREEN_VALUE_REMOVE_PIN : SecurityLogger.EXTRA_SCREEN_VALUE_RE_AUTH_PIN);
        if (this.mFlow.equals(SecurityLockDialog.FLOW_REAUTH)) {
            if (TextUtils.isEmpty(this.mOrigin)) {
                throw new InvalidParameterException("Re-Auth dialog requests must have an origin.");
            }
            this.mLogger.logLockOrigin(this.mOrigin);
            this.mTwilightReAuthManager.maybeStartBroadcastReceiver(new ReAuthBroadcastReceiver.CredentialsCheckedListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePin$deVPj7ooeH4tHHbiLf0p82zjM24
                @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.ReAuthBroadcastReceiver.CredentialsCheckedListener
                public final void onCredentialsChecked(boolean z, int i) throws Resources.NotFoundException {
                    this.f$0.lambda$initialize$0$LockStepValidatePin(z, i);
                }
            });
        }
        this.mSecurityPinViewModel.setSecondaryButtonText(this.mSecondaryButtonText);
        this.mSecurityLockPinView.setTitle(this.mTitleText);
        this.mSecurityLockPinView.setHelpText(this.mHelpText);
        this.mSecurityLockPinView.setTryAgainText("");
        this.mSecurityLockPinView.enableClearingHelpOnPinDetected();
        this.mBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePin$8fmn1WaJjF1Rd2YVQFMthVE2O4A
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$LockStepValidatePin(view);
            }
        });
        this.mBinding.secondaryButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePin$WG8LLH9xTHApHEuN8XuQu4oFktA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$2$LockStepValidatePin(view);
            }
        });
        this.mSecurityLockPinView.verifyTimeout();
        this.mLogger.logLockVisibility();
        verifyLockIsSet();
    }

    public /* synthetic */ void lambda$initialize$0$LockStepValidatePin(boolean z, int i) throws Resources.NotFoundException {
        onPinChecked("", z, i);
    }

    public /* synthetic */ void lambda$initialize$1$LockStepValidatePin(View view) {
        onBackPressed();
    }

    public /* synthetic */ void lambda$initialize$2$LockStepValidatePin(View view) {
        closeDialog();
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onStepExit() {
        this.mTwilightReAuthManager.finish();
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onLegalCredentialEntered(String str) throws Resources.NotFoundException {
        if (!isLockSet()) {
            moveToNextStepOrClose("");
            return;
        }
        try {
            Bundle bundleReAuth = this.mLockscreenManager.reAuth(str);
            onPinChecked(str, bundleReAuth.getBoolean(PIN_VERIFY_RESULT, false), bundleReAuth.getInt(PIN_VERIFY_TIMEOUT, 0));
        } catch (RemoteException e) {
            onPinChecked(str, false, 0);
            Log.e(TAG, "Exception while reAuth", e);
        }
    }

    @VisibleForTesting
    protected void onPinChecked(String str, boolean z, int i) throws Resources.NotFoundException {
        if (z) {
            onCorrectPin(str);
        } else {
            onIncorrectPin(i);
        }
    }

    private void onCorrectPin(String str) {
        this.mSecurityLockPinView.lambda$onIncorrectPin$0$SecurityLockPinView();
        moveToNextStepOrClose(str);
    }

    @VisibleForTesting
    protected void moveToNextStepOrClose(String str) {
        if (this.mFlow.equals("remove")) {
            if (isLockSet()) {
                removePinAsync(str);
            }
            this.mLogger.logRemovePinAction(true);
            finishAndReturnResult(null, false);
            return;
        }
        this.mLogger.logReAuthPinAction(true);
        if (this.mFlow.equals("reset")) {
            if (this.mSecurityLockDialogStepCallback != null) {
                if (isLockSet()) {
                    this.mSecurityLockDialogStepCallback.cachePreviousCredential(str);
                }
                this.mSecurityLockDialogStepCallback.onNextStep();
                return;
            }
            return;
        }
        if (isLockSet()) {
            finishAndReturnResult(str, this.mReturnPinWhenAuthorized);
        } else {
            closeDialog();
        }
    }

    private void removePinAsync(final String str) {
        if (this.mBackgroundThreadExecutor == null) {
            throw new InvalidParameterException("mBackgroundThreadExecutor is null");
        }
        this.mBackgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePin$2ALyc0JdljKkbKn0oyrQVekDFV8
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$removePinAsync$3$LockStepValidatePin(str);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @VisibleForTesting
    /* renamed from: removePin, reason: merged with bridge method [inline-methods] */
    public void lambda$removePinAsync$3$LockStepValidatePin(String str) {
        try {
            this.mLockscreenManager.removeLock(str);
        } catch (RemoteException e) {
            closeDialog();
            Log.e(TAG, "Exception while removing the lock", e);
        }
    }

    @VisibleForTesting
    protected void onIncorrectPin(int i) throws Resources.NotFoundException {
        if (this.mFlow.equals("remove")) {
            this.mLogger.logRemovePinAction(false);
        } else {
            this.mLogger.logReAuthPinAction(false);
        }
        this.mSecurityLockPinView.onIncorrectPin(i);
        if (i > 0) {
            this.mShouldRevokeAuthorization = true;
        }
    }

    @VisibleForTesting
    protected void closeForgotSteps() {
        this.mSecurityPinViewModel.setIsForgotStepsVisible(false);
        verifyLockIsSet();
    }

    @VisibleForTesting
    protected void verifyLockIsSet() {
        if (isLockSet()) {
            return;
        }
        moveToNextStepOrClose("");
    }

    @VisibleForTesting
    protected boolean isLockSet() {
        try {
            return this.mLockscreenManager.lockStatus() > 0;
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
            return false;
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onBackPressed() {
        if (this.mSecurityPinViewModel.getIsForgotStepsVisible()) {
            closeForgotSteps();
        } else {
            closeDialog();
        }
    }

    @VisibleForTesting
    protected boolean getShouldRevokeAuthorization() {
        return this.mShouldRevokeAuthorization;
    }

    private String getReAuthTitle() {
        if (!TextUtils.isEmpty(this.mReAuthTitle)) {
            return this.mReAuthTitle;
        }
        return this.mContext.getString(R.string.reauth_pin_dialog_title);
    }

    private String getReAuthDescription() {
        return !TextUtils.isEmpty(this.mReAuthDescription) ? this.mContext.getString(R.string.reauth_pin_dialog_action_description, this.mReAuthDescription) : "";
    }
}

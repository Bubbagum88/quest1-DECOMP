package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import android.content.Context;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.RemoteException;
import android.text.Spanned;
import android.text.TextUtils;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.html.SecureHtml;
import com.oculus.os.LockscreenManager;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.databinding.SecurityPatternLockDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLogger;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPatternViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.ReAuthBroadcastReceiver;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.security.InvalidParameterException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LockStepValidatePattern extends LockStepPattern {
    protected static final String PIN_VERIFY_RESULT = "PIN_VERIFY_RESULT";
    protected static final String PIN_VERIFY_TIMEOUT = "PIN_VERIFY_TIMEOUT";
    private String mFlow;
    private String mOrigin;

    @Nullable
    private String mReAuthDescription;

    @Nullable
    private String mReAuthTitle;
    private boolean mReturnPatternWhenAuthorized;
    private TwilightReAuthManager mTwilightReAuthManager;

    public LockStepValidatePattern(Context context, AndroidDialogPanelApp androidDialogPanelApp, SecurityPatternViewModel securityPatternViewModel, SecurityPatternLockDialogBinding securityPatternLockDialogBinding, SecurityLogger securityLogger, LockscreenManager lockscreenManager, BackgroundThreadExecutor backgroundThreadExecutor, LockStep.SecurityLockDialogStepCallback securityLockDialogStepCallback, String str, String str2, @Nullable String str3, @Nullable String str4, boolean z) {
        super(context, androidDialogPanelApp, securityPatternViewModel, securityPatternLockDialogBinding, securityLogger, lockscreenManager, backgroundThreadExecutor, securityLockDialogStepCallback, LockStep.SecurityLockDialogStep.VALIDATE);
        this.mFlow = str;
        this.mOrigin = str2;
        this.mReAuthTitle = str3;
        this.mReAuthDescription = str4;
        this.mReturnPatternWhenAuthorized = z;
        this.mTwilightReAuthManager = new TwilightReAuthManager(androidDialogPanelApp, this.mOrigin);
        if (this.mFlow.equals("reset")) {
            setTitle(this.mContext.getString(R.string.lockscreen_draw_unlock_reset));
            setHelpText("");
        } else if (this.mFlow.equals("remove")) {
            setTitle(this.mContext.getString(R.string.remove_lock_dialog_title));
            setHelpText(this.mContext.getString(R.string.remove_lock_dialog_content));
        } else {
            setTitle(getReAuthTitle());
            setHelpText(getReAuthDescription());
            this.mTwilightReAuthManager.setReAuthTitleDescription(getReAuthTitle(), getReAuthDescription());
        }
        setIncorrectPatternText(this.mContext.getString(R.string.lockscreen_try_again));
        setSecondaryButtonText(this.mContext.getString(R.string.re_auth_forgot_button));
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void initialize() {
        this.mLogger.setTelemetryScreen(this.mFlow.equals("remove") ? SecurityLogger.EXTRA_SCREEN_VALUE_REMOVE_PATTERN : SecurityLogger.EXTRA_SCREEN_VALUE_RE_AUTH_PATTERN);
        if (this.mFlow.equals(SecurityLockDialog.FLOW_REAUTH)) {
            if (TextUtils.isEmpty(this.mOrigin)) {
                throw new InvalidParameterException("Re-Auth dialog requests must have an origin.");
            }
            this.mLogger.logLockOrigin(this.mOrigin);
            this.mTwilightReAuthManager.maybeStartBroadcastReceiver(new ReAuthBroadcastReceiver.CredentialsCheckedListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePattern$Ufg4qPO4VLYRCDcZgKZOw_sfCI0
                @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.ReAuthBroadcastReceiver.CredentialsCheckedListener
                public final void onCredentialsChecked(boolean z, int i) throws Resources.NotFoundException {
                    this.f$0.lambda$initialize$0$LockStepValidatePattern(z, i);
                }
            });
        }
        this.mSecurityPatternViewModel.setSecondaryButtonText(this.mSecondaryButtonText);
        this.mSecurityLockPatternView.setTitle(this.mTitleText);
        this.mSecurityLockPatternView.setHelpText(this.mHelpText);
        this.mSecurityLockPatternView.setTryAgainText(this.mIncorrectPatternText);
        this.mSecurityLockPatternView.enableClearingHelpOnPatternDetected();
        this.mBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePattern$JFHiz6oFevNYev0V1B6t76EGLfU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$LockStepValidatePattern(view);
            }
        });
        this.mBinding.secondaryButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePattern$ntCgRdP0Exh9Kte1zj0aGJPkDho
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$2$LockStepValidatePattern(view);
            }
        });
        this.mSecurityLockPatternView.verifyTimeout();
        Spanned spannedFromHtml = SecureHtml.fromHtml(new SecureHtml.HtmlStringBuilder() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePattern$9bgpps7F16yZYwwnynNQeZCYOKs
            @Override // com.facebook.secure.html.SecureHtml.HtmlStringBuilder
            public final String buildString(String[] strArr) {
                return this.f$0.lambda$initialize$3$LockStepValidatePattern(strArr);
            }
        }, new String[0]);
        Spanned spannedFromHtml2 = SecureHtml.fromHtml(new SecureHtml.HtmlStringBuilder() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePattern$dbsZ9odjmFr4iAseWhvz35mqVJc
            @Override // com.facebook.secure.html.SecureHtml.HtmlStringBuilder
            public final String buildString(String[] strArr) {
                return this.f$0.lambda$initialize$4$LockStepValidatePattern(strArr);
            }
        }, new String[0]);
        Spanned spannedFromHtml3 = SecureHtml.fromHtml(new SecureHtml.HtmlStringBuilder() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePattern$OyD45u0sIFiWqqC0eMTD7nDpYmQ
            @Override // com.facebook.secure.html.SecureHtml.HtmlStringBuilder
            public final String buildString(String[] strArr) {
                return this.f$0.lambda$initialize$5$LockStepValidatePattern(strArr);
            }
        }, new String[0]);
        this.mBinding.forgotSteps.forgotContentStep2.setText(spannedFromHtml);
        this.mBinding.forgotSteps.forgotContentStep3.setText(spannedFromHtml2);
        this.mBinding.forgotSteps.forgotContentStep4.setText(spannedFromHtml3);
        this.mLogger.logLockVisibility();
        verifyLockIsSet();
    }

    public /* synthetic */ void lambda$initialize$0$LockStepValidatePattern(boolean z, int i) throws Resources.NotFoundException {
        onPatternChecked("", z, i);
    }

    public /* synthetic */ void lambda$initialize$1$LockStepValidatePattern(View view) {
        onBackPressed();
    }

    public /* synthetic */ void lambda$initialize$2$LockStepValidatePattern(View view) {
        this.mSecurityPatternViewModel.setIsForgotStepsVisible(true);
    }

    public /* synthetic */ String lambda$initialize$3$LockStepValidatePattern(String[] strArr) {
        return this.mContext.getString(R.string.re_auth_forgot_content_step_2_content);
    }

    public /* synthetic */ String lambda$initialize$4$LockStepValidatePattern(String[] strArr) {
        return this.mContext.getString(R.string.re_auth_forgot_content_step_3_content);
    }

    public /* synthetic */ String lambda$initialize$5$LockStepValidatePattern(String[] strArr) {
        return this.mContext.getString(R.string.re_auth_forgot_content_step_4_content);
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
            onPatternChecked(str, bundleReAuth.getBoolean(PIN_VERIFY_RESULT, false), bundleReAuth.getInt(PIN_VERIFY_TIMEOUT, 0));
        } catch (RemoteException e) {
            onPatternChecked(str, false, 0);
            Log.e(TAG, "Exception while reAuth", e);
        }
    }

    @VisibleForTesting
    protected void onPatternChecked(String str, boolean z, int i) throws Resources.NotFoundException {
        if (z) {
            onCorrectPattern(str);
        } else {
            onIncorrectPattern(i);
        }
    }

    private void onCorrectPattern(String str) {
        this.mSecurityLockPatternView.lambda$onIncorrectPattern$0$SecurityLockPatternView();
        moveToNextStepOrClose(str);
    }

    @VisibleForTesting
    protected void moveToNextStepOrClose(String str) {
        if (this.mFlow.equals("remove")) {
            if (isLockSet()) {
                removePatternAsync(str);
            }
            this.mLogger.logRemovePatternAction(true);
            finishAndReturnResult(null, false);
            return;
        }
        this.mLogger.logReAuthPatternAction(true);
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
            finishAndReturnResult(str, this.mReturnPatternWhenAuthorized);
        } else {
            closeDialog();
        }
    }

    private void removePatternAsync(final String str) {
        if (this.mBackgroundThreadExecutor == null) {
            Log.w(TAG, "mBackgroundThreadExecutor is null");
        } else {
            this.mBackgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepValidatePattern$GXE4fPsA2UyRDEVgGOhImV8I_lI
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$removePatternAsync$6$LockStepValidatePattern(str);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @VisibleForTesting
    /* renamed from: removePattern, reason: merged with bridge method [inline-methods] */
    public void lambda$removePatternAsync$6$LockStepValidatePattern(String str) {
        try {
            this.mLockscreenManager.removeLock(str);
        } catch (RemoteException e) {
            closeDialog();
            Log.e(TAG, "Exception while removing the lock", e);
        }
    }

    @VisibleForTesting
    protected void onIncorrectPattern(int i) throws Resources.NotFoundException {
        if (this.mFlow.equals("remove")) {
            this.mLogger.logRemovePatternAction(false);
        } else {
            this.mLogger.logReAuthPatternAction(false);
        }
        this.mSecurityLockPatternView.onIncorrectPattern(i);
        if (i > 0) {
            this.mShouldRevokeAuthorization = true;
        }
    }

    @VisibleForTesting
    protected void closeForgotSteps() {
        this.mSecurityPatternViewModel.setIsForgotStepsVisible(false);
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
        if (this.mSecurityPatternViewModel.getIsForgotStepsVisible()) {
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
        return this.mContext.getString(R.string.lockscreen_draw_unlock);
    }

    private String getReAuthDescription() {
        return !TextUtils.isEmpty(this.mReAuthDescription) ? this.mContext.getString(R.string.lockscreen_draw_unlock_action_description, this.mReAuthDescription) : "";
    }
}

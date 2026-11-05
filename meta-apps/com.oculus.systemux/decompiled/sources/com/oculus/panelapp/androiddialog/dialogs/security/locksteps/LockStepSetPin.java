package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import android.content.Context;
import android.content.res.Resources;
import android.os.Bundle;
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

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LockStepSetPin extends LockStepPin {
    private static final int INVALID_VAL = -1;
    public static final String PIN_HAS_NON_DIGITS = "PIN_HAS_NON_DIGITS";
    public static final String PIN_HAS_SEQUENTIAL_DIGITS = "PIN_HAS_SEQUENTIAL_DIGITS";
    public static final String PIN_IS_RECENTLY_USED = "PIN_IS_RECENTLY_USED";
    public static final String PIN_NOT_MET_MAXLEN_REQMTS = "PIN_NOT_MET_MAXLEN_REQMTS";
    public static final String PIN_NOT_MET_MINLEN_REQMTS = "PIN_NOT_MET_MINLEN_REQMTS";
    private String mPreviousCredential;

    public LockStepSetPin(Context context, AndroidDialogPanelApp androidDialogPanelApp, SecurityPinViewModel securityPinViewModel, SecurityPinLockDialogBinding securityPinLockDialogBinding, SecurityLogger securityLogger, LockscreenManager lockscreenManager, LockStep.SecurityLockDialogStepCallback securityLockDialogStepCallback, String str) {
        super(context, androidDialogPanelApp, securityPinViewModel, securityPinLockDialogBinding, securityLogger, lockscreenManager, null, securityLockDialogStepCallback, LockStep.SecurityLockDialogStep.SET);
        this.mPreviousCredential = "";
        setTitle(this.mContext.getString(R.string.set_pin_lock_dialog_title));
        if (str.equals(SecurityLockDialog.FLOW_ADD_USER) || str.equals(SecurityLockDialog.FLOW_SECONDARY_USER_NUX)) {
            setHelpText(this.mContext.getString(R.string.set_lock_pin_dialog_content_add_user_flow));
            setSecondaryButtonText(this.mContext.getString(R.string.set_remove_lock_dialog_skip_button));
        } else {
            setHelpText("");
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
        this.mBinding.secondaryButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepSetPin$tVb1exeB9Ipe_USiL0oJavI9aF4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$LockStepSetPin(view);
            }
        });
        this.mBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.locksteps.-$$Lambda$LockStepSetPin$T9KLfep2n_XOJWuRda7bbu0r-RI
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$LockStepSetPin(view);
            }
        });
        this.mSecurityPinViewModel.setSecondaryButtonText(this.mSecondaryButtonText);
        clearPin();
        this.mLogger.logLockVisibility();
    }

    public /* synthetic */ void lambda$initialize$0$LockStepSetPin(View view) {
        closeDialog();
    }

    public /* synthetic */ void lambda$initialize$1$LockStepSetPin(View view) {
        onBackPressed();
    }

    public void setPreviousCredential(String str) {
        this.mPreviousCredential = str;
    }

    @VisibleForTesting
    protected void clearPin() {
        this.mSecurityLockPinView.lambda$onIncorrectPin$0$SecurityLockPinView();
        if (this.mSecurityLockDialogStepCallback != null) {
            this.mSecurityLockDialogStepCallback.cacheNewCredential("");
        }
    }

    @VisibleForTesting
    protected void onSetPinEntered() {
        this.mLogger.logSetPinAction(false, false);
        if (this.mSecurityLockDialogStepCallback != null) {
            this.mSecurityLockDialogStepCallback.onNextStep();
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onLegalCredentialEntered(String str) throws Resources.NotFoundException {
        if (TextUtils.isEmpty(str)) {
            clearPin();
            return;
        }
        String strValidatePassword = validatePassword(this.mPreviousCredential, str);
        if (strValidatePassword != null) {
            this.mSecurityLockPinView.setTryAgainText(strValidatePassword);
            this.mSecurityLockPinView.onIncorrectPin(0);
        } else {
            if (this.mSecurityLockDialogStepCallback != null) {
                this.mSecurityLockDialogStepCallback.cacheNewCredential(str);
            }
            this.mSecurityLockPinView.disable();
            onSetPinEntered();
        }
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep
    public void onBackPressed() {
        closeDialog();
    }

    private String validatePassword(String str, String str2) {
        Bundle bundle = new Bundle();
        try {
            bundle = this.mLockscreenManager.checkPinAgainstPolicy(str, str2);
        } catch (RemoteException e) {
            Log.e(TAG, "RemoteException while validatePassword", e);
        }
        boolean z = bundle.getBoolean(PIN_HAS_NON_DIGITS, false);
        boolean z2 = bundle.getBoolean(PIN_HAS_SEQUENTIAL_DIGITS, false);
        boolean z3 = bundle.getBoolean(PIN_IS_RECENTLY_USED, false);
        int i = bundle.getInt(PIN_NOT_MET_MINLEN_REQMTS, -1);
        int i2 = bundle.getInt(PIN_NOT_MET_MAXLEN_REQMTS, -1);
        if (i != -1) {
            return this.mContext.getResources().getQuantityString(R.plurals.lockpassword_pin_too_short, i, Integer.valueOf(i));
        }
        if (i2 != -1) {
            int i3 = i2 + 1;
            return this.mContext.getResources().getQuantityString(R.plurals.lockpassword_pin_too_long, i3, Integer.valueOf(i3));
        }
        if (z2) {
            return this.mContext.getString(R.string.lockpassword_pin_no_sequential_digits);
        }
        if (z3) {
            return this.mContext.getString(R.string.lockpassword_pin_recently_used);
        }
        if (z) {
            return this.mContext.getString(R.string.lockpassword_pin_contains_non_digits);
        }
        return null;
    }
}

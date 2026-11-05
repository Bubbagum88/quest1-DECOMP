package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.LockscreenManager;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLogger;
import com.oculus.threadexecutors.BackgroundThreadExecutor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class LockStep {
    protected static final String TAG = LoggingUtil.tag(SecurityLockDialog.class);

    @Nullable
    protected BackgroundThreadExecutor mBackgroundThreadExecutor;
    protected Context mContext;
    protected LockscreenManager mLockscreenManager;
    protected SecurityLogger mLogger;
    protected AndroidDialogPanelApp mPanelApp;
    protected SecurityLockDialogStep mSecurityLockDialogStep;
    protected SecurityLockDialogStepCallback mSecurityLockDialogStepCallback;
    protected boolean mShouldRevokeAuthorization;

    public enum SecurityLockDialogStep {
        UNKNOWN,
        VALIDATE,
        SET,
        CONFIRM
    }

    public interface SecurityLockDialogStepCallback {
        void cacheNewCredential(String str);

        void cachePreviousCredential(String str);

        void onNextStep();

        void onPreviousStep();
    }

    public abstract void initialize();

    public abstract void onBackPressed();

    public abstract void onLegalCredentialEntered(String str);

    public void onStepExit() {
    }

    public LockStep(Context context, AndroidDialogPanelApp androidDialogPanelApp, SecurityLogger securityLogger, LockscreenManager lockscreenManager, @Nullable BackgroundThreadExecutor backgroundThreadExecutor, SecurityLockDialogStepCallback securityLockDialogStepCallback, SecurityLockDialogStep securityLockDialogStep) {
        this.mContext = context;
        this.mPanelApp = androidDialogPanelApp;
        this.mLogger = securityLogger;
        this.mLockscreenManager = lockscreenManager;
        this.mBackgroundThreadExecutor = backgroundThreadExecutor;
        this.mSecurityLockDialogStepCallback = securityLockDialogStepCallback;
        this.mSecurityLockDialogStep = securityLockDialogStep;
    }

    public SecurityLockDialogStep getSecurityLockDialogStep() {
        return this.mSecurityLockDialogStep;
    }

    protected void finishAndReturnResult(@Nullable String str, boolean z) {
        onStepExit();
        StringBuilder sb = new StringBuilder();
        sb.append("auth_confirm");
        if (z && !TextUtils.isEmpty(str)) {
            sb.append("|");
            sb.append(str);
        }
        this.mPanelApp.sendResult(sb.toString());
    }

    protected void closeDialog() {
        onStepExit();
        if (this.mShouldRevokeAuthorization) {
            this.mPanelApp.sendResult("auth_revoked");
        } else {
            this.mPanelApp.sendResult("close");
        }
    }
}

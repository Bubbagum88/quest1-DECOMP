package com.oculus.panelapp.settings.util;

import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.appsutil.LockscreenManagerHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ReauthGatedSettingsHelper {

    @VisibleForTesting
    protected static final String AUTHENTICATION_RESULT_SEPARATOR = "\\|";

    @VisibleForTesting
    protected static final String AUTH_CONFIRM_DIALOG_RESPONSE = "auth_confirm";
    private static final String AUTH_DESCRIPTION_PARAM = "description";

    @VisibleForTesting
    protected static final String AUTH_ORIGIN_PARAM = "origin";

    @VisibleForTesting
    protected static final String AUTH_RETURN_CREDENTIAL_PARAM = "return_credential";
    public static final String AUTH_REVOKED_DIALOG_RESPONSE = "auth_revoked";
    private static final String AUTH_TITLE_PARAM = "title";
    private static final String LEAVE_DEVICE_UNLOCKED_AFTER_CREATE_PARAM = "leave_device_unlocked_after_create";

    @VisibleForTesting
    protected static final String SECURITY_SECTION_ORIGIN_VALUE = "aui.settings.security.section";
    private static final String TAG = LoggingUtil.tag(ReauthGatedSettingsHelper.class);

    @VisibleForTesting
    protected static final String TRUE_VALUE = "true";

    @Nullable
    private String mCachedCredentials;
    private final Context mContext;
    private boolean mIsUserAuthenticated;

    @Nullable
    private String mOrigin;

    public interface ReAuthCallback {
        void onAuthConfirmed();

        void onCancel();
    }

    public ReauthGatedSettingsHelper(Context context) {
        this.mContext = context;
    }

    public void setOrigin(String str) {
        if (TextUtils.isEmpty(this.mOrigin) || !this.mOrigin.equals(str)) {
            this.mOrigin = str;
            revokeSession();
        }
    }

    public void revokeSession() {
        Log.d(TAG, "Session revoked");
        markUserAuthenticated(false, null);
    }

    public void reAuth(DialogManager dialogManager, ReAuthCallback reAuthCallback) {
        reAuth(dialogManager, reAuthCallback, false);
    }

    public void reAuth(DialogManager dialogManager, ReAuthCallback reAuthCallback, @Nullable String str, @Nullable String str2) {
        reAuth(dialogManager, reAuthCallback, false, str, str2);
    }

    public void reAuth(DialogManager dialogManager, ReAuthCallback reAuthCallback, boolean z) {
        reAuth(dialogManager, reAuthCallback, z, null, null);
    }

    public void reAuth(DialogManager dialogManager, final ReAuthCallback reAuthCallback, boolean z, @Nullable String str, @Nullable String str2) {
        if (TextUtils.isEmpty(this.mOrigin)) {
            Log.e(TAG, "No origin provided, defaulting to cancel");
            reAuthCallback.onCancel();
            return;
        }
        if (this.mIsUserAuthenticated) {
            reAuthCallback.onAuthConfirmed();
            return;
        }
        final boolean z2 = z && SECURITY_SECTION_ORIGIN_VALUE.equals(this.mOrigin);
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.RE_AUTH);
        dialogDefinitionCommon.setParameter(LEAVE_DEVICE_UNLOCKED_AFTER_CREATE_PARAM, "true");
        dialogDefinitionCommon.setParameter(AUTH_ORIGIN_PARAM, this.mOrigin);
        if (!TextUtils.isEmpty(str)) {
            dialogDefinitionCommon.setParameter("title", str);
        }
        if (!TextUtils.isEmpty(str2)) {
            dialogDefinitionCommon.setParameter("description", str2);
        }
        if (z2) {
            dialogDefinitionCommon.setParameter(AUTH_RETURN_CREDENTIAL_PARAM, "true");
        }
        dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.util.-$$Lambda$ReauthGatedSettingsHelper$oxOKytiXlfEsM7Ocn1rwRAhcLVg
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$reAuth$0$ReauthGatedSettingsHelper(z2, reAuthCallback, dialogResult);
            }
        });
        dialogManager.showDialog(dialogDefinitionCommon);
    }

    public /* synthetic */ boolean lambda$reAuth$0$ReauthGatedSettingsHelper(boolean z, ReAuthCallback reAuthCallback, DialogResult dialogResult) {
        if (dialogResult == null) {
            return true;
        }
        String[] strArrSplit = dialogResult.getDialogAction().split(AUTHENTICATION_RESULT_SEPARATOR);
        handleAuthentication(strArrSplit, z);
        if ("auth_confirm".equals(strArrSplit[0])) {
            reAuthCallback.onAuthConfirmed();
            return true;
        }
        reAuthCallback.onCancel();
        return true;
    }

    public void handleAuthentication(String[] strArr, boolean z) {
        if (!LockscreenManagerHelper.isLockSet(this.mContext)) {
            revokeSession();
            return;
        }
        boolean zEquals = "auth_confirm".equals(strArr[0]);
        boolean zEquals2 = "auth_revoked".equals(strArr[0]);
        String str = (strArr.length != 2 || TextUtils.isEmpty(strArr[1])) ? null : strArr[1];
        if (!zEquals) {
            if (zEquals2) {
                revokeSession();
            }
        } else {
            if (z) {
                if (!TextUtils.isEmpty(str)) {
                    markUserAuthenticated(true, str);
                    return;
                } else {
                    revokeSession();
                    return;
                }
            }
            markUserAuthenticated(true, null);
        }
    }

    @VisibleForTesting
    public void markUserAuthenticated(boolean z, @Nullable String str) {
        this.mIsUserAuthenticated = z;
        this.mCachedCredentials = str;
    }

    public boolean isUserAuthenticated() {
        return this.mIsUserAuthenticated;
    }

    @Nullable
    public String getCachedCredentials() {
        if (this.mIsUserAuthenticated) {
            return this.mCachedCredentials;
        }
        return null;
    }

    @Nullable
    @VisibleForTesting
    public String getOrigin() {
        return this.mOrigin;
    }
}

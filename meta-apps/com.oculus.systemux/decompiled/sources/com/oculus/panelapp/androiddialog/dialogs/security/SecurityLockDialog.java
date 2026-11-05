package com.oculus.panelapp.androiddialog.dialogs.security;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.LayoutInflater;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.os.LockscreenManager;
import com.oculus.os.PreferencesManager;
import com.oculus.os.q4b.DeviceAdmin;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.Dialog;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.databinding.SecurityPatternLockDialogBinding;
import com.oculus.panelapp.androiddialog.databinding.SecurityPinLockDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.SecurityLockPatternView;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.SecurityLockPinView;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStepConfirmPattern;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStepConfirmPin;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStepSetPattern;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStepSetPin;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStepValidatePattern;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStepValidatePin;
import com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStepsManager;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.security.InvalidParameterException;
import java.util.Arrays;
import java.util.HashSet;
import java.util.List;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SecurityLockDialog extends ConstraintLayout implements Dialog {
    public static final String AUTH_CONFIRM_ACTION = "auth_confirm";
    public static final String AUTH_REVOKED_ACTION = "auth_revoked";
    public static final String CLOSE_ACTION = "close";
    public static final String FLOW_PARAM = "flow";
    public static final String FLOW_REMOVE = "remove";
    public static final String FLOW_RESET = "reset";
    public static final String FLOW_SET = "set";
    private static final String LAUNCH_CHECK_APP_LOCKED_ORIGIN_VALUE = "vrshell.app_launch";
    private static final String LAUNCH_LOCKED_APP_PREFERENCE_KEY = "vrshell_launch_check_launch_locked_app";
    private static final String LEAVE_DEVICE_UNLOCKED_AFTER_CREATE_PARAM = "leave_device_unlocked_after_create";
    private static final int LOCK_SET = 1;
    private static final String LOCK_TYPE_PARAM = "lock_type";
    private static final String LOCK_TYPE_PATTERN = "lock_type_pattern";
    private static final String LOCK_TYPE_PIN = "lock_type_pin";

    @VisibleForTesting
    protected static final String ORIGIN_PARAM = "origin";
    private static final int PASSWORD_PIN_SET = 4;
    private static final String PREFERRED_LOCK_TYPE = "lock_type_pattern";
    private static final String PREVIOUS_LOCK_PARAM = "previous_lock";
    private static final String REAUTH_DESCRIPTION_PARAM = "description";
    private static final String REAUTH_TITLE_PARAM = "title";

    @VisibleForTesting
    protected static final String REQUIRE_AUTH_PARAM = "require_authentication";
    private static final String RETURN_CREDENTIAL_PARAM = "return_credential";
    private static final String SECURITY_SECTION_ORIGIN_VALUE = "aui.settings.security.section";

    @VisibleForTesting
    protected static final String TRUE_VALUE = "true";

    @Nullable
    private BackgroundThreadExecutor mBackgroundThreadExecutor;

    @VisibleForTesting
    protected String mCachedCredential;
    private final Context mContext;
    private String mFlow;
    private boolean mLeaveDeviceUnlockedAfterCreate;

    @VisibleForTesting
    protected final LockStep.SecurityLockDialogStepCallback mLockStepCallback;

    @Nullable
    private LockStepsManager mLockStepsManager;

    @Nullable
    private LockscreenManager mLockscreenManager;
    private SecurityLogger mLogger;
    private String mOrigin;

    @Nullable
    private AndroidDialogPanelApp mPanelApp;

    @Nullable
    private SecurityPatternLockDialogBinding mPatternBinding;

    @Nullable
    private SecurityPinLockDialogBinding mPinBinding;

    @VisibleForTesting
    protected String mPreviousCredential;

    @Nullable
    private String mReAuthDescription;

    @Nullable
    private String mReAuthTitle;
    private boolean mRequireAuthentication;
    private boolean mReturnCredentialWhenAuthorized;

    @Nullable
    private SecurityLockPatternView mSecurityLockPatternView;

    @Nullable
    private SecurityLockPinView mSecurityLockPinView;

    @Nullable
    private SecurityPatternViewModel mSecurityPatternViewModel;

    @Nullable
    private SecurityPinViewModel mSecurityPinViewModel;
    private static final String TAG = LoggingUtil.tag(SecurityLockDialog.class);

    @VisibleForTesting
    public static final String FLOW_ADD_USER = "add_user";
    public static final String FLOW_SECONDARY_USER_NUX = "secondary_user_nux";
    public static final String FLOW_REAUTH = "re-auth";
    public static final HashSet<String> VALID_FLOWS = new HashSet<>(Arrays.asList(FLOW_ADD_USER, FLOW_SECONDARY_USER_NUX, FLOW_REAUTH, "remove", "reset", "set"));

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public void trimMemory() {
    }

    public static SecurityLockDialog createSecurityLockDialog(AndroidDialogPanelApp androidDialogPanelApp, Context context, JSONObject jSONObject, CommonSystemDialog commonSystemDialog) {
        LockscreenManager lockscreenManager = new LockscreenManager(context);
        if (getLockType(context, jSONObject, lockscreenManager).equals(LOCK_TYPE_PIN)) {
            SecurityPinLockDialogBinding securityPinLockDialogBindingInflate = SecurityPinLockDialogBinding.inflate(LayoutInflater.from(context));
            SecurityLockDialog securityLockDialog = (SecurityLockDialog) securityPinLockDialogBindingInflate.getRoot();
            securityLockDialog.initialize(androidDialogPanelApp, null, securityPinLockDialogBindingInflate, jSONObject, commonSystemDialog, lockscreenManager);
            return securityLockDialog;
        }
        SecurityPatternLockDialogBinding securityPatternLockDialogBindingInflate = SecurityPatternLockDialogBinding.inflate(LayoutInflater.from(context));
        SecurityLockDialog securityLockDialog2 = (SecurityLockDialog) securityPatternLockDialogBindingInflate.getRoot();
        securityLockDialog2.initialize(androidDialogPanelApp, securityPatternLockDialogBindingInflate, null, jSONObject, commonSystemDialog, lockscreenManager);
        return securityLockDialog2;
    }

    public static String getLockType(Context context, @Nullable JSONObject jSONObject, LockscreenManager lockscreenManager) {
        String currentLockType = getCurrentLockType(context, lockscreenManager);
        if (currentLockType != null) {
            return currentLockType;
        }
        String requestedLockType = getRequestedLockType(jSONObject);
        return requestedLockType != null ? requestedLockType : isDeviceQ4BManaged(context) ? LOCK_TYPE_PIN : "lock_type_pattern";
    }

    @Nullable
    private static String getRequestedLockType(@Nullable JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        String strOptString = jSONObject.optString(LOCK_TYPE_PARAM);
        if (!TextUtils.isEmpty(strOptString)) {
            if (LOCK_TYPE_PIN.equals(strOptString)) {
                return LOCK_TYPE_PIN;
            }
            if ("lock_type_pattern".equals(strOptString)) {
                return "lock_type_pattern";
            }
        }
        return null;
    }

    @Nullable
    private static String getCurrentLockType(Context context, LockscreenManager lockscreenManager) {
        if (lockscreenManager == null) {
            return null;
        }
        try {
            if (lockscreenManager.lockStatus() <= 0) {
                return null;
            }
            if (isCurrentLockPin(lockscreenManager)) {
                return LOCK_TYPE_PIN;
            }
            if (isCurrentLockPattern(lockscreenManager)) {
                return "lock_type_pattern";
            }
            return null;
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
            return null;
        }
    }

    public SecurityLockDialog(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLockStepCallback = new LockStep.SecurityLockDialogStepCallback() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog.1
            @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep.SecurityLockDialogStepCallback
            public void onNextStep() {
                SecurityLockDialog.this.nextSecurityLockDialogStep();
            }

            @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep.SecurityLockDialogStepCallback
            public void onPreviousStep() {
                SecurityLockDialog.this.previousSecurityLockDialogStep();
            }

            @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep.SecurityLockDialogStepCallback
            public void cachePreviousCredential(String str) {
                SecurityLockDialog.this.mPreviousCredential = str;
            }

            @Override // com.oculus.panelapp.androiddialog.dialogs.security.locksteps.LockStep.SecurityLockDialogStepCallback
            public void cacheNewCredential(String str) {
                SecurityLockDialog.this.mCachedCredential = str;
            }
        };
        this.mPatternBinding = null;
        this.mPinBinding = null;
        this.mSecurityPatternViewModel = null;
        this.mSecurityPinViewModel = null;
        this.mSecurityLockPatternView = null;
        this.mSecurityLockPinView = null;
        this.mLockscreenManager = null;
        this.mPreviousCredential = "";
        this.mCachedCredential = "";
        this.mOrigin = "";
        this.mFlow = "";
        this.mContext = context;
        this.mLogger = new SecurityLogger(context);
        Log.i(TAG, "Constructed SecurityLockDialog.");
    }

    public void initialize(AndroidDialogPanelApp androidDialogPanelApp, @Nullable SecurityPatternLockDialogBinding securityPatternLockDialogBinding, @Nullable SecurityPinLockDialogBinding securityPinLockDialogBinding, @Nullable JSONObject jSONObject, CommonSystemDialog commonSystemDialog, LockscreenManager lockscreenManager) {
        this.mPanelApp = androidDialogPanelApp;
        this.mPatternBinding = securityPatternLockDialogBinding;
        this.mPinBinding = securityPinLockDialogBinding;
        this.mLockscreenManager = lockscreenManager;
        this.mBackgroundThreadExecutor = BackgroundThreadExecutor.getInstance();
        this.mPanelApp.getCommandChannel().sendCommand("inhibitScreenCapture");
        if (jSONObject == null) {
            jSONObject = new JSONObject();
            Log.e(TAG, "parameters is null in initialize.");
        }
        validateFlow(jSONObject, commonSystemDialog);
        this.mRequireAuthentication = "true".equals(jSONObject.optString(REQUIRE_AUTH_PARAM));
        validateOrigin(jSONObject, commonSystemDialog);
        validateReturnCredentialsWhenAuthorized(jSONObject);
        this.mLeaveDeviceUnlockedAfterCreate = this.mFlow.equals("set") && "true".equals(jSONObject.optString(LEAVE_DEVICE_UNLOCKED_AFTER_CREATE_PARAM));
        if (this.mFlow.equals("reset")) {
            this.mPreviousCredential = jSONObject.optString(PREVIOUS_LOCK_PARAM);
            if (TextUtils.isEmpty(this.mPreviousCredential)) {
                this.mPreviousCredential = "";
            }
        } else if (this.mFlow.equals(FLOW_REAUTH)) {
            validateReAuthTitleDescription(jSONObject, commonSystemDialog);
        }
        setupForPattern();
        setupForPin();
        this.mLockStepsManager = new LockStepsManager();
        initializeLockSteps();
    }

    private void setupForPin() {
        if (this.mPinBinding == null) {
            return;
        }
        this.mSecurityPinViewModel = new SecurityPinViewModel();
        this.mPinBinding.setViewModel(this.mSecurityPinViewModel);
        this.mSecurityLockPinView = this.mPinBinding.securityPinView;
        this.mSecurityLockPinView.setCallback(new SecurityLockPinView.Callback() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.-$$Lambda$lxCwfb80tUXDw0cpwyGO-Aw3uNA
            @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.SecurityLockPinView.Callback
            public final void onValidPinDetected(String str) {
                this.f$0.onCredentialEntered(str);
            }
        });
    }

    private void setupForPattern() {
        if (this.mPatternBinding == null) {
            return;
        }
        this.mSecurityPatternViewModel = new SecurityPatternViewModel();
        this.mPatternBinding.setViewModel(this.mSecurityPatternViewModel);
        this.mPatternBinding.backButton.setEventHandler(this.mPanelApp);
        this.mPatternBinding.secondaryButton.setEventHandler(this.mPanelApp);
        this.mPatternBinding.confirmButton.setEventHandler(this.mPanelApp);
        this.mPatternBinding.clearButton.setEventHandler(this.mPanelApp);
        this.mSecurityLockPatternView = this.mPatternBinding.securityPatternView;
        this.mSecurityLockPatternView.setCallback(new SecurityLockPatternView.Callback() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.-$$Lambda$kZpt4ZEPxEwuZOOT0d-E14nRQ2g
            @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.SecurityLockPatternView.Callback
            public final void onValidPatternDetected(String str) {
                this.f$0.onCredentialEntered(str);
            }
        });
    }

    private void validateFlow(@Nullable JSONObject jSONObject, CommonSystemDialog commonSystemDialog) {
        if (jSONObject == null) {
            return;
        }
        this.mFlow = jSONObject.optString(FLOW_PARAM);
        if (TextUtils.isEmpty(this.mFlow) || !VALID_FLOWS.contains(this.mFlow)) {
            adjustFlow(commonSystemDialog);
        }
    }

    private void adjustFlow(CommonSystemDialog commonSystemDialog) {
        LockscreenManager lockscreenManager = this.mLockscreenManager;
        if (lockscreenManager == null) {
            throw new InvalidParameterException("mLockscreenManager is null");
        }
        try {
            boolean z = lockscreenManager.lockStatus() > 0;
            if ((commonSystemDialog == CommonSystemDialog.RE_AUTH || commonSystemDialog == CommonSystemDialog.RE_AUTH_LAUNCH_CHECK_APP_LOCKED) && z) {
                this.mFlow = FLOW_REAUTH;
            } else if (z) {
                this.mFlow = "remove";
            } else {
                this.mFlow = "set";
            }
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
            this.mFlow = "set";
        }
    }

    private void validateOrigin(@Nullable JSONObject jSONObject, CommonSystemDialog commonSystemDialog) {
        if (jSONObject == null) {
            return;
        }
        this.mOrigin = jSONObject.optString(ORIGIN_PARAM);
        if (commonSystemDialog == CommonSystemDialog.RE_AUTH_LAUNCH_CHECK_APP_LOCKED) {
            this.mOrigin = LAUNCH_CHECK_APP_LOCKED_ORIGIN_VALUE;
        }
    }

    private void validateReturnCredentialsWhenAuthorized(@Nullable JSONObject jSONObject) {
        if (jSONObject == null || !SECURITY_SECTION_ORIGIN_VALUE.equals(this.mOrigin)) {
            return;
        }
        this.mReturnCredentialWhenAuthorized = "true".equals(jSONObject.optString(RETURN_CREDENTIAL_PARAM));
    }

    private void validateReAuthTitleDescription(@Nullable JSONObject jSONObject, CommonSystemDialog commonSystemDialog) {
        String str;
        int i;
        int i2;
        if (jSONObject == null) {
            jSONObject = new JSONObject();
        }
        this.mReAuthTitle = jSONObject.optString("title");
        this.mReAuthDescription = jSONObject.optString("description");
        if (commonSystemDialog == CommonSystemDialog.RE_AUTH_LAUNCH_CHECK_APP_LOCKED) {
            Pair string = new PreferencesManager().getString(LAUNCH_LOCKED_APP_PREFERENCE_KEY);
            if (((Boolean) string.first).booleanValue()) {
                String str2 = (String) string.second;
                PackageManager packageManager = this.mContext.getPackageManager();
                if (packageManager != null) {
                    try {
                        str = (String) packageManager.getApplicationLabel(packageManager.getApplicationInfo(str2, 128));
                    } catch (PackageManager.NameNotFoundException e) {
                        Log.e(TAG, "Could not retrieve app name", e);
                        str = null;
                    }
                    if (TextUtils.isEmpty(str)) {
                        return;
                    }
                    Context context = this.mContext;
                    if (isCurrentLockPin(this.mLockscreenManager)) {
                        i = R.string.reauth_pin_dialog_launch_locked_app_title;
                    } else {
                        i = R.string.lockscreen_draw_unlock_launch_locked_app_title;
                    }
                    this.mReAuthTitle = context.getString(i, str);
                    Context context2 = this.mContext;
                    if (isCurrentLockPin(this.mLockscreenManager)) {
                        i2 = R.string.reauth_pin_dialog_launch_locked_app_description;
                    } else {
                        i2 = R.string.lockscreen_draw_unlock_launch_locked_app_description;
                    }
                    this.mReAuthDescription = context2.getString(i2, str);
                }
            }
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    private void initializeLockSteps() {
        if (this.mLockStepsManager == null || this.mLockscreenManager == null) {
            throw new InvalidParameterException("mLockStepsManager or mLockscreenManager is null");
        }
        String str = this.mFlow;
        char c = 65535;
        switch (str.hashCode()) {
            case -1235785559:
                if (str.equals(FLOW_ADD_USER)) {
                    c = 2;
                    break;
                }
                break;
            case -934610812:
                if (str.equals("remove")) {
                    c = 5;
                    break;
                }
                break;
            case 113762:
                if (str.equals("set")) {
                    c = 1;
                    break;
                }
                break;
            case 108404047:
                if (str.equals("reset")) {
                    c = 0;
                    break;
                }
                break;
            case 788138888:
                if (str.equals(FLOW_SECONDARY_USER_NUX)) {
                    c = 3;
                    break;
                }
                break;
            case 1032313090:
                if (str.equals(FLOW_REAUTH)) {
                    c = 4;
                    break;
                }
                break;
        }
        if (c == 0) {
            if (this.mRequireAuthentication) {
                if (isCurrentLockPin(this.mLockscreenManager)) {
                    createStepValidatePin();
                } else if (isCurrentLockPattern(this.mLockscreenManager)) {
                    createStepValidatePattern();
                }
            }
        } else {
            if (c != 1 && c != 2 && c != 3) {
                if (c == 4 || c == 5) {
                    if (isCurrentLockPin(this.mLockscreenManager)) {
                        createStepValidatePin();
                    } else {
                        createStepValidatePattern();
                    }
                }
            }
            this.mLockStepsManager.initialize();
            initializeCurrentStep();
        }
        if (isPinLockToUse()) {
            createStepSetPin();
            createStepConfirmPin();
        } else {
            createStepSetPattern();
            createStepConfirmPattern();
        }
        this.mLockStepsManager.initialize();
        initializeCurrentStep();
    }

    private void createStepValidatePattern() {
        AndroidDialogPanelApp androidDialogPanelApp;
        SecurityPatternViewModel securityPatternViewModel;
        SecurityPatternLockDialogBinding securityPatternLockDialogBinding;
        LockscreenManager lockscreenManager;
        BackgroundThreadExecutor backgroundThreadExecutor;
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null || (androidDialogPanelApp = this.mPanelApp) == null || (securityPatternViewModel = this.mSecurityPatternViewModel) == null || (securityPatternLockDialogBinding = this.mPatternBinding) == null || (lockscreenManager = this.mLockscreenManager) == null || (backgroundThreadExecutor = this.mBackgroundThreadExecutor) == null) {
            throw new InvalidParameterException("mLockStepsManager or mPanelApp or mSecurityPatternViewModel or mPatternBinding or mLockscreenManager or mBackgroundThreadExecutor is null");
        }
        lockStepsManager.addLockStep(new LockStepValidatePattern(this.mContext, androidDialogPanelApp, securityPatternViewModel, securityPatternLockDialogBinding, this.mLogger, lockscreenManager, backgroundThreadExecutor, this.mLockStepCallback, this.mFlow, this.mOrigin, this.mReAuthTitle, this.mReAuthDescription, this.mReturnCredentialWhenAuthorized));
    }

    private void createStepSetPattern() {
        AndroidDialogPanelApp androidDialogPanelApp;
        SecurityPatternViewModel securityPatternViewModel;
        SecurityPatternLockDialogBinding securityPatternLockDialogBinding;
        LockscreenManager lockscreenManager;
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null || (androidDialogPanelApp = this.mPanelApp) == null || (securityPatternViewModel = this.mSecurityPatternViewModel) == null || (securityPatternLockDialogBinding = this.mPatternBinding) == null || (lockscreenManager = this.mLockscreenManager) == null) {
            throw new InvalidParameterException("mLockStepsManager or mPanelApp or mSecurityPatternViewModel or mPatternBinding or mLockscreenManager is null");
        }
        lockStepsManager.addLockStep(new LockStepSetPattern(this.mContext, androidDialogPanelApp, securityPatternViewModel, securityPatternLockDialogBinding, this.mLogger, lockscreenManager, this.mLockStepCallback, this.mFlow));
    }

    private void createStepConfirmPattern() {
        AndroidDialogPanelApp androidDialogPanelApp;
        SecurityPatternViewModel securityPatternViewModel;
        SecurityPatternLockDialogBinding securityPatternLockDialogBinding;
        LockscreenManager lockscreenManager;
        BackgroundThreadExecutor backgroundThreadExecutor;
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null || (androidDialogPanelApp = this.mPanelApp) == null || (securityPatternViewModel = this.mSecurityPatternViewModel) == null || (securityPatternLockDialogBinding = this.mPatternBinding) == null || (lockscreenManager = this.mLockscreenManager) == null || (backgroundThreadExecutor = this.mBackgroundThreadExecutor) == null) {
            throw new InvalidParameterException("mLockStepsManager or mPanelApp or mSecurityPatternViewModel or mPatternBinding or mLockscreenManager or mBackgroundThreadExecutor is null");
        }
        lockStepsManager.addLockStep(new LockStepConfirmPattern(this.mContext, androidDialogPanelApp, securityPatternViewModel, securityPatternLockDialogBinding, this.mLogger, lockscreenManager, backgroundThreadExecutor, this.mLockStepCallback, this.mFlow, this.mReturnCredentialWhenAuthorized, this.mLeaveDeviceUnlockedAfterCreate));
    }

    private void createStepValidatePin() {
        AndroidDialogPanelApp androidDialogPanelApp;
        SecurityPinViewModel securityPinViewModel;
        SecurityPinLockDialogBinding securityPinLockDialogBinding;
        LockscreenManager lockscreenManager;
        BackgroundThreadExecutor backgroundThreadExecutor;
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null || (androidDialogPanelApp = this.mPanelApp) == null || (securityPinViewModel = this.mSecurityPinViewModel) == null || (securityPinLockDialogBinding = this.mPinBinding) == null || (lockscreenManager = this.mLockscreenManager) == null || (backgroundThreadExecutor = this.mBackgroundThreadExecutor) == null) {
            throw new InvalidParameterException("mLockStepsManager or mPanelApp or mSecurityPinViewModel or mPinBinding or mLockscreenManager or mBackgroundThreadExecutor is null");
        }
        lockStepsManager.addLockStep(new LockStepValidatePin(this.mContext, androidDialogPanelApp, securityPinViewModel, securityPinLockDialogBinding, this.mLogger, lockscreenManager, backgroundThreadExecutor, this.mLockStepCallback, this.mFlow, this.mOrigin, this.mReAuthTitle, this.mReAuthDescription, this.mReturnCredentialWhenAuthorized));
    }

    private void createStepSetPin() {
        AndroidDialogPanelApp androidDialogPanelApp;
        SecurityPinViewModel securityPinViewModel;
        SecurityPinLockDialogBinding securityPinLockDialogBinding;
        LockscreenManager lockscreenManager;
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null || (androidDialogPanelApp = this.mPanelApp) == null || (securityPinViewModel = this.mSecurityPinViewModel) == null || (securityPinLockDialogBinding = this.mPinBinding) == null || (lockscreenManager = this.mLockscreenManager) == null) {
            throw new InvalidParameterException("mLockStepsManager or mPanelApp or mSecurityPinViewModel or mPinBinding or mLockscreenManager is null");
        }
        lockStepsManager.addLockStep(new LockStepSetPin(this.mContext, androidDialogPanelApp, securityPinViewModel, securityPinLockDialogBinding, this.mLogger, lockscreenManager, this.mLockStepCallback, this.mFlow));
    }

    private void createStepConfirmPin() {
        AndroidDialogPanelApp androidDialogPanelApp;
        SecurityPinViewModel securityPinViewModel;
        SecurityPinLockDialogBinding securityPinLockDialogBinding;
        LockscreenManager lockscreenManager;
        BackgroundThreadExecutor backgroundThreadExecutor;
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null || (androidDialogPanelApp = this.mPanelApp) == null || (securityPinViewModel = this.mSecurityPinViewModel) == null || (securityPinLockDialogBinding = this.mPinBinding) == null || (lockscreenManager = this.mLockscreenManager) == null || (backgroundThreadExecutor = this.mBackgroundThreadExecutor) == null) {
            throw new InvalidParameterException("mLockStepsManager or mPanelApp or mSecurityPinViewModel or mPinBinding or mLockscreenManager or mBackgroundThreadExecutor is null");
        }
        lockStepsManager.addLockStep(new LockStepConfirmPin(this.mContext, androidDialogPanelApp, securityPinViewModel, securityPinLockDialogBinding, this.mLogger, lockscreenManager, backgroundThreadExecutor, this.mLockStepCallback, this.mFlow, this.mReturnCredentialWhenAuthorized));
    }

    @VisibleForTesting
    protected void nextSecurityLockDialogStep() {
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null) {
            throw new InvalidParameterException("mLockStepsManager is null");
        }
        lockStepsManager.nextLockStep();
        initializeCurrentStep();
    }

    @VisibleForTesting
    protected void previousSecurityLockDialogStep() {
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null) {
            throw new InvalidParameterException("mLockStepsManager is null");
        }
        lockStepsManager.previousLockStep();
        initializeCurrentStep();
    }

    private void initializeCurrentStep() {
        if (this.mLockStepsManager == null || getCurrentStep() == null) {
            throw new InvalidParameterException("mLockStepsManager or getCurrentStep() is null");
        }
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Changing to step: %s", getCurrentStep().getSecurityLockDialogStep().toString()));
        if (getCurrentStep() instanceof LockStepConfirmPattern) {
            if (TextUtils.isEmpty(this.mCachedCredential)) {
                Log.d(TAG, "LockStepConfirmPattern cannot be initialized without a valid lock");
                previousSecurityLockDialogStep();
                return;
            } else {
                ((LockStepConfirmPattern) getCurrentStep()).setPreviousCredential(this.mPreviousCredential);
                ((LockStepConfirmPattern) getCurrentStep()).setCachedCredential(this.mCachedCredential);
            }
        }
        if (getCurrentStep() instanceof LockStepConfirmPin) {
            if (TextUtils.isEmpty(this.mCachedCredential)) {
                Log.d(TAG, "LockStepConfirmPin cannot be initialized without a valid lock");
                previousSecurityLockDialogStep();
                return;
            } else {
                ((LockStepConfirmPin) getCurrentStep()).setPreviousCredential(this.mPreviousCredential);
                ((LockStepConfirmPin) getCurrentStep()).setCachedCredential(this.mCachedCredential);
            }
        } else if (getCurrentStep() instanceof LockStepSetPin) {
            ((LockStepSetPin) getCurrentStep()).setPreviousCredential(this.mPreviousCredential);
        }
        this.mLockStepsManager.initializeCurrentLockStep();
        SecurityPatternViewModel securityPatternViewModel = this.mSecurityPatternViewModel;
        if (securityPatternViewModel != null) {
            securityPatternViewModel.setSecurityLockDialogStep(getCurrentStep().getSecurityLockDialogStep());
        }
        SecurityPinViewModel securityPinViewModel = this.mSecurityPinViewModel;
        if (securityPinViewModel != null) {
            securityPinViewModel.setSecurityLockDialogStep(getCurrentStep().getSecurityLockDialogStep());
        }
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public void destroy() {
        AndroidDialogPanelApp androidDialogPanelApp = this.mPanelApp;
        if (androidDialogPanelApp == null) {
            throw new InvalidParameterException("mPanelApp is null");
        }
        androidDialogPanelApp.getCommandChannel().sendCommand("allowScreenCapture");
    }

    @VisibleForTesting
    protected void onCredentialEntered(String str) {
        if (getCurrentStep() == null) {
            throw new InvalidParameterException("getCurrentStep() is null");
        }
        getCurrentStep().onLegalCredentialEntered(str);
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    @Nullable
    public DialogDefinitionCustom getDialogDefinition() {
        return new DialogDefinitionCustom(CommonSystemDialog.RE_AUTH.getDialogId(), this.mContext.getResources().getString(R.string.set_lock_dialog_title), "").setPrimaryButton(new DialogButtonText("auth_confirm", "")).setSecondaryButton(new DialogButtonText("close", ""));
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    @Nullable
    public String getViewIdToActivate(DialogDefinitionCustom dialogDefinitionCustom, String str) {
        if (this.mPatternBinding == null) {
            throw new InvalidParameterException("mPatternBinding is null");
        }
        if (!"close".equals(str)) {
            return null;
        }
        OCButton oCButton = this.mPatternBinding.secondaryButton;
        return oCButton.getResources().getResourceName(oCButton.getId());
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public boolean onControllerBackButton() {
        if (getCurrentStep() == null) {
            throw new InvalidParameterException("getCurrentStep() is null");
        }
        getCurrentStep().onBackPressed();
        return true;
    }

    @VisibleForTesting
    protected String getFlow() {
        return this.mFlow;
    }

    @VisibleForTesting
    protected List<LockStep> getStepList() {
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null) {
            throw new InvalidParameterException("mLockStepsManager is null");
        }
        return lockStepsManager.getStepList();
    }

    @Nullable
    @VisibleForTesting
    protected LockStep getCurrentStep() {
        LockStepsManager lockStepsManager = this.mLockStepsManager;
        if (lockStepsManager == null) {
            throw new InvalidParameterException("mLockStepsManager is null");
        }
        return lockStepsManager.getCurrentLockStep();
    }

    @Nullable
    @VisibleForTesting
    protected LockStepsManager getLockStepsManager() {
        return this.mLockStepsManager;
    }

    private boolean isPinLockToUse() {
        return this.mPinBinding != null;
    }

    private static boolean isCurrentLockPin(@Nullable LockscreenManager lockscreenManager) {
        if (lockscreenManager == null) {
            return false;
        }
        try {
            return (lockscreenManager.lockStatus() & 4) != 0;
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
            return false;
        }
    }

    private static boolean isCurrentLockPattern(@Nullable LockscreenManager lockscreenManager) {
        if (lockscreenManager == null) {
            return false;
        }
        try {
            return (lockscreenManager.lockStatus() & 4) == 0;
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
            return false;
        }
    }

    public static boolean isDeviceQ4BManaged(Context context) {
        return new DeviceAdmin(context).hasDeviceOwner();
    }
}

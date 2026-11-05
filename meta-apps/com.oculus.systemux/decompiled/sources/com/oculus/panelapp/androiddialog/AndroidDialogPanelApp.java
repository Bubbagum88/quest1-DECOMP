package com.oculus.panelapp.androiddialog;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.os.SystemClock;
import android.os.UserManager;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.StyleRes;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.library.model.App;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.androiddialog.DialogAutomation;
import com.oculus.panelapp.androiddialog.databinding.CustomSystemDialogBinding;
import com.oculus.panelapp.androiddialog.databinding.FilePickerDialogBinding;
import com.oculus.panelapp.androiddialog.databinding.LivestreamSettingDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.common.AppDownloadFailureLowStorageDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedCloudStorageDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedControllerRequiredDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.applaunch.AppLaunchBlockedHandsRequiredDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.integrity.AbuseReportErrorUnavailableDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.integrity.AbuseReportErrorUnhandledDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.integrity.IntegrityLaunchRestrictionDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.link.OculusLinkAvailableDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.link.OculusLinkDisconnectedDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStopDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamToBrowserDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.mvan.MvanDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.FilteredPhysicalTrackedKeyboardMetadata;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardConnectedUpsellDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PhysicalTrackedKeyboardDebugVidPidDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.SetPhysicalTrackedKeyboardDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.StoreBackedPreferenceAdapter;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.StorePhysicalTrackedKeyboardMetadata;
import com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialog;
import com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerDialog;
import com.oculus.panelapp.androiddialog.dialogs.livestreamsetting.LivestreamSettingDialog;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.SoundType;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.security.InvalidParameterException;
import java.util.InputMismatchException;
import java.util.Map;
import java.util.Scanner;
import java.util.Set;
import java.util.function.LongSupplier;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AndroidDialogPanelApp extends LifecycleAwarePanelApp implements OCEventHandler {
    private static final String CUSTOM_DIALOG_TYPE = "custom";
    private static final int CUSTOM_MODAL_DIALOG_HEIGHT = 500;
    private static final int CUSTOM_SYSTEM_DIALOG_HEIGHT = 750;
    private static final int DIALOG_WIDTH = 384;
    private static final String IPC_COMMAND_AUTOMATION_COMMAND_DIALOG_ACTION = "dialogAction";
    private static final String IPC_COMMAND_AUTOMATION_COMMAND_DIALOG_QUERY = "dialogQuery";
    private static final String IPC_COMMAND_DIALOG_SHOW = "dialogShow";
    private static final String TAG = LoggingUtil.tag(AndroidDialogPanelApp.class);
    private final Application mApplication;

    @Nullable
    CommonDialogControllerImpl mCommonDialogControllerImpl;

    @Nullable
    @VisibleForTesting
    Dialog mCurrentDialog;
    private long mCurrentDialogStartTime;

    @Nullable
    @VisibleForTesting
    ParsedDialog mCurrentParsedDialog;
    private final DialogAnalytics mDialogAnalytics;
    private final boolean mIsContextualModalityEnabled;
    private final boolean mIsPrimaryUserForeground;

    private native long nativeCreateInstance(long j, long j2);

    private native float nativeGetGuardianValue(long j, int i);

    public String[] getLayersToAutoEnable() {
        return new String[0];
    }

    public AndroidDialogPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mApplication = application;
        this.mDialogAnalytics = new DialogAnalytics(new LongSupplier() { // from class: com.oculus.panelapp.androiddialog.-$$Lambda$ZeIJ-eXXFMphBL5e8yybGR_cbRY
            @Override // java.util.function.LongSupplier
            public final long getAsLong() {
                return SystemClock.elapsedRealtime();
            }
        });
        UserManager userManager = (UserManager) context.getSystemService(UserManager.class);
        this.mIsPrimaryUserForeground = userManager == null || userManager.isSystemUser();
        this.mIsContextualModalityEnabled = getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SET_DIALOG_CONTEXTUAL_MODALITY_V1);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        Dialog dialog = this.mCurrentDialog;
        if (dialog == null || !dialog.onControllerBackButton()) {
            return true;
        }
        getCommandChannel().playAudio(SoundType.CLOSE);
        return true;
    }

    void onTrimMemory(int i) {
        Dialog dialog;
        if (i != 15 || (dialog = this.mCurrentDialog) == null) {
            return;
        }
        dialog.trimMemory();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    @Cleanup
    public void destroy() {
        Dialog dialog = this.mCurrentDialog;
        if (dialog != null) {
            dialog.destroy();
            this.mCurrentDialog = null;
        }
        super.destroy();
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonClick() {
        getCommandChannel().playAudio(SoundType.SELECT);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonEnter() {
        getCommandChannel().playAudio(SoundType.HOVER);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onBackButtonClick() {
        getCommandChannel().playAudio(SoundType.CLOSE);
    }

    @VisibleForTesting
    static class ParsedDialog {

        @Nullable
        CommonSystemDialog commonSystemDialog;
        final JSONObject dialogDefinition;
        final String dialogHost;
        final String dialogHostPackageName;
        final String dialogHostServiceName;
        final String dialogId;
        final boolean isCustomDialog;

        @Nullable
        JSONObject parameters;

        @Initializer
        ParsedDialog(String str, String str2, String str3, String str4, JSONObject jSONObject, @Nullable JSONObject jSONObject2, @Nullable CommonSystemDialog commonSystemDialog, boolean z) {
            this.dialogHost = str;
            this.dialogHostPackageName = str2;
            this.dialogHostServiceName = str3;
            this.dialogId = str4;
            this.dialogDefinition = jSONObject;
            this.parameters = jSONObject2;
            this.commonSystemDialog = commonSystemDialog;
            this.isCustomDialog = z;
        }
    }

    @VisibleForTesting
    static ParsedDialog parseDialog(Scanner scanner) throws IllegalArgumentException {
        String next = scanner.next();
        String next2 = scanner.next();
        String next3 = scanner.next();
        String strNextLine = scanner.nextLine();
        try {
            JSONObject jSONObject = new JSONObject(strNextLine);
            String string = jSONObject.getString("dialogId");
            String string2 = jSONObject.getString("type");
            JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject(DialogDefinitionCommon.DIALOG_PARAMETERS_KEY);
            CommonSystemDialog commonSystemDialogFromId = null;
            boolean zEquals = string2.equals("custom");
            if (!zEquals && (commonSystemDialogFromId = CommonSystemDialog.fromId(string)) == null) {
                throw new IllegalArgumentException("Invalid custom dialog ID: " + string);
            }
            return new ParsedDialog(next, next2, next3, string, jSONObject, jSONObjectOptJSONObject, commonSystemDialogFromId, zEquals);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to parse JSON dialog definition: " + strNextLine, e);
            throw new IllegalArgumentException("Invalid dialog definition: " + strNextLine, e);
        }
    }

    @VisibleForTesting
    static boolean shouldUpdateCustomDialogInsteadOfCreating(ParsedDialog parsedDialog, @Nullable ParsedDialog parsedDialog2) {
        return parsedDialog2 != null && parsedDialog.isCustomDialog && parsedDialog2.isCustomDialog && parsedDialog.dialogId.equals(parsedDialog2.dialogId) && parsedDialog.dialogHost.equals(parsedDialog2.dialogHost) && parsedDialog.dialogHostPackageName.equals(parsedDialog2.dialogHostPackageName) && parsedDialog.dialogHostServiceName.equals(parsedDialog2.dialogHostServiceName);
    }

    private boolean handleShowDialog(Scanner scanner, String str) throws IllegalArgumentException {
        AndroidPanelLayer.Spec mainLayerSpec;
        Log.i(TAG, "handleShowDialog command received: " + str);
        final ParsedDialog dialog = parseDialog(scanner);
        if (shouldUpdateCustomDialogInsteadOfCreating(dialog, this.mCurrentParsedDialog)) {
            Dialog dialog2 = this.mCurrentDialog;
            if (dialog2 == null) {
                Log.e(TAG, "mCurrentDialog is null in handleShowDialog");
                return false;
            }
            ((CustomDialog) dialog2).update(dialog.dialogDefinition);
            return true;
        }
        this.mCommonDialogControllerImpl = null;
        AndroidPanelApp.ViewCreator viewCreator = new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.androiddialog.AndroidDialogPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                View viewCreateMainLayerView = dialog.isCustomDialog ? AndroidDialogPanelApp.this.createMainLayerView(context, dialog.dialogDefinition) : AndroidDialogPanelApp.this.createMainLayerView(context, dialog.commonSystemDialog, dialog.parameters);
                if (viewCreateMainLayerView instanceof Dialog) {
                    AndroidDialogPanelApp.this.setCurrentDialog((Dialog) viewCreateMainLayerView, dialog);
                    AndroidDialogPanelApp.this.attachDefaultKeyboardHandler(viewCreateMainLayerView);
                    return viewCreateMainLayerView;
                }
                throw new RuntimeException(String.format("View for %s must be an instance of Dialog.", dialog.dialogId));
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return dialog.dialogId;
            }
        };
        int i = (!this.mIsContextualModalityEnabled || "vrshell".equals(dialog.dialogHost)) ? 750 : 500;
        int panelThemeId = getPanelThemeId();
        if (dialog.isCustomDialog) {
            mainLayerSpec = getCustomDialogLayerSpec(panelThemeId, i);
        } else {
            mainLayerSpec = getMainLayerSpec(dialog.commonSystemDialog, panelThemeId);
        }
        attachResizeLayoutListener(ensurePanelLayer("#main", mainLayerSpec, viewCreator), mainLayerSpec.resizeBehavior);
        return true;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        CommonDialogControllerImpl commonDialogControllerImpl = this.mCommonDialogControllerImpl;
        if (commonDialogControllerImpl != null) {
            commonDialogControllerImpl.onInputFlags(j2);
        }
    }

    private int getPanelThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)).getThemeId(getContext());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context, JSONObject jSONObject) {
        CustomSystemDialogBinding customSystemDialogBindingInflate = CustomSystemDialogBinding.inflate(LayoutInflater.from(context));
        CustomDialog customDialog = (CustomDialog) customSystemDialogBindingInflate.getRoot();
        customDialog.initialize(this, jSONObject, customSystemDialogBindingInflate);
        return customDialog;
    }

    private View initializeCommonDialog(Context context, CommonDialog commonDialog) {
        CustomSystemDialogBinding customSystemDialogBindingInflate = CustomSystemDialogBinding.inflate(LayoutInflater.from(context));
        CustomDialog customDialog = (CustomDialog) customSystemDialogBindingInflate.getRoot();
        customDialog.initialize(this, customSystemDialogBindingInflate);
        this.mCommonDialogControllerImpl = new CommonDialogControllerImpl(this, customDialog, UiThreadExecutor.getInstance());
        commonDialog.initialize(context, this.mCommonDialogControllerImpl);
        return customDialog;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public View createMainLayerView(Context context, @Nullable CommonSystemDialog commonSystemDialog, @Nullable JSONObject jSONObject) {
        App application_BLOCKING;
        if (commonSystemDialog == null) {
            throw new IllegalArgumentException("Common System Dialog cannot be null in createMainLayerView.");
        }
        if (jSONObject == null) {
            jSONObject = new JSONObject();
        }
        String strOptString = jSONObject.optString("package_name");
        boolean zIsApplicationCapabilityEnabled = (strOptString.isEmpty() || (application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(context, strOptString)) == null) ? false : CapabilitiesProviderHelper.isApplicationCapabilityEnabled(context, application_BLOCKING.id, "com.oculus.capability.application.app_blocklist");
        switch (commonSystemDialog) {
            case ABUSE_REPORT_ERROR_UNAVAILABLE:
                return initializeCommonDialog(context, new AbuseReportErrorUnavailableDialog(jSONObject));
            case ABUSE_REPORT_ERROR_UNHANDLED:
                return initializeCommonDialog(context, new AbuseReportErrorUnhandledDialog(jSONObject));
            case APP_DOWNLOAD_FAILURE_LOW_STORAGE:
                return initializeCommonDialog(context, new AppDownloadFailureLowStorageDialog(this.mIsPrimaryUserForeground));
            case LOCAL_STREAM_START:
                return initializeCommonDialog(context, new LocalStreamStartDialog());
            case LOCAL_STREAM_STOP:
                return initializeCommonDialog(context, new LocalStreamStopDialog());
            case LOCAL_STREAM_TO_BROWSER:
                return initializeCommonDialog(context, new LocalStreamToBrowserDialog());
            case APP_LAUNCH_BLOCKED_CLOUD_STORAGE:
                return initializeCommonDialog(context, new AppLaunchBlockedCloudStorageDialog(jSONObject));
            case OCULUS_LINK_AVAILABLE:
                return initializeCommonDialog(context, new OculusLinkAvailableDialog());
            case OCULUS_LINK_DISCONNECTED:
                return initializeCommonDialog(context, new OculusLinkDisconnectedDialog(jSONObject));
            case MVAN_LAUNCH_RESTRICTED:
                OVRAuthHelper oVRAuthHelper = new OVRAuthHelper(this.mApplication);
                if (zIsApplicationCapabilityEnabled) {
                    return initializeCommonDialog(context, new IntegrityLaunchRestrictionDialog(jSONObject, oVRAuthHelper));
                }
                return initializeCommonDialog(context, new MvanDialog(jSONObject, oVRAuthHelper, this));
            case MVAN_LINK_RESTRICTED:
                return initializeCommonDialog(context, new MvanDialog(jSONObject, new OVRAuthHelper(this.mApplication), this, MvanDialog.RestrictedFeature.OCULUS_LINK));
            case MVAN_SIDELOADING_RESTRICTED:
                return initializeCommonDialog(context, new MvanDialog(jSONObject, new OVRAuthHelper(this.mApplication), this, MvanDialog.RestrictedFeature.SIDELOADING));
            case MVAN_SOCIAL_RESTRICTED:
                return initializeCommonDialog(context, new MvanDialog(jSONObject, new OVRAuthHelper(this.mApplication), this, MvanDialog.RestrictedFeature.SOCIAL));
            case APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED:
                return initializeCommonDialog(context, new AppLaunchBlockedControllerRequiredDialog());
            case APP_LAUNCH_BLOCKED_HANDS_REQUIRED:
                return initializeCommonDialog(context, new AppLaunchBlockedHandsRequiredDialog());
            case PHYSICAL_TRACKED_KEYBOARD_DEBUG_VIDPID:
                return initializeCommonDialog(context, new PhysicalTrackedKeyboardDebugVidPidDialog(jSONObject));
            case PHYSICAL_TRACKED_KEYBOARD_CONNECTED:
                final PhysicalTrackedKeyboardConnectedUpsellDialog physicalTrackedKeyboardConnectedUpsellDialog = new PhysicalTrackedKeyboardConnectedUpsellDialog(jSONObject, this);
                Set<String> filterSet = physicalTrackedKeyboardConnectedUpsellDialog.getFilterSet();
                physicalTrackedKeyboardConnectedUpsellDialog.getClass();
                physicalTrackedKeyboardConnectedUpsellDialog.setMetadata(new FilteredPhysicalTrackedKeyboardMetadata(context, true, filterSet, new FilteredPhysicalTrackedKeyboardMetadata.VoidOperator() { // from class: com.oculus.panelapp.androiddialog.-$$Lambda$NQxaec8j4IMPMIM9vvzpaPrIOl8
                    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.FilteredPhysicalTrackedKeyboardMetadata.VoidOperator
                    public final void op() {
                        physicalTrackedKeyboardConnectedUpsellDialog.refreshDialogConfiguration();
                    }
                }));
                physicalTrackedKeyboardConnectedUpsellDialog.getClass();
                physicalTrackedKeyboardConnectedUpsellDialog.setPrefAdapter(new StoreBackedPreferenceAdapter("physical_tracked_local_keyboard", context, new PreferenceAdapter.VoidOperator() { // from class: com.oculus.panelapp.androiddialog.-$$Lambda$8rt-FyNE-vThrp5NocvP34HRxzg
                    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter.VoidOperator
                    public final void op() {
                        physicalTrackedKeyboardConnectedUpsellDialog.refreshDialogConfiguration();
                    }
                }));
                return initializeCommonDialog(context, physicalTrackedKeyboardConnectedUpsellDialog);
            case SET_LOCAL_PHYSICAL_TRACKED_KEYBOARD:
            case SET_REMOTE_PHYSICAL_TRACKED_KEYBOARD:
                boolean z = commonSystemDialog == CommonSystemDialog.SET_LOCAL_PHYSICAL_TRACKED_KEYBOARD;
                String str = z ? "physical_tracked_local_keyboard" : "physical_tracked_remote_keyboard";
                final SetPhysicalTrackedKeyboardDialog setPhysicalTrackedKeyboardDialog = new SetPhysicalTrackedKeyboardDialog(jSONObject, commonSystemDialog.getDialogId());
                setPhysicalTrackedKeyboardDialog.getClass();
                setPhysicalTrackedKeyboardDialog.setMetadata(new StorePhysicalTrackedKeyboardMetadata(context, z, new StorePhysicalTrackedKeyboardMetadata.VoidOperator() { // from class: com.oculus.panelapp.androiddialog.-$$Lambda$AvUxsRn9GtEWiTio-tqVU4Sx83Y
                    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.StorePhysicalTrackedKeyboardMetadata.VoidOperator
                    public final void op() {
                        setPhysicalTrackedKeyboardDialog.lambda$preselectPreference$3$SetPhysicalTrackedKeyboardDialog();
                    }
                }));
                setPhysicalTrackedKeyboardDialog.getClass();
                setPhysicalTrackedKeyboardDialog.setPrefAdapter(new StoreBackedPreferenceAdapter(str, context, new PreferenceAdapter.VoidOperator() { // from class: com.oculus.panelapp.androiddialog.-$$Lambda$ByFv-U5JAesCllk2FjAH66HwCZI
                    @Override // com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.PreferenceAdapter.VoidOperator
                    public final void op() {
                        setPhysicalTrackedKeyboardDialog.lambda$preselectPreference$3$SetPhysicalTrackedKeyboardDialog();
                    }
                }));
                return initializeCommonDialog(context, setPhysicalTrackedKeyboardDialog);
            case FILE_PICKER:
                FilePickerDialogBinding filePickerDialogBindingInflate = FilePickerDialogBinding.inflate(LayoutInflater.from(context));
                FilePickerDialog filePickerDialog = (FilePickerDialog) filePickerDialogBindingInflate.getRoot();
                filePickerDialog.initialize(this, filePickerDialogBindingInflate, jSONObject);
                return filePickerDialog;
            case LIVESTREAM_SETTING:
                LivestreamSettingDialogBinding livestreamSettingDialogBindingInflate = LivestreamSettingDialogBinding.inflate(LayoutInflater.from(context));
                LivestreamSettingDialog livestreamSettingDialog = (LivestreamSettingDialog) livestreamSettingDialogBindingInflate.getRoot();
                livestreamSettingDialog.initialize(this, livestreamSettingDialogBindingInflate);
                return livestreamSettingDialog;
            case RE_AUTH_LAUNCH_CHECK_APP_LOCKED:
            case RE_AUTH:
            case SET_REMOVE_LOCK_MECHANISM:
                try {
                    return SecurityLockDialog.createSecurityLockDialog(this, context, jSONObject, commonSystemDialog);
                } catch (InvalidParameterException e) {
                    Log.e(TAG, "Exception while initializing re-auth dialog", e);
                    return null;
                }
            default:
                throw new RuntimeException(String.format("Dialog %s is not handled by Android dialog panel app.", commonSystemDialog.getDialogId()));
        }
    }

    private static AndroidPanelLayer.Spec getMainLayerSpec(@Nullable CommonSystemDialog commonSystemDialog, @StyleRes int i) {
        if (commonSystemDialog == null) {
            throw new IllegalArgumentException("Common System Dialog cannot be null in getMainLayerSpec.");
        }
        int i2 = AnonymousClass2.$SwitchMap$com$oculus$systemdialog$CommonSystemDialog[commonSystemDialog.ordinal()];
        if (i2 != 14 && i2 != 15) {
            if (i2 == 20) {
                return new AndroidPanelLayer.Spec("#main", 780, 480, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, i);
            }
            switch (i2) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                    break;
                default:
                    return new AndroidPanelLayer.Spec("#main", 384, 0, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, i);
            }
        }
        return getCustomDialogLayerSpec(i, 750);
    }

    private static AndroidPanelLayer.Spec getCustomDialogLayerSpec(@StyleRes int i, int i2) {
        return new AndroidPanelLayer.Spec("#main", 384, i2, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setCurrentDialog(Dialog dialog, ParsedDialog parsedDialog) {
        Dialog dialog2 = this.mCurrentDialog;
        if (dialog2 != null) {
            dialog2.destroy();
            this.mCurrentDialog = null;
        }
        this.mCurrentDialog = dialog;
        this.mCurrentParsedDialog = parsedDialog;
        this.mCurrentDialogStartTime = SystemClock.elapsedRealtime();
        DialogAnalytics dialogAnalytics = this.mDialogAnalytics;
        String str = this.mCurrentParsedDialog.dialogId;
        String str2 = this.mCurrentParsedDialog.dialogHost;
        String str3 = this.mCurrentParsedDialog.dialogHostPackageName;
        String str4 = this.mCurrentParsedDialog.dialogHostServiceName;
        FrameCommandChannel commandChannel = getCommandChannel();
        commandChannel.getClass();
        dialogAnalytics.logDialogShown(str, str2, str3, str4, new $$Lambda$DzWChm5idE4RkJXHXl5ys1Y2ZHA(commandChannel));
    }

    public void sendResult(JSONObject jSONObject) {
        ParsedDialog parsedDialog = this.mCurrentParsedDialog;
        if (parsedDialog == null) {
            Log.e(TAG, "Unable to close dialog, no dialog specified.");
            return;
        }
        String str = parsedDialog.dialogHost;
        if (str == null) {
            Log.e(TAG, "Unable to close dialog, no dialog host specified.");
            return;
        }
        String str2 = this.mCurrentParsedDialog.dialogId;
        if (str2 == null) {
            Log.e(TAG, "Unable to close dialog, no dialog ID specified.");
            return;
        }
        try {
            jSONObject.put("dialogHost", str);
            jSONObject.put("dialogId", str2);
            getCommandChannel().sendCommand(String.format("systemDialogResult %s", jSONObject.toString()));
            String string = jSONObject.getString("action");
            DialogAnalytics dialogAnalytics = this.mDialogAnalytics;
            String str3 = this.mCurrentParsedDialog.dialogHostPackageName;
            String str4 = this.mCurrentParsedDialog.dialogHostServiceName;
            long j = this.mCurrentDialogStartTime;
            FrameCommandChannel commandChannel = getCommandChannel();
            commandChannel.getClass();
            dialogAnalytics.logDialogAction(str2, str, string, str3, str4, j, new $$Lambda$DzWChm5idE4RkJXHXl5ys1Y2ZHA(commandChannel));
        } catch (JSONException e) {
            Log.e(TAG, "Unable to send dialog result, cannot format dialog result JSON.", e);
        }
    }

    public void sendResult(String str) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("action", str);
            sendResult(jSONObject);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to send dialog action, cannot format dialog result JSON.", e);
        }
    }

    public void closeDialog() {
        sendResult("close");
    }

    public void actionNavigate(String str, String str2) {
        Log.i(TAG, "actionNavigate - App:  " + str + ", Uri:  " + str2);
        getCommandChannel().launch(str, str2);
    }

    public void actionNavigate(SystemUXRoute systemUXRoute, String str) {
        String strPath = systemUXRoute.path();
        Log.i(TAG, "actionNavigate - App:  " + strPath + ", Uri:  " + str);
        getCommandChannel().launch(strPath, str);
    }

    public void actionNavigate(String str) {
        Log.i(TAG, "actionNavigate - Uri:  " + str);
        getCommandChannel().launch(str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected boolean handleGenericMessage(String str) throws IllegalArgumentException {
        boolean zHandleShowDialog;
        Scanner scanner = new Scanner(str);
        try {
            String next = scanner.next();
            char c = 65535;
            if (next.hashCode() == -1385076635 && next.equals(IPC_COMMAND_DIALOG_SHOW)) {
                c = 0;
            }
            if (c == 0) {
                zHandleShowDialog = handleShowDialog(scanner, str);
            } else {
                if (this.mCommonDialogControllerImpl != null) {
                    this.mCommonDialogControllerImpl.onIpc(str);
                }
                zHandleShowDialog = super.handleGenericMessage(str);
            }
            return zHandleShowDialog;
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002a  */
    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected java.lang.String handleAutomationMessageCommand(org.json.JSONObject r5) throws org.json.JSONException {
        /*
            r4 = this;
            java.lang.String r0 = "commandName"
            java.lang.String r0 = r5.getString(r0)
            int r1 = r0.hashCode()
            r2 = -138587746(0xfffffffff7bd519e, float:-7.6796836E33)
            r3 = 1
            if (r1 == r2) goto L20
            r2 = 10827872(0xa53860, float:1.517308E-38)
            if (r1 == r2) goto L16
            goto L2a
        L16:
            java.lang.String r1 = "dialogQuery"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L2a
            r0 = 1
            goto L2b
        L20:
            java.lang.String r1 = "dialogAction"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L2a
            r0 = 0
            goto L2b
        L2a:
            r0 = -1
        L2b:
            if (r0 == 0) goto L39
            if (r0 == r3) goto L34
            java.lang.String r5 = super.handleAutomationMessageCommand(r5)
            return r5
        L34:
            java.lang.String r5 = r4.handleAutomationDialogQueryCommand(r5)
            return r5
        L39:
            java.lang.String r5 = r4.handleAutomationDialogActionCommand(r5)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.AndroidDialogPanelApp.handleAutomationMessageCommand(org.json.JSONObject):java.lang.String");
    }

    public float getGuardianValue(int i) {
        return nativeGetGuardianValue(getNativePointer(), i);
    }

    private String handleAutomationDialogActionCommand(JSONObject jSONObject) throws JSONException {
        return DialogAutomation.getDialogActionResponse(this.mCurrentDialog, jSONObject, new DialogAutomation.ActivateMainLayerViewById() { // from class: com.oculus.panelapp.androiddialog.-$$Lambda$AndroidDialogPanelApp$5gDbgg213nb5-MZHylV5wmRjoBo
            @Override // com.oculus.panelapp.androiddialog.DialogAutomation.ActivateMainLayerViewById
            public final String activate(String str) {
                return this.f$0.lambda$handleAutomationDialogActionCommand$0$AndroidDialogPanelApp(str);
            }
        });
    }

    public /* synthetic */ String lambda$handleAutomationDialogActionCommand$0$AndroidDialogPanelApp(String str) throws JSONException {
        return automationActivateView("#main", str, "id");
    }

    private String handleAutomationDialogQueryCommand(JSONObject jSONObject) {
        return DialogAutomation.getDialogQueryResponse(this.mCurrentDialog);
    }
}

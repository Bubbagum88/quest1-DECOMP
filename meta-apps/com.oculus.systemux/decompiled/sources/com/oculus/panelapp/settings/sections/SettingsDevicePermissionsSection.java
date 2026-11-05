package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.device.SpatialDataDialogHelper;
import com.oculus.panelapp.settings.sections.tracking.TrackingCommonAction;
import com.oculus.panelapp.settings.sections.tracking.TrackingConstants;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.ArrayList;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsDevicePermissionsSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsDevicePermissionsSection extends SettingsSection {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsDevicePermissionsSection.class);

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsManager settingsManager;

    @NotNull
    private final SettingsProvider settingsProvider;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @Initializer
    public SettingsDevicePermissionsSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.PRIVACY_DEVICE_PERMISSIONS, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        this.settingsManager = new SettingsManager();
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        ArrayList arrayList = new ArrayList();
        SettingsDescriptiveText.Builder builderWithHeader = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_hand_tracking_item_title);
        Intrinsics.checkNotNullExpressionValue(builderWithHeader, "Builder(context)\n       …hand_tracking_item_title)");
        arrayList.add(builderWithHeader);
        arrayList.add(getHandTracking());
        if (SettingsSectionUtil.shouldShowETFTSection(this.context)) {
            SettingsDescriptiveText.Builder builderWithHeader2 = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_turn_on_face_tracking_title);
            Intrinsics.checkNotNullExpressionValue(builderWithHeader2, "Builder(context)\n       …n_on_face_tracking_title)");
            arrayList.add(builderWithHeader2);
            arrayList.add(consentFaceTracking());
            arrayList.add(muteFaceTracking());
            SettingsDescriptiveText.Builder builderWithHeader3 = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_turn_on_eye_tracking_title);
            Intrinsics.checkNotNullExpressionValue(builderWithHeader3, "Builder(context)\n       …rn_on_eye_tracking_title)");
            arrayList.add(builderWithHeader3);
            arrayList.add(consentEyeTracking());
            arrayList.add(muteEyeTracking());
            arrayList.add(setupEyeTracking());
        }
        SettingsDescriptiveText.Builder builderWithHeader4 = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_spatial_data_category);
        Intrinsics.checkNotNullExpressionValue(builderWithHeader4, "Builder(context)\n       …gs_spatial_data_category)");
        arrayList.add(builderWithHeader4);
        arrayList.add(shareSpatialData());
        SettingsPanelApp settingsPanelApp = this.panelApp;
        if (settingsPanelApp != null && settingsPanelApp.isDeviceConfigEnabled(SystemUXDeviceConfig.OCULUS_VPS_LSA_PRIVACY_UX)) {
            arrayList.add(deletePointCloudStorage());
        }
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder getHandTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PRIVACY_HAND_TRACKING).withSubtitleUri(TrackingConstants.HAND_TRACKING_PRIVACY_NOTICE_URL).withSettingsActionType(TrackingCommonAction.getHandTrackingActionType(this.panelApp, this.settingsManager, this.refreshView));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…ngsManager, refreshView))");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder consentFaceTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PRIVACY_FACE_TRACKING_TURN_ON).withSubtitleUri(TrackingConstants.FACE_TRACKING_PRIVACY_NOTICE_URL).withSettingsActionType(TrackingCommonAction.getConsentFaceTrackingActionType(this.panelApp, this.settingsProvider, SettingsItemMetaData.PRIVACY_FACE_TRACKING_TURN_ON, this.refreshView));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…            refreshView))");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder muteFaceTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PRIVACY_FACE_TRACKING_MUTE).withSettingsActionType(TrackingCommonAction.getMuteFaceTrackingActionType(this.settingsProvider, SettingsItemMetaData.PRIVACY_FACE_TRACKING_MUTE));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…VACY_FACE_TRACKING_MUTE))");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder consentEyeTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PRIVACY_EYE_TRACKING_TURN_ON).withSubtitleUri(TrackingConstants.EYE_TRACKING_PRIVACY_NOTICE_URL).withSettingsActionType(TrackingCommonAction.getConsentEyeTrackingActionType(this.panelApp, this.settingsProvider, SettingsItemMetaData.PRIVACY_EYE_TRACKING_TURN_ON, this.refreshView));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…            refreshView))");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder muteEyeTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PRIVACY_EYE_TRACKING_MUTE).withSettingsActionType(TrackingCommonAction.getMuteEyeTrackingActionType(this.settingsProvider, SettingsItemMetaData.PRIVACY_EYE_TRACKING_MUTE));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…IVACY_EYE_TRACKING_MUTE))");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder setupEyeTracking() {
        SettingsItem.Builder builderWithSecondaryActionVisibilityCondition = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PRIVACY_EYE_TRACKING_SETUP).withSettingsActionType(TrackingCommonAction.getSetupEyeTrackingPrimaryActionType(this.panelApp, this.refreshView)).withSettingsSecondaryActionType(TrackingCommonAction.getSetupEyeTrackingSecondaryActionType(this.panelApp)).withSecondaryActionVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsDevicePermissionsSection.setupEyeTracking.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(SettingsDevicePermissionsSection.this.panelApp.isEyeTrackingUserCalibrated());
            }
        });
        Intrinsics.checkNotNullExpressionValue(builderWithSecondaryActionVisibilityCondition, "private fun setupEyeTrac…ckingUserCalibrated }\n  }");
        return builderWithSecondaryActionVisibilityCondition;
    }

    private final SettingsItem.Builder shareSpatialData() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PRIVACY_SHARE_SPATIAL_DATA).withSubtitleUri(TrackingConstants.SHARE_SPATIAL_DATA_URL).withSettingsActionType(new SettingsToggleActionType.Builder(this.settingsProvider, SettingsItemMetaData.PRIVACY_SHARE_SPATIAL_DATA.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDevicePermissionsSection.shareSpatialData.1
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                if (!z && SettingsDevicePermissionsSection.this.panelApp.isDeviceConfigEnabled(SystemUXDeviceConfig.OCULUS_VPS_LSA_PRIVACY_UX)) {
                    DialogDefinitionCustom stopSharingSpatialDataDialog = SpatialDataDialogHelper.getStopSharingSpatialDataDialog(SettingsDevicePermissionsSection.this.context);
                    Intrinsics.checkNotNullExpressionValue(stopSharingSpatialDataDialog, "getStopSharingSpatialDataDialog(context)");
                    final SettingsDevicePermissionsSection settingsDevicePermissionsSection = SettingsDevicePermissionsSection.this;
                    stopSharingSpatialDataDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDevicePermissionsSection.shareSpatialData.1.1
                        @Override // com.oculus.systemdialog.DialogResultHandler
                        public final boolean handleDialogResult(@NotNull DialogResult dialogResult) {
                            Intrinsics.checkNotNullParameter(dialogResult, "dialogResult");
                            String dialogAction = dialogResult.getDialogAction();
                            Intrinsics.checkNotNullExpressionValue(dialogAction, "dialogResult.getDialogAction()");
                            if (dialogAction.equals("continue")) {
                                Log.d(SettingsDevicePermissionsSection.TAG, "Disable Sharing Point Cloud w/ Meta");
                                settingsDevicePermissionsSection.settingsProvider.setBooleanValue(SettingsItemMetaData.PRIVACY_SHARE_SPATIAL_DATA.getId(), false);
                            }
                            settingsDevicePermissionsSection.refreshView.run();
                            return true;
                        }
                    });
                    SettingsDevicePermissionsSection.this.panelApp.getDialogManager().showDialog(stopSharingSpatialDataDialog);
                    return;
                }
                SettingsDevicePermissionsSection.this.settingsProvider.setBooleanValue(SettingsItemMetaData.PRIVACY_SHARE_SPATIAL_DATA.getId(), z);
                SettingsDevicePermissionsSection.this.refreshView.run();
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun shareSpatial… }\n                })\n  }");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder deletePointCloudStorage() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PRIVACY_DELETE_POINT_CLOUD_STORAGE).withSettingsActionType(new SettingsButtonActionType.Builder(this.context).withTitle(R.string.settings_delete_point_cloud_storage_button).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsDevicePermissionsSection.deletePointCloudStorage.1
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                DialogDefinitionCustom deletePointCloudStorageDialog = SpatialDataDialogHelper.getDeletePointCloudStorageDialog(SettingsDevicePermissionsSection.this.context, SettingsDevicePermissionsSection.this.panelApp);
                Intrinsics.checkNotNullExpressionValue(deletePointCloudStorageDialog, "getDeletePointCloudStora…Dialog(context, panelApp)");
                SettingsDevicePermissionsSection.this.panelApp.getDialogManager().showDialog(deletePointCloudStorageDialog);
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun deletePointC…)\n                }))\n  }");
        return builderWithSettingsActionType;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onForeground() {
        this.refreshView.run();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsDevicePermissionsSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}

package com.oculus.panelapp.settings.sections.device;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLXRDeletePersonalMapDataResult;
import com.oculus.graphql.oculus.settings.DeletePersonalMapDataMutation;
import com.oculus.graphql.oculus.settings.DeletePersonalMapDataMutationImpl;
import com.oculus.graphql.oculus.settings.DeletePersonalMapDataMutationResponse;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SpatialDataDialogHelper {
    private static final String DELETE_POINT_CLOUD_STORAGE_DIALOG_ID = "delete_point_cloud_storage_dialog";
    private static final String DELETE_POINT_CLOUD_STORAGE_FAILURE_DIALOG_ID = "delete_point_cloud_storage_dialog_failure_dialog";
    private static final String DELETE_POINT_CLOUD_STORAGE_NO_DATA_TO_DELETE_DIALOG_ID = "delete_point_cloud_storage_dialog_no_data_to_delete_dialog";
    private static final String STOP_SHARING_SPATIAL_DATA_DIALOG_ID = "stop_sharing_spatial_data_dialog";
    private static final String TAG = LoggingUtil.tag(SpatialDataDialogHelper.class);

    public static DialogDefinitionCustom getStopSharingSpatialDataDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(STOP_SHARING_SPATIAL_DATA_DIALOG_ID, resources.getString(R.string.settings_stop_sharing_spatial_data_with_meta_title), resources.getString(R.string.settings_stop_sharing_spatial_data_with_meta_text));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_stop_sharing_spatial_data_stop_sharing_button)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_stop_sharing_spatial_data_cancel_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        return dialogDefinitionCustom;
    }

    public static DialogDefinitionCustom getDeletePointCloudStorageDialog(Context context, SettingsPanelApp settingsPanelApp) {
        return getDeletePointCloudStorageDialog(context, settingsPanelApp, false);
    }

    private static DialogDefinitionCustom getDeletePointCloudStorageDialog(final Context context, final SettingsPanelApp settingsPanelApp, boolean z) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DELETE_POINT_CLOUD_STORAGE_DIALOG_ID, resources.getString(R.string.settings_delete_point_cloud_storage_confirmation_title), resources.getString(R.string.settings_delete_point_cloud_storage_confirmation_text));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_delete_point_cloud_storage_button)).setAutoClose(false).setDisabled(z));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_delete_point_cloud_storage_cancel_button)).setDisabled(z));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.device.-$$Lambda$SpatialDataDialogHelper$zTbC37y-d6YYf-FW866oV8iEvs4
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SpatialDataDialogHelper.lambda$getDeletePointCloudStorageDialog$0(context, settingsPanelApp, dialogResult);
            }
        });
        if (z) {
            dialogDefinitionCustom.setInformationBox(new DialogInformationBox(resources.getString(R.string.settings_delete_point_cloud_storage_deleting_data), DialogIcon.InformationBox.SPINNER));
        }
        return dialogDefinitionCustom;
    }

    static /* synthetic */ boolean lambda$getDeletePointCloudStorageDialog$0(Context context, SettingsPanelApp settingsPanelApp, DialogResult dialogResult) {
        if (dialogResult.getDialogAction().equals("continue")) {
            Log.d(TAG, "Scheduling deletion of point cloud storage");
            executeDeletePersonalDataMutation(context, settingsPanelApp);
            showDialog(settingsPanelApp, getDeletePointCloudStorageDialog(context, settingsPanelApp, true));
        }
        return true;
    }

    private static GraphQLExecutor getGraphQLExecutor(SettingsPanelApp settingsPanelApp) {
        OkHttpClient okHttpClientBuild = new OkHttpClient.Builder().connectTimeout(2L, TimeUnit.SECONDS).readTimeout(10L, TimeUnit.SECONDS).build();
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        graphQLExecutor.lambda$initializeOcExecutorAsync$2$GraphQLExecutor(settingsPanelApp.getContext(), okHttpClientBuild, settingsPanelApp.getAccessToken());
        return graphQLExecutor;
    }

    private static void executeDeletePersonalDataMutation(final Context context, final SettingsPanelApp settingsPanelApp) {
        getGraphQLExecutor(settingsPanelApp).fetchOculusResponse(DeletePersonalMapDataMutationImpl.QUERY_NAME, DeletePersonalMapDataMutation.create().build(), new FutureCallback<IGraphQLResult<DeletePersonalMapDataMutationResponse>>() { // from class: com.oculus.panelapp.settings.sections.device.SpatialDataDialogHelper.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<DeletePersonalMapDataMutationResponse> iGraphQLResult) throws Resources.NotFoundException {
                Log.d(SpatialDataDialogHelper.TAG, "Received DeletePersonalMapDataMutationResponse successfully");
                GraphQLXRDeletePersonalMapDataResult result = (iGraphQLResult == null || iGraphQLResult.getResult() == null || iGraphQLResult.getResult().getXrDeletePersonalMapDataMutation() == null) ? null : iGraphQLResult.getResult().getXrDeletePersonalMapDataMutation().getResult();
                if (result == GraphQLXRDeletePersonalMapDataResult.SUCCESS) {
                    SpatialDataDialogHelper.onDeletePersonalDataSuccess(context, settingsPanelApp);
                } else if (result == GraphQLXRDeletePersonalMapDataResult.NO_MAP_DATA) {
                    SpatialDataDialogHelper.onDeletePersonalDataNoDataResponse(context, settingsPanelApp);
                } else {
                    SpatialDataDialogHelper.onDeletePersonalDataFailure(context, settingsPanelApp);
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) throws Resources.NotFoundException {
                Log.e(SpatialDataDialogHelper.TAG, "Failed to execute DeletePersonalMapDataMutation: ", th);
                SpatialDataDialogHelper.onDeletePersonalDataFailure(context, settingsPanelApp);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void onDeletePersonalDataSuccess(Context context, SettingsPanelApp settingsPanelApp) {
        Log.d(TAG, "onDeletePersonalDataSuccess");
        closeDialog(settingsPanelApp);
        Resources resources = context.getResources();
        new VrNotifBuilder(context).withTitle(resources.getString(R.string.settings_delete_point_cloud_storage_success_toast_title)).withMessage(resources.getString(R.string.settings_delete_point_cloud_storage_success_toast_body)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_delete_data_filled_24).withToast().show();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void onDeletePersonalDataNoDataResponse(Context context, SettingsPanelApp settingsPanelApp) {
        Log.d(TAG, "onDeletePersonalDataNoDataResponse");
        closeDialog(settingsPanelApp);
        Resources resources = context.getResources();
        showNoticeDialog(context, settingsPanelApp, DELETE_POINT_CLOUD_STORAGE_NO_DATA_TO_DELETE_DIALOG_ID, resources.getString(R.string.settings_delete_point_cloud_storage_no_data_to_delete_title), resources.getString(R.string.settings_delete_point_cloud_storage_no_data_to_delete_body));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void onDeletePersonalDataFailure(Context context, SettingsPanelApp settingsPanelApp) throws Resources.NotFoundException {
        int i;
        Log.d(TAG, "onDeletePersonalDataFailure");
        closeDialog(settingsPanelApp);
        Resources resources = context.getResources();
        String string = resources.getString(R.string.settings_delete_point_cloud_storage_failure_title);
        if (DeviceUtils.isWifiConnected(context)) {
            i = R.string.settings_delete_point_cloud_storage_general_failure_body;
        } else {
            i = R.string.settings_delete_point_cloud_storage_network_failure_body;
        }
        showNoticeDialog(context, settingsPanelApp, DELETE_POINT_CLOUD_STORAGE_FAILURE_DIALOG_ID, string, resources.getString(i));
    }

    private static void closeDialog(SettingsPanelApp settingsPanelApp) {
        settingsPanelApp.getDialogManager().hideDialog();
    }

    private static void showDialog(SettingsPanelApp settingsPanelApp, DialogDefinitionBase dialogDefinitionBase) {
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionBase);
    }

    private static void showNoticeDialog(Context context, SettingsPanelApp settingsPanelApp, String str, String str2, String str3) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(str, str2, str3);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", resources.getString(R.string.settings_delete_point_cloud_storage_failure_ok_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        showDialog(settingsPanelApp, dialogDefinitionCustom);
    }
}

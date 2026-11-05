package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.common.settings.permissions.PermissionNames;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.permissions.AppPermission;
import com.oculus.panelapp.settings.sections.permissions.PermissionGroup;
import com.oculus.panelapp.settings.sections.permissions.PermissionsUtil;
import com.oculus.panelapp.settings.sections.tracking.TrackingCommonAction;
import com.oculus.panelapp.settings.sections.tracking.TrackingConstants;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.util.LibrarySortUtil;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsAppPermissionGroupSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsAppPermissionGroupSection extends SettingsSection {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = SettingsAppPermissionGroupSection.class.getName();

    @NotNull
    private final Context context;

    @NotNull
    private final String group;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsProvider settingsProvider;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsAppPermissionGroupSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull String group, @Nullable SettingsSectionNames settingsSectionNames, @NotNull Runnable refreshView) {
        super(settingsSectionNames, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(group, "group");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.group = group;
        this.refreshView = refreshView;
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        setPermissionTitle();
        setGlobalControl();
        PermissionsUtil.getApps(this.context, new PermissionsUtil.GetAppsCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection.1
            @Override // com.oculus.panelapp.settings.sections.permissions.PermissionsUtil.GetAppsCallback
            public final void onResult(@Nullable List<? extends App> list, @NotNull Executor uiThreadExecutor) {
                Intrinsics.checkNotNullParameter(uiThreadExecutor, "uiThreadExecutor");
                SettingsAppPermissionGroupSection.this.initializeAppsList(list, uiThreadExecutor);
            }
        });
    }

    private final void setPermissionTitle() {
        PackageManager packageManager = this.context.getPackageManager();
        if (packageManager == null) {
            return;
        }
        try {
            this.mTitle = packageManager.getPermissionGroupInfo(this.group, 0).loadLabel(packageManager).toString();
        } catch (PackageManager.NameNotFoundException e) {
            Log.d(TAG, "Permission package name not found", e);
        }
    }

    private final void setGlobalControl() {
        ArrayList arrayList = new ArrayList();
        if (StringsKt.equals(PermissionNames.ET_PERMISSION_GROUP_NAME, this.group, true)) {
            arrayList.add(consentEyeTracking());
            SettingsDescriptiveText.Builder builderWithHeader = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_permissions_app_title);
            Intrinsics.checkNotNullExpressionValue(builderWithHeader, "Builder(context)\n       …gs_permissions_app_title)");
            arrayList.add(builderWithHeader);
        } else if (StringsKt.equals(PermissionNames.FT_PERMISSION_GROUP_NAME, this.group, true)) {
            arrayList.add(consentFaceTracking());
            SettingsDescriptiveText.Builder builderWithHeader2 = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_permissions_app_title);
            Intrinsics.checkNotNullExpressionValue(builderWithHeader2, "Builder(context)\n       …gs_permissions_app_title)");
            arrayList.add(builderWithHeader2);
        }
        addSettingsItems(arrayList);
    }

    private final SettingsItem.Builder consentFaceTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PERMISSIONS_FACE_TRACKING_TURN_ON.getId()).withSubtitleUri(TrackingConstants.FACE_TRACKING_PRIVACY_NOTICE_URL).withSettingsActionType(TrackingCommonAction.getConsentFaceTrackingActionType(this.panelApp, this.settingsProvider, SettingsItemMetaData.PERMISSIONS_FACE_TRACKING_TURN_ON, this.refreshView));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…            refreshView))");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder consentEyeTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.PERMISSIONS_EYE_TRACKING_TURN_ON.getId()).withSubtitleUri(TrackingConstants.EYE_TRACKING_PRIVACY_NOTICE_URL).withSettingsActionType(TrackingCommonAction.getConsentEyeTrackingActionType(this.panelApp, this.settingsProvider, SettingsItemMetaData.PERMISSIONS_EYE_TRACKING_TURN_ON, this.refreshView));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…            refreshView))");
        return builderWithSettingsActionType;
    }

    @VisibleForTesting
    public final void initializeAppsList(@Nullable List<? extends App> list, @NotNull Executor uiThreadExecutor) {
        Intrinsics.checkNotNullParameter(uiThreadExecutor, "uiThreadExecutor");
        List<AppPermission> list2 = PermissionsUtil.getDangerousPermissionGroupsFromApps(this.context, list).get(new PermissionGroup(this.group, ""));
        if (list2 == null) {
            return;
        }
        final Map map = (Map) list2.stream().collect(Collectors.groupingBy(new Function() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection$initializeAppsList$appPermissionMap$1
            @Override // java.util.function.Function
            public final App apply(@NotNull AppPermission obj) {
                Intrinsics.checkNotNullParameter(obj, "obj");
                return obj.getApp();
            }
        }));
        ArrayList<App> arrayList = new ArrayList(map.keySet());
        LibrarySortUtil.sortAppsBySorter(arrayList, LibrarySorter.A_TO_Z);
        List<BaseUISettingsItem.Builder> arrayList2 = new ArrayList<>(1);
        for (final App app : arrayList) {
            SettingsItem.Builder appItem = new SettingsItem.Builder(this.context).withSettingID(app.packageName).withTitle(app.displayName).withSettingsActionType(new SettingsToggleActionType.Builder().withEnabled(new SettingsToggleActionType.ToggleIsEnabledHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection$initializeAppsList$appItem$1
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleIsEnabledHandler
                public final boolean isEnabled() {
                    if (StringsKt.equals(PermissionNames.ET_PERMISSION_GROUP_NAME, this.this$0.group, true)) {
                        return this.this$0.settingsProvider.getBooleanValue(SettingsItemMetaData.PERMISSIONS_EYE_TRACKING_TURN_ON.getId());
                    }
                    if (StringsKt.equals(PermissionNames.FT_PERMISSION_GROUP_NAME, this.this$0.group, true)) {
                        return this.this$0.settingsProvider.getBooleanValue(SettingsItemMetaData.PERMISSIONS_FACE_TRACKING_TURN_ON.getId());
                    }
                    return true;
                }
            }).withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection$initializeAppsList$appItem$2
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return PermissionsUtil.isPermissionGranted(this.this$0.context, map.get(app), app.packageName);
                }
            }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection$initializeAppsList$appItem$3
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
                    if (z) {
                        PermissionsUtil.grantPermissionForApp(this.this$0.context, app.packageName, map.get(app));
                        return;
                    }
                    List<AppPermission> list3 = map.get(app);
                    if (list3 != null) {
                        PermissionsUtil.revokePermissionForApp(this.this$0.context, app.packageName, (List) list3.stream().map((Function) new Function() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection$initializeAppsList$appItem$3$1$1
                            @Override // java.util.function.Function
                            public final String apply(@NotNull AppPermission appPermission) {
                                Intrinsics.checkNotNullParameter(appPermission, "appPermission");
                                return appPermission.getName();
                            }
                        }).collect(Collectors.toList()));
                    }
                }
            }).withDisableValueLogging(true));
            if (StringsKt.equals(PermissionNames.ET_PERMISSION_GROUP_NAME, this.group, true)) {
                appItem = appItem.withClickHandler(new SettingsItem.ClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection.initializeAppsList.1
                    @Override // com.oculus.panelapp.settings.ui.SettingsItem.ClickHandler
                    public final void click() {
                        if (SettingsAppPermissionGroupSection.this.settingsProvider.getBooleanValue(SettingsItemMetaData.PERMISSIONS_EYE_TRACKING_TURN_ON.getId())) {
                            return;
                        }
                        new VrNotifBuilder(SettingsAppPermissionGroupSection.this.context).withTag("enable_eye_tracking_app_permission").withTitle(SettingsAppPermissionGroupSection.this.context.getResources().getString(R.string.settings_permissions_eye_tracking_disable_title)).withMessage(SettingsAppPermissionGroupSection.this.context.getResources().getString(R.string.settings_permissions_eye_tracking_disable_body)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_password_hidden_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withSound().withNoFeed().show();
                    }
                }).withClickable(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection.initializeAppsList.2
                    @Override // java.util.function.Supplier
                    public final Boolean get() {
                        return Boolean.valueOf(!SettingsAppPermissionGroupSection.this.settingsProvider.getBooleanValue(SettingsItemMetaData.PERMISSIONS_EYE_TRACKING_TURN_ON.getId()));
                    }
                });
            } else if (StringsKt.equals(PermissionNames.FT_PERMISSION_GROUP_NAME, this.group, true)) {
                appItem = appItem.withClickHandler(new SettingsItem.ClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection.initializeAppsList.3
                    @Override // com.oculus.panelapp.settings.ui.SettingsItem.ClickHandler
                    public final void click() {
                        if (SettingsAppPermissionGroupSection.this.settingsProvider.getBooleanValue(SettingsItemMetaData.PERMISSIONS_FACE_TRACKING_TURN_ON.getId())) {
                            return;
                        }
                        new VrNotifBuilder(SettingsAppPermissionGroupSection.this.context).withTag("enable_face_tracking_app_permission").withTitle(SettingsAppPermissionGroupSection.this.context.getResources().getString(R.string.settings_permissions_face_tracking_disable_title)).withMessage(SettingsAppPermissionGroupSection.this.context.getResources().getString(R.string.settings_permissions_face_tracking_disable_body)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_face_tracking_off_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withSound().withNoFeed().show();
                    }
                }).withClickable(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsAppPermissionGroupSection.initializeAppsList.4
                    @Override // java.util.function.Supplier
                    public final Boolean get() {
                        return Boolean.valueOf(!SettingsAppPermissionGroupSection.this.settingsProvider.getBooleanValue(SettingsItemMetaData.PERMISSIONS_FACE_TRACKING_TURN_ON.getId()));
                    }
                });
            }
            Image image = app.images.get(Image.ImageName.SOURCE_SQUARE);
            if (image != null && image.uri != null) {
                appItem.withImageUri(Uri.parse(image.uri));
            }
            Intrinsics.checkNotNullExpressionValue(appItem, "appItem");
            arrayList2.add(appItem);
        }
        addSettingsItems(arrayList2);
        uiThreadExecutor.execute(this.refreshView);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onForeground() {
        this.refreshView.run();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsAppPermissionGroupSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}

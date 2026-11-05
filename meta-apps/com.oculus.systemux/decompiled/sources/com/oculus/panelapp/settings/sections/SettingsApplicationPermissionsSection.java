package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.common.settings.permissions.PermissionNames;
import com.oculus.library.model.App;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.permissions.AppPermission;
import com.oculus.panelapp.settings.sections.permissions.PermissionGroup;
import com.oculus.panelapp.settings.sections.permissions.PermissionsUtil;
import com.oculus.panelapp.settings.sections.tracking.TrackingConstants;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsApplicationPermissionsSection.kt */
@Metadata
/* loaded from: classes2.dex */
public class SettingsApplicationPermissionsSection extends SettingsSection {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = SettingsApplicationPermissionsSection.class.getName();

    @Nullable
    private final AndroidSettingsViewModel androidSettingsViewModel;

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final SettingsProvider settingsProvider;

    protected void initializeCustomSettings() {
    }

    @NotNull
    protected final Context getContext() {
        return this.context;
    }

    @NotNull
    protected final SettingsPanelApp getPanelApp() {
        return this.panelApp;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsApplicationPermissionsSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull String packageName) throws PackageManager.NameNotFoundException {
        super(SettingsSectionNames.APP_PERMISSIONS, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        this.context = context;
        this.panelApp = panelApp;
        this.androidSettingsViewModel = this.panelApp.acquireAndroidSettingsViewModel();
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.context, packageName);
        if (application_BLOCKING != null) {
            setTitle(application_BLOCKING.displayName);
            initializeCustomSettings();
            List<AppPermission> permissions = PermissionsUtil.getDangerousPermissionsForApp(this.context, application_BLOCKING);
            if (permissions.isEmpty()) {
                initializeEmptyState(application_BLOCKING);
            } else {
                Intrinsics.checkNotNullExpressionValue(permissions, "permissions");
                initializePermissions(application_BLOCKING, permissions);
            }
        }
    }

    @Nullable
    protected final AndroidSettingsViewModel getAndroidSettingsViewModel() {
        return this.androidSettingsViewModel;
    }

    @NotNull
    protected final SettingsProvider getSettingsProvider() {
        return this.settingsProvider;
    }

    private final void initializeEmptyState(App app) {
        if (app.isPWA) {
            addSettingsItem(new SettingsDescriptiveText.Builder(this.context).withBody(R.string.settings_applications_wpa_heading));
        } else {
            addSettingsItem(new SettingsDescriptiveText.Builder(this.context).withBody(R.string.settings_applications_no_permissions_heading));
        }
    }

    private final void initializePermissions(final App app, List<? extends AppPermission> list) {
        final Map map = (Map) list.stream().collect(Collectors.groupingBy(new Function() { // from class: com.oculus.panelapp.settings.sections.SettingsApplicationPermissionsSection$initializePermissions$groups$1
            @Override // java.util.function.Function
            public final PermissionGroup apply(@NotNull AppPermission obj) {
                Intrinsics.checkNotNullParameter(obj, "obj");
                return obj.getPermissionGroup();
            }
        }));
        ArrayList arrayList = new ArrayList(map.keySet());
        PermissionsUtil.sortPermissionGroupsByDisplayName(arrayList);
        final ArrayList arrayList2 = new ArrayList();
        arrayList.forEach(new Consumer() { // from class: com.oculus.panelapp.settings.sections.SettingsApplicationPermissionsSection.initializePermissions.1
            @Override // java.util.function.Consumer
            public final void accept(@NotNull final PermissionGroup group) {
                Intrinsics.checkNotNullParameter(group, "group");
                StringBuilder sb = new StringBuilder();
                final List<AppPermission> list2 = map.get(group);
                Log.d(SettingsApplicationPermissionsSection.TAG, "group = " + group.getGroup());
                if (list2 != null) {
                    SettingsItem.Builder builder = new SettingsItem.Builder(this.getContext());
                    StringBuilder sb2 = new StringBuilder();
                    sb2.append("permissions_for_type_");
                    String group2 = group.getGroup();
                    Intrinsics.checkNotNullExpressionValue(group2, "group.group");
                    Locale ROOT = Locale.ROOT;
                    Intrinsics.checkNotNullExpressionValue(ROOT, "ROOT");
                    String lowerCase = group2.toLowerCase(ROOT);
                    Intrinsics.checkNotNullExpressionValue(lowerCase, "this as java.lang.String).toLowerCase(locale)");
                    sb2.append(lowerCase);
                    SettingsItem.Builder builderWithTitle = builder.withSettingID(sb2.toString()).withTitle(group.getDisplayName());
                    SettingsToggleActionType.Builder builder2 = new SettingsToggleActionType.Builder();
                    final SettingsApplicationPermissionsSection settingsApplicationPermissionsSection = this;
                    final App app2 = app;
                    SettingsToggleActionType.Builder builderWithGetValue = builder2.withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsApplicationPermissionsSection$initializePermissions$1$builder$1
                        @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                        public final boolean get() {
                            return PermissionsUtil.isPermissionGranted(settingsApplicationPermissionsSection.getContext(), list2, app2.packageName);
                        }
                    });
                    final SettingsApplicationPermissionsSection settingsApplicationPermissionsSection2 = this;
                    final App app3 = app;
                    SettingsToggleActionType.Builder builderWithSetValue = builderWithGetValue.withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsApplicationPermissionsSection$initializePermissions$1$builder$2
                        @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                        public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
                            if (z) {
                                PermissionsUtil.grantPermissionForApp(settingsApplicationPermissionsSection2.getContext(), app3.packageName, list2);
                            } else {
                                PermissionsUtil.revokePermissionForApp(settingsApplicationPermissionsSection2.getContext(), app3.packageName, (List) list2.stream().map((Function) new Function() { // from class: com.oculus.panelapp.settings.sections.SettingsApplicationPermissionsSection$initializePermissions$1$builder$2.1
                                    @Override // java.util.function.Function
                                    public final String apply(@NotNull AppPermission appPermission) {
                                        Intrinsics.checkNotNullParameter(appPermission, "appPermission");
                                        return appPermission.getName();
                                    }
                                }).collect(Collectors.toList()));
                            }
                        }
                    });
                    final SettingsApplicationPermissionsSection settingsApplicationPermissionsSection3 = this;
                    SettingsItem.Builder builder3 = builderWithTitle.withSettingsActionType(builderWithSetValue.withEnabled(new SettingsToggleActionType.ToggleIsEnabledHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsApplicationPermissionsSection$initializePermissions$1$builder$3
                        @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleIsEnabledHandler
                        public final boolean isEnabled() {
                            if (StringsKt.equals(PermissionNames.ET_PERMISSION_GROUP_NAME, group.getGroup(), true)) {
                                return settingsApplicationPermissionsSection3.getSettingsProvider().getBooleanValue(SettingsItemMetaData.PERMISSIONS_EYE_TRACKING_TURN_ON.getId());
                            }
                            if (StringsKt.equals(PermissionNames.FT_PERMISSION_GROUP_NAME, group.getGroup(), true)) {
                                return settingsApplicationPermissionsSection3.getSettingsProvider().getBooleanValue(SettingsItemMetaData.PERMISSIONS_FACE_TRACKING_TURN_ON.getId());
                            }
                            return true;
                        }
                    }).withDisableValueLogging(true));
                    if (StringsKt.equals(PermissionNames.ET_PERMISSION_GROUP_NAME, group.getGroup(), true)) {
                        sb.append(this.getContext().getResources().getString(R.string.settings_apps_permission_eye_tracking_subtitle, app.displayName));
                        builder3.withSubtitle(sb.toString()).withSubtitleUri(TrackingConstants.EYE_TRACKING_PRIVACY_NOTICE_URL);
                    } else if (StringsKt.equals(PermissionNames.FT_PERMISSION_GROUP_NAME, group.getGroup(), true)) {
                        sb.append(this.getContext().getResources().getString(R.string.settings_apps_permission_face_tracking_subtitle, app.displayName));
                        builder3.withSubtitle(sb.toString()).withSubtitleUri(TrackingConstants.FACE_TRACKING_PRIVACY_NOTICE_URL);
                    } else {
                        Iterator<AppPermission> it = list2.iterator();
                        while (it.hasNext()) {
                            sb.append(it.next().getLabel());
                            sb.append("\n");
                        }
                        builder3.withSubtitle(sb.toString());
                    }
                    if ((StringsKt.equals(PermissionNames.ET_PERMISSION_GROUP_NAME, group.getGroup(), true) && !this.getSettingsProvider().getBooleanValue(SettingsItemMetaData.PERMISSIONS_EYE_TRACKING_TURN_ON.getId())) || (StringsKt.equals(PermissionNames.FT_PERMISSION_GROUP_NAME, group.getGroup(), true) && !this.getSettingsProvider().getBooleanValue(SettingsItemMetaData.PERMISSIONS_FACE_TRACKING_TURN_ON.getId()))) {
                        final SettingsApplicationPermissionsSection settingsApplicationPermissionsSection4 = this;
                        builder3 = builder3.withClickHandler(new SettingsItem.ClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsApplicationPermissionsSection.initializePermissions.1.1
                            @Override // com.oculus.panelapp.settings.ui.SettingsItem.ClickHandler
                            public final void click() {
                                if (StringsKt.equals(PermissionNames.ET_PERMISSION_GROUP_NAME, group.getGroup(), true)) {
                                    new VrNotifBuilder(settingsApplicationPermissionsSection4.getContext()).withTag("enable_eye_tracking_app_permission").withTitle(settingsApplicationPermissionsSection4.getContext().getResources().getString(R.string.settings_permissions_eye_tracking_disable_title)).withMessage(settingsApplicationPermissionsSection4.getContext().getResources().getString(R.string.settings_permissions_eye_tracking_disable_body)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_password_hidden_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withSound().withNoFeed().show();
                                } else if (StringsKt.equals(PermissionNames.FT_PERMISSION_GROUP_NAME, group.getGroup(), true)) {
                                    new VrNotifBuilder(settingsApplicationPermissionsSection4.getContext()).withTag("enable_face_tracking_app_permission").withTitle(settingsApplicationPermissionsSection4.getContext().getResources().getString(R.string.settings_permissions_face_tracking_disable_title)).withMessage(settingsApplicationPermissionsSection4.getContext().getResources().getString(R.string.settings_permissions_face_tracking_disable_body)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_face_tracking_off_filled_24).withDisplayDuration(NotificationsDisplayDuration.SHORT).withToast().withSound().withNoFeed().show();
                                }
                            }
                        }).withClickable(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsApplicationPermissionsSection.initializePermissions.1.2
                            @Override // java.util.function.Supplier
                            public final Boolean get() {
                                return true;
                            }
                        });
                    }
                    List<BaseUISettingsItem.Builder> list3 = arrayList2;
                    Intrinsics.checkNotNullExpressionValue(builder3, "builder");
                    list3.add(builder3);
                }
            }
        });
        addSettingsItems(arrayList2);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        SettingsLogger settingsLogger;
        AndroidSettingsViewModel androidSettingsViewModel = this.androidSettingsViewModel;
        if (androidSettingsViewModel != null && (settingsLogger = androidSettingsViewModel.getSettingsLogger()) != null) {
            settingsLogger.logSettingsSectionDestroyed(getTitle());
        }
        this.panelApp.releaseAndroidSettingsViewModel();
    }

    /* compiled from: SettingsApplicationPermissionsSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}

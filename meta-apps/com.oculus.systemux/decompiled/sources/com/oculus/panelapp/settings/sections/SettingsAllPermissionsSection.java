package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.library.model.App;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.permissions.AppPermission;
import com.oculus.panelapp.settings.sections.permissions.PermissionGroup;
import com.oculus.panelapp.settings.sections.permissions.PermissionsUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsInfoBox;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsAllPermissionsSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsAllPermissionsSection extends SettingsSection {

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsSectionNames section;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsAllPermissionsSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull SettingsSectionNames section, @NotNull Runnable refreshView) {
        super(section, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(section, "section");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.section = section;
        this.refreshView = refreshView;
        PermissionsUtil.getApps(this.context, new PermissionsUtil.GetAppsCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsAllPermissionsSection.1
            @Override // com.oculus.panelapp.settings.sections.permissions.PermissionsUtil.GetAppsCallback
            public final void onResult(@NotNull List<? extends App> apps, @NotNull Executor uiThreadExecutor) {
                Intrinsics.checkNotNullParameter(apps, "apps");
                Intrinsics.checkNotNullParameter(uiThreadExecutor, "uiThreadExecutor");
                SettingsAllPermissionsSection.this.initializeAppPermissionGroups(apps, uiThreadExecutor);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void initializeAppPermissionGroups(List<? extends App> list, Executor executor) {
        final Map<PermissionGroup, List<AppPermission>> dangerousPermissionGroupsFromApps = PermissionsUtil.getDangerousPermissionGroupsFromApps(this.context, list);
        ArrayList arrayList = new ArrayList(dangerousPermissionGroupsFromApps.keySet());
        PermissionsUtil.sortPermissionGroupsByDisplayName(arrayList);
        final ArrayList arrayList2 = new ArrayList();
        SettingsInfoBox.Builder builderWithInfo = new SettingsInfoBox.Builder(this.context).withInfo(R.string.settings_application_permissions_disclosure);
        Intrinsics.checkNotNullExpressionValue(builderWithInfo, "Builder(context)\n       …n_permissions_disclosure)");
        arrayList2.add(builderWithInfo);
        arrayList.forEach(new Consumer() { // from class: com.oculus.panelapp.settings.sections.SettingsAllPermissionsSection.initializeAppPermissionGroups.1
            @Override // java.util.function.Consumer
            public final void accept(@NotNull PermissionGroup group) {
                Intrinsics.checkNotNullParameter(group, "group");
                List<AppPermission> list2 = dangerousPermissionGroupsFromApps.get(group);
                if (list2 != null) {
                    List<BaseUISettingsItem.Builder> list3 = arrayList2;
                    SettingsAllPermissionsSection settingsAllPermissionsSection = this;
                    SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(settingsAllPermissionsSection.context).withSettingID(group.getGroup()).withTitle(group.getDisplayName()).withSubtitle(settingsAllPermissionsSection.context.getResources().getQuantityString(R.plurals.settings_permissions_apps_granted_subtitle, settingsAllPermissionsSection.getTotalApps(list2), Integer.valueOf(settingsAllPermissionsSection.getGrantedApps(list2)), Integer.valueOf(settingsAllPermissionsSection.getTotalApps(list2)))).withSettingsActionType(new SettingsNavigationActionType.Builder().isInternal(true).withSystemUXRoute(settingsAllPermissionsSection.panelApp, SystemUXRoute.SETTINGS, StringFormatUtil.formatStrLocaleSafe("%s?group=%s", settingsAllPermissionsSection.section.getUri(), group.getGroup())));
                    Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context)\n       …ction.uri, group.group)))");
                    list3.add(builderWithSettingsActionType);
                }
            }
        });
        addSettingsItems(arrayList2);
        executor.execute(this.refreshView);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final int getTotalApps(List<? extends AppPermission> list) {
        return ((Map) list.stream().collect(Collectors.groupingBy(new Function() { // from class: com.oculus.panelapp.settings.sections.SettingsAllPermissionsSection.getTotalApps.1
            @Override // java.util.function.Function
            public final App apply(@NotNull AppPermission obj) {
                Intrinsics.checkNotNullParameter(obj, "obj");
                return obj.getApp();
            }
        }))).size();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final int getGrantedApps(List<? extends AppPermission> list) {
        return ((Map) list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.settings.sections.SettingsAllPermissionsSection.getGrantedApps.1
            @Override // java.util.function.Predicate
            public final boolean test(@NotNull AppPermission appPermission) {
                Intrinsics.checkNotNullParameter(appPermission, "appPermission");
                return appPermission.isGranted(SettingsAllPermissionsSection.this.context);
            }
        }).collect(Collectors.groupingBy(new Function() { // from class: com.oculus.panelapp.settings.sections.SettingsAllPermissionsSection.getGrantedApps.2
            @Override // java.util.function.Function
            public final App apply(@NotNull AppPermission obj) {
                Intrinsics.checkNotNullParameter(obj, "obj");
                return obj.getApp();
            }
        }))).size();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }
}

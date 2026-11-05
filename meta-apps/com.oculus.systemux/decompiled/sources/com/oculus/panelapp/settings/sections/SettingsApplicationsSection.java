package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.net.Uri;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.permissions.PermissionsUtil;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.Executor;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsApplicationsSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsApplicationsSection extends SettingsSection {

    @Nullable
    private final AndroidSettingsViewModel androidSettingsViewModel;

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsApplicationsSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @Nullable final Runnable runnable) {
        super(SettingsSectionNames.INSTALLED_APPS, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        this.androidSettingsViewModel = this.panelApp.acquireAndroidSettingsViewModel();
        final ArrayList arrayList = new ArrayList();
        PermissionsUtil.getApps(this.panelApp.getContext(), new PermissionsUtil.GetAppsCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsApplicationsSection.1
            @Override // com.oculus.panelapp.settings.sections.permissions.PermissionsUtil.GetAppsCallback
            public final void onResult(@NotNull List<? extends App> apps, @NotNull Executor uiThreadExecutor) {
                Intrinsics.checkNotNullParameter(apps, "apps");
                Intrinsics.checkNotNullParameter(uiThreadExecutor, "uiThreadExecutor");
                for (App app : apps) {
                    String str = "/applications?package=" + app.packageName;
                    Image image = app.images.get(Image.ImageName.SOURCE_SQUARE);
                    Uri uri = null;
                    if ((image != null ? image.uri : null) != null) {
                        uri = Uri.parse(image.uri);
                    }
                    List<BaseUISettingsItem.Builder> list = arrayList;
                    SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context).withSettingID(app.displayName).withTitle(app.displayName).withImageUri(uri).withSettingsActionType(new SettingsNavigationActionType.Builder().isInternal(true).withSystemUXRoute(this.panelApp, SystemUXRoute.SETTINGS, str));
                    Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context)\n       …emUXRoute.SETTINGS, uri))");
                    list.add(builderWithSettingsActionType);
                }
                this.addSettingsItems(arrayList);
                uiThreadExecutor.execute(runnable);
            }
        });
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
}

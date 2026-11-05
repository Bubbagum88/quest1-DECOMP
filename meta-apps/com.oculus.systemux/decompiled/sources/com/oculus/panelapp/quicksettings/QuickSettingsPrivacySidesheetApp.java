package com.oculus.panelapp.quicksettings;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.DrawableRes;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.common.settings.permissions.PrivacyPermissionsItem;
import com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetAppBinding;
import com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: QuickSettingsPrivacySidesheetApp.kt */
@Metadata
/* loaded from: classes2.dex */
public final class QuickSettingsPrivacySidesheetApp extends ConstraintLayout {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QuickSettingsPrivacySidesheetApp(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    public final void initialize(@NotNull final PanelAppBase panelApp, @NotNull final String packageName, @NotNull List<? extends PrivacyPermissionsItem> privacyItems, @NotNull final AnytimeTabletQuickSettingsPrivacySidesheetAppBinding binding, @NotNull final Runnable closeSidesheetRunnable) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        Intrinsics.checkNotNullParameter(privacyItems, "privacyItems");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(closeSidesheetRunnable, "closeSidesheetRunnable");
        panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsPrivacySidesheetApp.initialize.1
            @Override // java.lang.Runnable
            public final void run() {
                String safeApplicationName_BLOCKING = LibraryApiUtil.getSafeApplicationName_BLOCKING(QuickSettingsPrivacySidesheetApp.this.getContext(), packageName);
                Intrinsics.checkNotNullExpressionValue(safeApplicationName_BLOCKING, "getSafeApplicationName_B…ING(context, packageName)");
                binding.setAppName(safeApplicationName_BLOCKING);
            }
        });
        setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsPrivacySidesheetApp.initialize.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                closeSidesheetRunnable.run();
                panelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_APPLICATIONS_URI + "?package=" + packageName);
            }
        });
        Resources resources = getContext().getResources();
        for (PrivacyPermissionsItem privacyPermissionsItem : privacyItems) {
            String string = resources.getString(privacyPermissionsItem.getName());
            Intrinsics.checkNotNullExpressionValue(string, "resources.getString(item.getName())");
            LinearLayout linearLayout = binding.permissionsList;
            Intrinsics.checkNotNullExpressionValue(linearLayout, "binding.permissionsList");
            addPermission(linearLayout, string, privacyPermissionsItem.getIcon());
        }
    }

    private final void addPermission(ViewGroup viewGroup, String str, @DrawableRes int i) {
        AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding anytimeTabletQuickSettingsPrivacySidesheetPermissionBindingInflate = AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding.inflate(LayoutInflater.from(getContext()), viewGroup, true);
        Intrinsics.checkNotNullExpressionValue(anytimeTabletQuickSettingsPrivacySidesheetPermissionBindingInflate, "inflate(\n            Lay…), permissionsList, true)");
        View root = anytimeTabletQuickSettingsPrivacySidesheetPermissionBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.quicksettings.QuickSettingsPrivacySidesheetPermission");
        ((QuickSettingsPrivacySidesheetPermission) root).initialize(str, i, anytimeTabletQuickSettingsPrivacySidesheetPermissionBindingInflate);
    }
}

package com.oculus.panelapp.quicksettings;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.LinearLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.common.settings.permissions.PrivacyPermissionsItem;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetAppBinding;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: QuickSettingsPrivacySidesheetView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class QuickSettingsPrivacySidesheetView extends LinearLayout {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(QuickSettingsPrivacySidesheetView.class);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QuickSettingsPrivacySidesheetView(@NotNull Context context) {
        super(context);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QuickSettingsPrivacySidesheetView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    public final void initialize(@NotNull PanelAppBase panelApp, @NotNull PrivacyPermissionsViewModel privacyPermissionsViewModel, @NotNull Runnable closeSidesheetRunnable) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(privacyPermissionsViewModel, "privacyPermissionsViewModel");
        Intrinsics.checkNotNullParameter(closeSidesheetRunnable, "closeSidesheetRunnable");
        Log.d(TAG, "Initializing quick settings privacy sidesheet.");
        List<String> activePackages = privacyPermissionsViewModel.getActivePackages();
        Intrinsics.checkNotNullExpressionValue(activePackages, "privacyPermissionsViewModel.activePackages");
        for (String packageName : activePackages) {
            List<PrivacyPermissionsItem> itemsForPackage = privacyPermissionsViewModel.getItemsForPackage(packageName);
            Intrinsics.checkNotNullExpressionValue(itemsForPackage, "privacyPermissionsViewMo…msForPackage(packageName)");
            Intrinsics.checkNotNullExpressionValue(packageName, "packageName");
            addApp(panelApp, packageName, itemsForPackage, closeSidesheetRunnable);
        }
        Log.d(TAG, "Initialized quick settings privacy sidesheet.");
    }

    private final void addApp(PanelAppBase panelAppBase, String str, List<? extends PrivacyPermissionsItem> list, Runnable runnable) throws Resources.NotFoundException {
        AnytimeTabletQuickSettingsPrivacySidesheetAppBinding anytimeTabletQuickSettingsPrivacySidesheetAppBindingInflate = AnytimeTabletQuickSettingsPrivacySidesheetAppBinding.inflate(LayoutInflater.from(getContext()), this, true);
        Intrinsics.checkNotNullExpressionValue(anytimeTabletQuickSettingsPrivacySidesheetAppBindingInflate, "inflate(\n            Lay…rom(context), this, true)");
        View root = anytimeTabletQuickSettingsPrivacySidesheetAppBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.quicksettings.QuickSettingsPrivacySidesheetApp");
        ((QuickSettingsPrivacySidesheetApp) root).initialize(panelAppBase, str, list, anytimeTabletQuickSettingsPrivacySidesheetAppBindingInflate, runnable);
    }

    /* compiled from: QuickSettingsPrivacySidesheetView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}

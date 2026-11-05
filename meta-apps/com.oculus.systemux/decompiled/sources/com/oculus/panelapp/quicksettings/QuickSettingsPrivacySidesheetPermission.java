package com.oculus.panelapp.quicksettings;

import android.content.Context;
import android.util.AttributeSet;
import androidx.annotation.DrawableRes;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: QuickSettingsPrivacySidesheetPermission.kt */
@Metadata
/* loaded from: classes2.dex */
public final class QuickSettingsPrivacySidesheetPermission extends ConstraintLayout {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QuickSettingsPrivacySidesheetPermission(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    public final void initialize(@NotNull String name, @DrawableRes int i, @NotNull AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding binding) {
        Intrinsics.checkNotNullParameter(name, "name");
        Intrinsics.checkNotNullParameter(binding, "binding");
        binding.setPermissionName(name);
        binding.setPermissionIcon(getContext().getDrawable(i));
    }
}

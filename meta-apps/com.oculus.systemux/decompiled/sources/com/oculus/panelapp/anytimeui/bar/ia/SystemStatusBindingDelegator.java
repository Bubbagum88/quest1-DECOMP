package com.oculus.panelapp.anytimeui.bar.ia;

import android.view.View;
import android.widget.ImageView;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.status.SystemStatusViewModel;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SystemStatusBindingDelegator.kt */
@Metadata
/* loaded from: classes.dex */
public final class SystemStatusBindingDelegator {

    @NotNull
    private final ViewDataBinding binding;

    public SystemStatusBindingDelegator(@NotNull ViewDataBinding binding) {
        Intrinsics.checkNotNullParameter(binding, "binding");
        this.binding = binding;
    }

    @NotNull
    public final ViewDataBinding getBinding() {
        return this.binding;
    }

    public final void setSystemStatusViewModel(@Nullable SystemStatusViewModel systemStatusViewModel) {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            ((AnytimeBarSystemStatusBinding) viewDataBinding).setViewModel(systemStatusViewModel);
        } else if (viewDataBinding instanceof AnytimeBarSystemStatusIaBinding) {
            ((AnytimeBarSystemStatusIaBinding) viewDataBinding).setViewModel(systemStatusViewModel);
        }
    }

    public final void setActiveCallBarViewModel(@Nullable ActiveCallBarViewModel activeCallBarViewModel) {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            ((AnytimeBarSystemStatusBinding) viewDataBinding).setActiveCallBarViewModel(activeCallBarViewModel);
        } else if (viewDataBinding instanceof AnytimeBarSystemStatusIaBinding) {
            ((AnytimeBarSystemStatusIaBinding) viewDataBinding).setActiveCallBarViewModel(activeCallBarViewModel);
        }
    }

    public final void setPrivacyPermissionsViewModel(@Nullable PrivacyPermissionsViewModel privacyPermissionsViewModel) {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            ((AnytimeBarSystemStatusBinding) viewDataBinding).setPrivacyPermissionsViewModel(privacyPermissionsViewModel);
        } else if (viewDataBinding instanceof AnytimeBarSystemStatusIaBinding) {
            ((AnytimeBarSystemStatusIaBinding) viewDataBinding).setPrivacyPermissionsViewModel(privacyPermissionsViewModel);
        }
    }

    @NotNull
    public final OCButton getNotificationsButtonHitTarget() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            OCButton oCButton = ((AnytimeBarSystemStatusBinding) viewDataBinding).notificationsButtonHitTarget;
            Intrinsics.checkNotNullExpressionValue(oCButton, "{\n      binding.notificationsButtonHitTarget\n    }");
            return oCButton;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding");
        OCButton oCButton2 = ((AnytimeBarSystemStatusIaBinding) viewDataBinding).notificationsButtonHitTarget;
        Intrinsics.checkNotNullExpressionValue(oCButton2, "{\n      (binding as Anyt…ionsButtonHitTarget\n    }");
        return oCButton2;
    }

    @NotNull
    public final View getNotificationsButton() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            ImageView imageView = ((AnytimeBarSystemStatusBinding) viewDataBinding).notificationsButton;
            Intrinsics.checkNotNullExpressionValue(imageView, "{\n      binding.notificationsButton\n    }");
            return imageView;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding");
        View view = ((AnytimeBarSystemStatusIaBinding) viewDataBinding).notificationsButton;
        Intrinsics.checkNotNullExpressionValue(view, "{\n      (binding as Anyt…notificationsButton\n    }");
        return view;
    }

    @NotNull
    public final OCButton getQuickSettingsButtonHitTarget() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            OCButton oCButton = ((AnytimeBarSystemStatusBinding) viewDataBinding).quickSettingsButtonHitTarget;
            Intrinsics.checkNotNullExpressionValue(oCButton, "{\n      binding.quickSettingsButtonHitTarget\n    }");
            return oCButton;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding");
        OCButton oCButton2 = ((AnytimeBarSystemStatusIaBinding) viewDataBinding).quickSettingsButtonHitTarget;
        Intrinsics.checkNotNullExpressionValue(oCButton2, "{\n      (binding as Anyt…ingsButtonHitTarget\n    }");
        return oCButton2;
    }

    @NotNull
    public final View getQuickSettingsButton() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            View view = ((AnytimeBarSystemStatusBinding) viewDataBinding).quickSettingsButton;
            Intrinsics.checkNotNullExpressionValue(view, "{\n      binding.quickSettingsButton\n    }");
            return view;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding");
        View view2 = ((AnytimeBarSystemStatusIaBinding) viewDataBinding).quickSettingsButton;
        Intrinsics.checkNotNullExpressionValue(view2, "{\n      (binding as Anyt…quickSettingsButton\n    }");
        return view2;
    }

    @NotNull
    public final OCButton getProfileButtonHitTarget() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            OCButton oCButton = ((AnytimeBarSystemStatusBinding) viewDataBinding).profileButtonHitTarget;
            Intrinsics.checkNotNullExpressionValue(oCButton, "{\n      binding.profileButtonHitTarget\n    }");
            return oCButton;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding");
        OCButton oCButton2 = ((AnytimeBarSystemStatusIaBinding) viewDataBinding).profileButtonHitTarget;
        Intrinsics.checkNotNullExpressionValue(oCButton2, "{\n      (binding as Anyt…fileButtonHitTarget\n    }");
        return oCButton2;
    }

    @NotNull
    public final View getProfileButton() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            View view = ((AnytimeBarSystemStatusBinding) viewDataBinding).profileButton;
            Intrinsics.checkNotNullExpressionValue(view, "{\n      binding.profileButton\n    }");
            return view;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding");
        View view2 = ((AnytimeBarSystemStatusIaBinding) viewDataBinding).profileButton;
        Intrinsics.checkNotNullExpressionValue(view2, "{\n      (binding as Anyt…ding).profileButton\n    }");
        return view2;
    }

    @NotNull
    public final ImageView getProfilePhoto() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            ImageView imageView = ((AnytimeBarSystemStatusBinding) viewDataBinding).profilePhoto;
            Intrinsics.checkNotNullExpressionValue(imageView, "{\n      binding.profilePhoto\n    }");
            return imageView;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding");
        ImageView imageView2 = ((AnytimeBarSystemStatusIaBinding) viewDataBinding).profilePhoto;
        Intrinsics.checkNotNullExpressionValue(imageView2, "{\n      (binding as Anyt…nding).profilePhoto\n    }");
        return imageView2;
    }

    @NotNull
    public final View getPrivacyIndicator() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarSystemStatusBinding) {
            View view = ((AnytimeBarSystemStatusBinding) viewDataBinding).privacyIndicator;
            Intrinsics.checkNotNullExpressionValue(view, "{\n      binding.privacyIndicator\n    }");
            return view;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding");
        View view2 = ((AnytimeBarSystemStatusIaBinding) viewDataBinding).privacyIndicator;
        Intrinsics.checkNotNullExpressionValue(view2, "{\n      (binding as Anyt…g).privacyIndicator\n    }");
        return view2;
    }
}

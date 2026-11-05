package com.oculus.panelapp.anytimeui.bar.ia;

import android.view.View;
import android.widget.ImageView;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCHighlight;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileIaBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BarLibraryTileBindingDelegator.kt */
@Metadata
/* loaded from: classes.dex */
public final class BarLibraryTileBindingDelegator {

    @NotNull
    private final ViewDataBinding binding;

    public BarLibraryTileBindingDelegator(@NotNull ViewDataBinding binding) {
        Intrinsics.checkNotNullParameter(binding, "binding");
        this.binding = binding;
    }

    @NotNull
    public final ViewDataBinding getBinding() {
        return this.binding;
    }

    public final void setActiveCallBarViewModel(@Nullable ActiveCallBarViewModel activeCallBarViewModel) {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarLibraryTileBinding) {
            ((AnytimeBarLibraryTileBinding) viewDataBinding).setActiveCallBarViewModel(activeCallBarViewModel);
        } else if (viewDataBinding instanceof AnytimeBarLibraryTileIaBinding) {
            ((AnytimeBarLibraryTileIaBinding) viewDataBinding).setActiveCallBarViewModel(activeCallBarViewModel);
        }
    }

    @NotNull
    public final View getRoot() {
        View root = this.binding.getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "binding.root");
        return root;
    }

    @NotNull
    public final OCButton getNavigationButtonLibrary() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarLibraryTileBinding) {
            OCButton oCButton = ((AnytimeBarLibraryTileBinding) viewDataBinding).navigationButtonLibrary;
            Intrinsics.checkNotNullExpressionValue(oCButton, "{\n      binding.navigationButtonLibrary\n    }");
            return oCButton;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileIaBinding");
        OCButton oCButton2 = ((AnytimeBarLibraryTileIaBinding) viewDataBinding).navigationButtonLibrary;
        Intrinsics.checkNotNullExpressionValue(oCButton2, "{\n      (binding as Anyt…gationButtonLibrary\n    }");
        return oCButton2;
    }

    @NotNull
    public final ImageView getButtonIcon() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarLibraryTileBinding) {
            ImageView imageView = ((AnytimeBarLibraryTileBinding) viewDataBinding).buttonIcon;
            Intrinsics.checkNotNullExpressionValue(imageView, "{\n      binding.buttonIcon\n    }");
            return imageView;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileIaBinding");
        ImageView imageView2 = ((AnytimeBarLibraryTileIaBinding) viewDataBinding).buttonIcon;
        Intrinsics.checkNotNullExpressionValue(imageView2, "{\n      (binding as Anyt…Binding).buttonIcon\n    }");
        return imageView2;
    }

    @NotNull
    public final OCHighlight getLibraryHighlight() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarLibraryTileBinding) {
            OCHighlight oCHighlight = ((AnytimeBarLibraryTileBinding) viewDataBinding).libraryHighlight;
            Intrinsics.checkNotNullExpressionValue(oCHighlight, "{\n      binding.libraryHighlight\n    }");
            return oCHighlight;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileIaBinding");
        OCHighlight oCHighlight2 = ((AnytimeBarLibraryTileIaBinding) viewDataBinding).libraryHighlight;
        Intrinsics.checkNotNullExpressionValue(oCHighlight2, "{\n      (binding as Anyt…g).libraryHighlight\n    }");
        return oCHighlight2;
    }

    @NotNull
    public final ImageView getLibraryButtonBackground() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarLibraryTileBinding) {
            ImageView imageView = ((AnytimeBarLibraryTileBinding) viewDataBinding).libraryButtonBackground;
            Intrinsics.checkNotNullExpressionValue(imageView, "{\n      binding.libraryButtonBackground\n    }");
            return imageView;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileIaBinding");
        ImageView imageView2 = ((AnytimeBarLibraryTileIaBinding) viewDataBinding).libraryButtonBackground;
        Intrinsics.checkNotNullExpressionValue(imageView2, "{\n      (binding as Anyt…aryButtonBackground\n    }");
        return imageView2;
    }
}

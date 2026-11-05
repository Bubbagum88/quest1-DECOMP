package com.oculus.panelapp.anytimeui.bar.ia;

import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCHighlight;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: BarAppTileBindingDelegator.kt */
@Metadata
/* loaded from: classes.dex */
public final class BarAppTileBindingDelegator {

    @NotNull
    private final ViewDataBinding binding;

    public BarAppTileBindingDelegator(@NotNull ViewDataBinding binding) {
        Intrinsics.checkNotNullParameter(binding, "binding");
        this.binding = binding;
    }

    @NotNull
    public final ViewDataBinding getBinding() {
        return this.binding;
    }

    @NotNull
    public final View getRoot() {
        View root = this.binding.getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "binding.root");
        return root;
    }

    @NotNull
    public final ConstraintLayout getApp() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarViewAppTileBinding) {
            ConstraintLayout constraintLayout = ((AnytimeBarViewAppTileBinding) viewDataBinding).app;
            Intrinsics.checkNotNullExpressionValue(constraintLayout, "{\n      binding.app\n    }");
            return constraintLayout;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding");
        ConstraintLayout constraintLayout2 = ((AnytimeBarViewAppTileIaBinding) viewDataBinding).app;
        Intrinsics.checkNotNullExpressionValue(constraintLayout2, "{\n      (binding as Anyt…pTileIaBinding).app\n    }");
        return constraintLayout2;
    }

    @NotNull
    public final OCButton getAppButton() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarViewAppTileBinding) {
            OCButton oCButton = ((AnytimeBarViewAppTileBinding) viewDataBinding).appButton;
            Intrinsics.checkNotNullExpressionValue(oCButton, "{\n      binding.appButton\n    }");
            return oCButton;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding");
        OCButton oCButton2 = ((AnytimeBarViewAppTileIaBinding) viewDataBinding).appButton;
        Intrinsics.checkNotNullExpressionValue(oCButton2, "{\n      (binding as Anyt…aBinding).appButton\n    }");
        return oCButton2;
    }

    @NotNull
    public final ImageView getTile() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarViewAppTileBinding) {
            ImageView imageView = ((AnytimeBarViewAppTileBinding) viewDataBinding).tile;
            Intrinsics.checkNotNullExpressionValue(imageView, "{\n      binding.tile\n    }");
            return imageView;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding");
        ImageView imageView2 = ((AnytimeBarViewAppTileIaBinding) viewDataBinding).tile;
        Intrinsics.checkNotNullExpressionValue(imageView2, "{\n      (binding as Anyt…TileIaBinding).tile\n    }");
        return imageView2;
    }

    @NotNull
    public final TextView getTileText() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarViewAppTileBinding) {
            TextView textView = ((AnytimeBarViewAppTileBinding) viewDataBinding).tileText;
            Intrinsics.checkNotNullExpressionValue(textView, "{\n      binding.tileText\n    }");
            return textView;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding");
        OCTextView oCTextView = ((AnytimeBarViewAppTileIaBinding) viewDataBinding).tileText;
        Intrinsics.checkNotNullExpressionValue(oCTextView, "{\n      (binding as Anyt…IaBinding).tileText\n    }");
        return oCTextView;
    }

    @NotNull
    public final ImageView getBadge() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarViewAppTileBinding) {
            ImageView imageView = ((AnytimeBarViewAppTileBinding) viewDataBinding).badge;
            Intrinsics.checkNotNullExpressionValue(imageView, "{\n      binding.badge\n    }");
            return imageView;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding");
        ImageView imageView2 = ((AnytimeBarViewAppTileIaBinding) viewDataBinding).badge;
        Intrinsics.checkNotNullExpressionValue(imageView2, "{\n      (binding as Anyt…ileIaBinding).badge\n    }");
        return imageView2;
    }

    @NotNull
    public final LinearLayout getNumericBadgeContainer() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarViewAppTileBinding) {
            LinearLayout linearLayout = ((AnytimeBarViewAppTileBinding) viewDataBinding).numericBadgeContainer;
            Intrinsics.checkNotNullExpressionValue(linearLayout, "{\n      binding.numericBadgeContainer\n    }");
            return linearLayout;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding");
        LinearLayout linearLayout2 = ((AnytimeBarViewAppTileIaBinding) viewDataBinding).numericBadgeContainer;
        Intrinsics.checkNotNullExpressionValue(linearLayout2, "{\n      (binding as Anyt…mericBadgeContainer\n    }");
        return linearLayout2;
    }

    @NotNull
    public final OCTextView getNumericBadge() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarViewAppTileBinding) {
            OCTextView oCTextView = ((AnytimeBarViewAppTileBinding) viewDataBinding).numericBadge;
            Intrinsics.checkNotNullExpressionValue(oCTextView, "{\n      binding.numericBadge\n    }");
            return oCTextView;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding");
        OCTextView oCTextView2 = ((AnytimeBarViewAppTileIaBinding) viewDataBinding).numericBadge;
        Intrinsics.checkNotNullExpressionValue(oCTextView2, "{\n      (binding as Anyt…nding).numericBadge\n    }");
        return oCTextView2;
    }

    @NotNull
    public final OCHighlight getAppHighlightTutorial() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarViewAppTileBinding) {
            OCHighlight oCHighlight = ((AnytimeBarViewAppTileBinding) viewDataBinding).appHighlightTutorial;
            Intrinsics.checkNotNullExpressionValue(oCHighlight, "{\n      binding.appHighlightTutorial\n    }");
            return oCHighlight;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding");
        OCHighlight oCHighlight2 = ((AnytimeBarViewAppTileIaBinding) viewDataBinding).appHighlightTutorial;
        Intrinsics.checkNotNullExpressionValue(oCHighlight2, "{\n      (binding as Anyt…ppHighlightTutorial\n    }");
        return oCHighlight2;
    }

    @NotNull
    public final View getAppHighlightStatic() {
        ViewDataBinding viewDataBinding = this.binding;
        if (viewDataBinding instanceof AnytimeBarViewAppTileBinding) {
            View view = ((AnytimeBarViewAppTileBinding) viewDataBinding).appHighlightStatic;
            Intrinsics.checkNotNullExpressionValue(view, "{\n      binding.appHighlightStatic\n    }");
            return view;
        }
        Intrinsics.checkNotNull(viewDataBinding, "null cannot be cast to non-null type com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBinding");
        View view2 = ((AnytimeBarViewAppTileIaBinding) viewDataBinding).appHighlightStatic;
        Intrinsics.checkNotNullExpressionValue(view2, "{\n      (binding as Anyt….appHighlightStatic\n    }");
        return view2;
    }
}

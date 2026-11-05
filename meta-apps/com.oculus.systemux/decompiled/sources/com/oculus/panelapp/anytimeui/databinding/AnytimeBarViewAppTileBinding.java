package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCHighlight;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.anytimeui.R;

/* loaded from: classes.dex */
public abstract class AnytimeBarViewAppTileBinding extends ViewDataBinding {

    @NonNull
    public final ConstraintLayout app;

    @NonNull
    public final OCButton appButton;

    @NonNull
    public final View appHighlightStatic;

    @NonNull
    public final OCHighlight appHighlightTutorial;

    @NonNull
    public final ImageView badge;

    @NonNull
    public final OCTextView numericBadge;

    @NonNull
    public final LinearLayout numericBadgeContainer;

    @NonNull
    public final ImageView tile;

    @NonNull
    public final TextView tileText;

    protected AnytimeBarViewAppTileBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCButton oCButton, View view2, OCHighlight oCHighlight, ImageView imageView, OCTextView oCTextView, LinearLayout linearLayout, ImageView imageView2, TextView textView) {
        super(obj, view, i);
        this.app = constraintLayout;
        this.appButton = oCButton;
        this.appHighlightStatic = view2;
        this.appHighlightTutorial = oCHighlight;
        this.badge = imageView;
        this.numericBadge = oCTextView;
        this.numericBadgeContainer = linearLayout;
        this.tile = imageView2;
        this.tileText = textView;
    }

    @NonNull
    public static AnytimeBarViewAppTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarViewAppTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarViewAppTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_view_app_tile, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarViewAppTileBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarViewAppTileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarViewAppTileBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_view_app_tile, null, false, obj);
    }

    public static AnytimeBarViewAppTileBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarViewAppTileBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarViewAppTileBinding) bind(obj, view, R.layout.anytime_bar_view_app_tile);
    }
}

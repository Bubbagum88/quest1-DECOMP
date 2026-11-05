package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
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
public abstract class AnytimeBarViewAppTileIaBinding extends ViewDataBinding {

    @NonNull
    public final View activeAppIndicator;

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
    public final OCTextView tileText;

    protected AnytimeBarViewAppTileIaBinding(Object obj, View view, int i, View view2, ConstraintLayout constraintLayout, OCButton oCButton, View view3, OCHighlight oCHighlight, ImageView imageView, OCTextView oCTextView, LinearLayout linearLayout, ImageView imageView2, OCTextView oCTextView2) {
        super(obj, view, i);
        this.activeAppIndicator = view2;
        this.app = constraintLayout;
        this.appButton = oCButton;
        this.appHighlightStatic = view3;
        this.appHighlightTutorial = oCHighlight;
        this.badge = imageView;
        this.numericBadge = oCTextView;
        this.numericBadgeContainer = linearLayout;
        this.tile = imageView2;
        this.tileText = oCTextView2;
    }

    @NonNull
    public static AnytimeBarViewAppTileIaBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarViewAppTileIaBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarViewAppTileIaBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_view_app_tile_ia, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarViewAppTileIaBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarViewAppTileIaBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarViewAppTileIaBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_view_app_tile_ia, null, false, obj);
    }

    public static AnytimeBarViewAppTileIaBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarViewAppTileIaBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarViewAppTileIaBinding) bind(obj, view, R.layout.anytime_bar_view_app_tile_ia);
    }
}

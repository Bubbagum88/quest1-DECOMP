package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCHighlight;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;

/* loaded from: classes.dex */
public abstract class AnytimeBarLibraryTileIaBinding extends ViewDataBinding {

    @NonNull
    public final ImageView buttonIcon;

    @NonNull
    public final ImageView libraryButtonBackground;

    @NonNull
    public final OCHighlight libraryHighlight;

    @Bindable
    protected ActiveCallBarViewModel mActiveCallBarViewModel;

    @NonNull
    public final OCButton navigationButtonLibrary;

    public abstract void setActiveCallBarViewModel(@Nullable ActiveCallBarViewModel activeCallBarViewModel);

    protected AnytimeBarLibraryTileIaBinding(Object obj, View view, int i, ImageView imageView, ImageView imageView2, OCHighlight oCHighlight, OCButton oCButton) {
        super(obj, view, i);
        this.buttonIcon = imageView;
        this.libraryButtonBackground = imageView2;
        this.libraryHighlight = oCHighlight;
        this.navigationButtonLibrary = oCButton;
    }

    @Nullable
    public ActiveCallBarViewModel getActiveCallBarViewModel() {
        return this.mActiveCallBarViewModel;
    }

    @NonNull
    public static AnytimeBarLibraryTileIaBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarLibraryTileIaBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarLibraryTileIaBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_library_tile_ia, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarLibraryTileIaBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarLibraryTileIaBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarLibraryTileIaBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_library_tile_ia, null, false, obj);
    }

    public static AnytimeBarLibraryTileIaBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarLibraryTileIaBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarLibraryTileIaBinding) bind(obj, view, R.layout.anytime_bar_library_tile_ia);
    }
}

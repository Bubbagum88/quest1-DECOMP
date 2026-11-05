package com.oculus.panelapp.sharing.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.GridLayout;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTileButton;
import com.oculus.panelapp.sharing.R;
import com.oculus.panelapp.sharing.SharingView;
import com.oculus.panelapp.sharing.SharingViewModel;
import com.oculus.vrshell.panels.views.ShellButton;

/* loaded from: classes2.dex */
public abstract class SharingViewBinding extends ViewDataBinding {

    @NonNull
    public final LinearLayout captureSettingsContainer;

    @NonNull
    public final OCButton captureSettingsLink;

    @NonNull
    public final OCTileButton castingButton;

    @NonNull
    public final LinearLayout castingButtonContainer;

    @NonNull
    public final View castingQpTooltip;

    @NonNull
    public final OCTileButton livestreamingButton;

    @NonNull
    public final LinearLayout livestreamingButtonContainer;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    protected SharingViewModel mViewModel;

    @NonNull
    public final GridLayout recentCaptureTilesGrid;

    @NonNull
    public final OCTextView recentTitle;

    @NonNull
    public final FrameLayout recentsNullState;

    @NonNull
    public final OCTileButton screenrecordingButton;

    @NonNull
    public final LinearLayout screenrecordingButtonContainer;

    @NonNull
    public final OCTileButton screenshotButton;

    @NonNull
    public final LinearLayout screenshotButtonContainer;

    @NonNull
    public final SharingView sharingView;

    @NonNull
    public final ShellButton sharingViewAllButton;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final LinearLayout titleContainer;

    @NonNull
    public final View viewAllQpTooltip;

    public abstract void setViewModel(@Nullable SharingViewModel sharingViewModel);

    protected SharingViewBinding(Object obj, View view, int i, LinearLayout linearLayout, OCButton oCButton, OCTileButton oCTileButton, LinearLayout linearLayout2, View view2, OCTileButton oCTileButton2, LinearLayout linearLayout3, OCSpinner oCSpinner, GridLayout gridLayout, OCTextView oCTextView, FrameLayout frameLayout, OCTileButton oCTileButton3, LinearLayout linearLayout4, OCTileButton oCTileButton4, LinearLayout linearLayout5, SharingView sharingView, ShellButton shellButton, OCTextView oCTextView2, LinearLayout linearLayout6, View view3) {
        super(obj, view, i);
        this.captureSettingsContainer = linearLayout;
        this.captureSettingsLink = oCButton;
        this.castingButton = oCTileButton;
        this.castingButtonContainer = linearLayout2;
        this.castingQpTooltip = view2;
        this.livestreamingButton = oCTileButton2;
        this.livestreamingButtonContainer = linearLayout3;
        this.loadingSpinner = oCSpinner;
        this.recentCaptureTilesGrid = gridLayout;
        this.recentTitle = oCTextView;
        this.recentsNullState = frameLayout;
        this.screenrecordingButton = oCTileButton3;
        this.screenrecordingButtonContainer = linearLayout4;
        this.screenshotButton = oCTileButton4;
        this.screenshotButtonContainer = linearLayout5;
        this.sharingView = sharingView;
        this.sharingViewAllButton = shellButton;
        this.title = oCTextView2;
        this.titleContainer = linearLayout6;
        this.viewAllQpTooltip = view3;
    }

    @Nullable
    public SharingViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static SharingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SharingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SharingViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.sharing_view, viewGroup, z, obj);
    }

    @NonNull
    public static SharingViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SharingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SharingViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.sharing_view, null, false, obj);
    }

    public static SharingViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SharingViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SharingViewBinding) bind(obj, view, R.layout.sharing_view);
    }
}

package com.oculus.panelapp.profile.databinding;

import android.content.res.Resources;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEmptyLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.profile.ProfileViewModel;
import com.oculus.panelapp.profile.R;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletProfileViewBinding extends ViewDataBinding {

    @NonNull
    public final ImageView avatar;

    @NonNull
    public final OCButton buttonSwitchAccount;

    @NonNull
    public final OCSpinner confirmEditLoadingSpinner;

    @NonNull
    public final Group contentGroup;

    @NonNull
    public final OCButton editAvatar;

    @NonNull
    public final AnytimeProfileFollowRequestViewBinding followRequestView;

    @NonNull
    public final ImageView loadingErrorImage;

    @NonNull
    public final OCTextView loadingErrorSubtitle;

    @NonNull
    public final OCTextView loadingErrorTitle;

    @Bindable
    protected Resources mResources;

    @Bindable
    protected ProfileViewModel mViewModel;

    @NonNull
    public final OCEmptyLayout offlineState;

    @NonNull
    public final OCBackButton profileBackButton;

    @NonNull
    public final OCButton profileConfirmEdit;

    @NonNull
    public final AnytimeTabletProfileContentViewBinding profileContent;

    @NonNull
    public final AnytimeTabletProfileEditViewBinding profileEdit;

    @NonNull
    public final OCTextView profileHeader;

    @NonNull
    public final OCSpinner profileLoadingSpinner;

    public abstract void setResources(@Nullable Resources resources);

    public abstract void setViewModel(@Nullable ProfileViewModel profileViewModel);

    protected AnytimeTabletProfileViewBinding(Object obj, View view, int i, ImageView imageView, OCButton oCButton, OCSpinner oCSpinner, Group group, OCButton oCButton2, AnytimeProfileFollowRequestViewBinding anytimeProfileFollowRequestViewBinding, ImageView imageView2, OCTextView oCTextView, OCTextView oCTextView2, OCEmptyLayout oCEmptyLayout, OCBackButton oCBackButton, OCButton oCButton3, AnytimeTabletProfileContentViewBinding anytimeTabletProfileContentViewBinding, AnytimeTabletProfileEditViewBinding anytimeTabletProfileEditViewBinding, OCTextView oCTextView3, OCSpinner oCSpinner2) {
        super(obj, view, i);
        this.avatar = imageView;
        this.buttonSwitchAccount = oCButton;
        this.confirmEditLoadingSpinner = oCSpinner;
        this.contentGroup = group;
        this.editAvatar = oCButton2;
        this.followRequestView = anytimeProfileFollowRequestViewBinding;
        setContainedBinding(this.followRequestView);
        this.loadingErrorImage = imageView2;
        this.loadingErrorSubtitle = oCTextView;
        this.loadingErrorTitle = oCTextView2;
        this.offlineState = oCEmptyLayout;
        this.profileBackButton = oCBackButton;
        this.profileConfirmEdit = oCButton3;
        this.profileContent = anytimeTabletProfileContentViewBinding;
        setContainedBinding(this.profileContent);
        this.profileEdit = anytimeTabletProfileEditViewBinding;
        setContainedBinding(this.profileEdit);
        this.profileHeader = oCTextView3;
        this.profileLoadingSpinner = oCSpinner2;
    }

    @Nullable
    public ProfileViewModel getViewModel() {
        return this.mViewModel;
    }

    @Nullable
    public Resources getResources() {
        return this.mResources;
    }

    @NonNull
    public static AnytimeTabletProfileViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletProfileViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletProfileViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_profile_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeTabletProfileViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletProfileViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletProfileViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_profile_view, null, false, obj);
    }

    public static AnytimeTabletProfileViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeTabletProfileViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletProfileViewBinding) bind(obj, view, R.layout.anytime_tablet_profile_view);
    }
}

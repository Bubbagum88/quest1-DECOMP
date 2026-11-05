package com.oculus.panelapp.profile.databinding;

import android.content.res.Resources;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.ScrollView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Barrier;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.profile.ProfileEditText;
import com.oculus.panelapp.profile.ProfileViewModel;
import com.oculus.panelapp.profile.R;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletProfileEditViewBinding extends ViewDataBinding {

    @NonNull
    public final ScrollView bioInfo;

    @NonNull
    public final OCTextView bioLabel;

    @NonNull
    public final OCButton cancelEditProfile;

    @NonNull
    public final OCSpinner confirmEditLoadingSpinner;

    @NonNull
    public final OCTextView editBioCharacterCount;

    @NonNull
    public final ProfileEditText editBiography;

    @NonNull
    public final ProfileEditText editName;

    @NonNull
    public final OCButton editSyncedNameButton;

    @NonNull
    public final OCButton editSyncedUsernameButton;

    @NonNull
    public final ProfileEditText editUsername;

    @Bindable
    protected Resources mResources;

    @Bindable
    protected ProfileViewModel mViewModel;

    @NonNull
    public final Barrier nameDisplayBarrier;

    @NonNull
    public final OCTextView nameEditHint;

    @NonNull
    public final OCTextView nameLabel;

    @NonNull
    public final ImageView profilePicture;

    @NonNull
    public final ImageView profilePictureEditOverlay;

    @NonNull
    public final OCButton saveEditProfile;

    @NonNull
    public final OCTextView syncedEditName;

    @NonNull
    public final OCTextView syncedEditUsername;

    @NonNull
    public final Barrier usernameDisplayBarrier;

    @NonNull
    public final OCTextView usernameEditHint;

    @NonNull
    public final OCTextView usernameLabel;

    public abstract void setResources(@Nullable Resources resources);

    public abstract void setViewModel(@Nullable ProfileViewModel profileViewModel);

    protected AnytimeTabletProfileEditViewBinding(Object obj, View view, int i, ScrollView scrollView, OCTextView oCTextView, OCButton oCButton, OCSpinner oCSpinner, OCTextView oCTextView2, ProfileEditText profileEditText, ProfileEditText profileEditText2, OCButton oCButton2, OCButton oCButton3, ProfileEditText profileEditText3, Barrier barrier, OCTextView oCTextView3, OCTextView oCTextView4, ImageView imageView, ImageView imageView2, OCButton oCButton4, OCTextView oCTextView5, OCTextView oCTextView6, Barrier barrier2, OCTextView oCTextView7, OCTextView oCTextView8) {
        super(obj, view, i);
        this.bioInfo = scrollView;
        this.bioLabel = oCTextView;
        this.cancelEditProfile = oCButton;
        this.confirmEditLoadingSpinner = oCSpinner;
        this.editBioCharacterCount = oCTextView2;
        this.editBiography = profileEditText;
        this.editName = profileEditText2;
        this.editSyncedNameButton = oCButton2;
        this.editSyncedUsernameButton = oCButton3;
        this.editUsername = profileEditText3;
        this.nameDisplayBarrier = barrier;
        this.nameEditHint = oCTextView3;
        this.nameLabel = oCTextView4;
        this.profilePicture = imageView;
        this.profilePictureEditOverlay = imageView2;
        this.saveEditProfile = oCButton4;
        this.syncedEditName = oCTextView5;
        this.syncedEditUsername = oCTextView6;
        this.usernameDisplayBarrier = barrier2;
        this.usernameEditHint = oCTextView7;
        this.usernameLabel = oCTextView8;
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
    public static AnytimeTabletProfileEditViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletProfileEditViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletProfileEditViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_profile_edit_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeTabletProfileEditViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletProfileEditViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletProfileEditViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_profile_edit_view, null, false, obj);
    }

    public static AnytimeTabletProfileEditViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeTabletProfileEditViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletProfileEditViewBinding) bind(obj, view, R.layout.anytime_tablet_profile_edit_view);
    }
}

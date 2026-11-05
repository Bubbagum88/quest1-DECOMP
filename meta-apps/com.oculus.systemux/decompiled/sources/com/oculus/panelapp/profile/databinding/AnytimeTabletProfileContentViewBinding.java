package com.oculus.panelapp.profile.databinding;

import android.content.res.Resources;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.views.ProfileFollowLabelsView;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.profile.ProfileEditText;
import com.oculus.panelapp.profile.ProfileViewModel;
import com.oculus.panelapp.profile.R;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletProfileContentViewBinding extends ViewDataBinding {

    @NonNull
    public final OCTextView biography;

    @NonNull
    public final OCTextView editBioCharacterCount;

    @NonNull
    public final ProfileEditText editBiography;

    @NonNull
    public final ImageView fbGlyph;

    @NonNull
    public final OCTextView fbName;

    @NonNull
    public final ProfileFollowLabelsView followLabels;

    @NonNull
    public final OCTextView friendCount;

    @NonNull
    public final Guideline guideline;

    @NonNull
    public final ImageView igGlyph;

    @NonNull
    public final OCTextView igName;

    @NonNull
    public final OCTextView limitedAccessSubTitle;

    @NonNull
    public final Group linkedFbAccount;

    @NonNull
    public final Group linkedIgAccount;

    @Bindable
    protected Resources mResources;

    @Bindable
    protected ProfileViewModel mViewModel;

    @NonNull
    public final ImageView messengerPresenceIcon;

    @NonNull
    public final OCSpinner overflowButtonLoadingSpinner;

    @NonNull
    public final OCTextView presenceString;

    @NonNull
    public final OCSpinner primaryButtonLoadingSpinner;

    @NonNull
    public final OCTextView profileAlias;

    @NonNull
    public final ConstraintLayout profileContentView;

    @NonNull
    public final ImageView profileLockIcon;

    @NonNull
    public final OCButton profileOverflow;

    @NonNull
    public final ImageView profilePicture;

    @NonNull
    public final ImageView profilePictureEditOverlay;

    @NonNull
    public final OCButton profilePrimaryButton;

    @NonNull
    public final OCTextView profilePrimaryName;

    @NonNull
    public final OCButton profileSecondaryButton;

    @NonNull
    public final OCButton profileThirdButton;

    public abstract void setResources(@Nullable Resources resources);

    public abstract void setViewModel(@Nullable ProfileViewModel profileViewModel);

    protected AnytimeTabletProfileContentViewBinding(Object obj, View view, int i, OCTextView oCTextView, OCTextView oCTextView2, ProfileEditText profileEditText, ImageView imageView, OCTextView oCTextView3, ProfileFollowLabelsView profileFollowLabelsView, OCTextView oCTextView4, Guideline guideline, ImageView imageView2, OCTextView oCTextView5, OCTextView oCTextView6, Group group, Group group2, ImageView imageView3, OCSpinner oCSpinner, OCTextView oCTextView7, OCSpinner oCSpinner2, OCTextView oCTextView8, ConstraintLayout constraintLayout, ImageView imageView4, OCButton oCButton, ImageView imageView5, ImageView imageView6, OCButton oCButton2, OCTextView oCTextView9, OCButton oCButton3, OCButton oCButton4) {
        super(obj, view, i);
        this.biography = oCTextView;
        this.editBioCharacterCount = oCTextView2;
        this.editBiography = profileEditText;
        this.fbGlyph = imageView;
        this.fbName = oCTextView3;
        this.followLabels = profileFollowLabelsView;
        this.friendCount = oCTextView4;
        this.guideline = guideline;
        this.igGlyph = imageView2;
        this.igName = oCTextView5;
        this.limitedAccessSubTitle = oCTextView6;
        this.linkedFbAccount = group;
        this.linkedIgAccount = group2;
        this.messengerPresenceIcon = imageView3;
        this.overflowButtonLoadingSpinner = oCSpinner;
        this.presenceString = oCTextView7;
        this.primaryButtonLoadingSpinner = oCSpinner2;
        this.profileAlias = oCTextView8;
        this.profileContentView = constraintLayout;
        this.profileLockIcon = imageView4;
        this.profileOverflow = oCButton;
        this.profilePicture = imageView5;
        this.profilePictureEditOverlay = imageView6;
        this.profilePrimaryButton = oCButton2;
        this.profilePrimaryName = oCTextView9;
        this.profileSecondaryButton = oCButton3;
        this.profileThirdButton = oCButton4;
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
    public static AnytimeTabletProfileContentViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletProfileContentViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletProfileContentViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_profile_content_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeTabletProfileContentViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletProfileContentViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletProfileContentViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_profile_content_view, null, false, obj);
    }

    public static AnytimeTabletProfileContentViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeTabletProfileContentViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletProfileContentViewBinding) bind(obj, view, R.layout.anytime_tablet_profile_content_view);
    }
}

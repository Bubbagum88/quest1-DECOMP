package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder;
import com.oculus.panelapp.destinationui.model.CopresentUser;

/* loaded from: classes2.dex */
public abstract class ListTemplateUserViewBinding extends ViewDataBinding {

    @Bindable
    protected String mAliasText;

    @Bindable
    protected ListTemplateUserViewHolder.ButtonType mFriendFollowButtonType;

    @Bindable
    protected ListTemplateUserViewHolder.ButtonType mOverflowButtonType;

    @Bindable
    protected String mSubText;

    @Bindable
    protected CopresentUser mUser;

    @NonNull
    public final OCButton overflowMenuButton;

    @NonNull
    public final OCButton sendFriendFollowRequestButton;

    @NonNull
    public final Guideline textBottomGuideline;

    @NonNull
    public final OCTextView userAlias;

    @NonNull
    public final ProfilePhotoBinding userProfilePicture;

    @NonNull
    public final OCTextView userSubtext;

    public abstract void setAliasText(@Nullable String str);

    public abstract void setFriendFollowButtonType(@Nullable ListTemplateUserViewHolder.ButtonType buttonType);

    public abstract void setOverflowButtonType(@Nullable ListTemplateUserViewHolder.ButtonType buttonType);

    public abstract void setSubText(@Nullable String str);

    public abstract void setUser(@Nullable CopresentUser copresentUser);

    protected ListTemplateUserViewBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, Guideline guideline, OCTextView oCTextView, ProfilePhotoBinding profilePhotoBinding, OCTextView oCTextView2) {
        super(obj, view, i);
        this.overflowMenuButton = oCButton;
        this.sendFriendFollowRequestButton = oCButton2;
        this.textBottomGuideline = guideline;
        this.userAlias = oCTextView;
        this.userProfilePicture = profilePhotoBinding;
        setContainedBinding(this.userProfilePicture);
        this.userSubtext = oCTextView2;
    }

    @Nullable
    public CopresentUser getUser() {
        return this.mUser;
    }

    @Nullable
    public String getAliasText() {
        return this.mAliasText;
    }

    @Nullable
    public String getSubText() {
        return this.mSubText;
    }

    @Nullable
    public ListTemplateUserViewHolder.ButtonType getFriendFollowButtonType() {
        return this.mFriendFollowButtonType;
    }

    @Nullable
    public ListTemplateUserViewHolder.ButtonType getOverflowButtonType() {
        return this.mOverflowButtonType;
    }

    @NonNull
    public static ListTemplateUserViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ListTemplateUserViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ListTemplateUserViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.list_template_user_view, viewGroup, z, obj);
    }

    @NonNull
    public static ListTemplateUserViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ListTemplateUserViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ListTemplateUserViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.list_template_user_view, null, false, obj);
    }

    public static ListTemplateUserViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ListTemplateUserViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ListTemplateUserViewBinding) bind(obj, view, R.layout.list_template_user_view);
    }
}

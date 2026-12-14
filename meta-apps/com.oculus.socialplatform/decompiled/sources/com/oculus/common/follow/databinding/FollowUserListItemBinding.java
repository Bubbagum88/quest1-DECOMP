package com.oculus.common.follow.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.follow.models.FollowUserRowViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes.dex */
public abstract class FollowUserListItemBinding extends C3xa {

    @NonNull
    public final OCProfilePhoto icon;

    @NonNull
    public final LinearLayout listItemBtnLayout;

    @Bindable
    public FollowUserRowViewModel mViewModel;

    @NonNull
    public final OCButton primaryRectangularCtaButton;

    @NonNull
    public final OCButton secondaryRectangularCtaButton;

    @NonNull
    public final OCListItem userListItem;

    public static FollowUserListItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    public abstract void setViewModel(@Nullable FollowUserRowViewModel followUserRowViewModel);

    public FollowUserListItemBinding(Object obj, View view, int i, OCProfilePhoto oCProfilePhoto, LinearLayout linearLayout, OCButton oCButton, OCButton oCButton2, OCListItem oCListItem) {
        super(obj, view, i);
        this.icon = oCProfilePhoto;
        this.listItemBtnLayout = linearLayout;
        this.primaryRectangularCtaButton = oCButton;
        this.secondaryRectangularCtaButton = oCButton2;
        this.userListItem = oCListItem;
    }

    @NonNull
    @Deprecated
    public static FollowUserListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (FollowUserListItemBinding) C3xa.inflateInternal(layoutInflater, R.layout.follow_user_list_item, viewGroup, z, obj);
    }

    @Nullable
    public FollowUserRowViewModel getViewModel() {
        return this.mViewModel;
    }

    @Deprecated
    public static FollowUserListItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (FollowUserListItemBinding) C3xa.bind(obj, view, R.layout.follow_user_list_item);
    }

    @NonNull
    public static FollowUserListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }

    @NonNull
    @Deprecated
    public static FollowUserListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (FollowUserListItemBinding) C3xa.inflateInternal(layoutInflater, R.layout.follow_user_list_item, null, false, obj);
    }

    @NonNull
    public static FollowUserListItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }
}

package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserRowViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ApplicationInviteListItemBinding extends C3xa {

    @NonNull
    public final OCButton addFriendButton;

    @NonNull
    public final OCButton button;

    @NonNull
    public final View buttonOverlay;

    @NonNull
    public final OCProfilePhoto icon;

    @NonNull
    public final OCButton itemButton;

    @Bindable
    public UserRowViewModel mViewModel;

    @NonNull
    public final OCButton menu;

    @NonNull
    public final OCTextView name;

    @NonNull
    public final ImageView rightGlyph;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final ConstraintLayout userListItem;

    public abstract void setViewModel(@Nullable UserRowViewModel userRowViewModel);

    @Nullable
    public UserRowViewModel getViewModel() {
        return this.mViewModel;
    }

    public ApplicationInviteListItemBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, View view2, OCProfilePhoto oCProfilePhoto, OCButton oCButton3, OCButton oCButton4, OCTextView oCTextView, ImageView imageView, OCTextView oCTextView2, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.addFriendButton = oCButton;
        this.button = oCButton2;
        this.buttonOverlay = view2;
        this.icon = oCProfilePhoto;
        this.itemButton = oCButton3;
        this.menu = oCButton4;
        this.name = oCTextView;
        this.rightGlyph = imageView;
        this.subtitle = oCTextView2;
        this.userListItem = constraintLayout;
    }

    @Deprecated
    public static ApplicationInviteListItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ApplicationInviteListItemBinding) C3xa.bind(obj, view, R.layout.application_invite_list_item);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ApplicationInviteListItemBinding) C3xa.A0B(layoutInflater, R.layout.application_invite_list_item, viewGroup, z, obj);
    }

    public static ApplicationInviteListItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ApplicationInviteListItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ApplicationInviteListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ApplicationInviteListItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.application_invite_list_item);
    }

    @NonNull
    public static ApplicationInviteListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}

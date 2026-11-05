package com.oculus.panelapp.destinationui.databinding;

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
import com.oculus.panelapp.destinationui.R;

/* loaded from: classes2.dex */
public abstract class ProfilePhotoBinding extends ViewDataBinding {

    @Bindable
    protected boolean mActiveStatus;

    @NonNull
    public final ImageView userOnlinePresenceDot;

    @NonNull
    public final ImageView userProfilePicture;

    @NonNull
    public final OCButton userProfilePictureButton;

    public abstract void setActiveStatus(boolean z);

    protected ProfilePhotoBinding(Object obj, View view, int i, ImageView imageView, ImageView imageView2, OCButton oCButton) {
        super(obj, view, i);
        this.userOnlinePresenceDot = imageView;
        this.userProfilePicture = imageView2;
        this.userProfilePictureButton = oCButton;
    }

    public boolean getActiveStatus() {
        return this.mActiveStatus;
    }

    @NonNull
    public static ProfilePhotoBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ProfilePhotoBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ProfilePhotoBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.profile_photo, viewGroup, z, obj);
    }

    @NonNull
    public static ProfilePhotoBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ProfilePhotoBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ProfilePhotoBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.profile_photo, null, false, obj);
    }

    public static ProfilePhotoBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ProfilePhotoBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ProfilePhotoBinding) bind(obj, view, R.layout.profile_photo);
    }
}

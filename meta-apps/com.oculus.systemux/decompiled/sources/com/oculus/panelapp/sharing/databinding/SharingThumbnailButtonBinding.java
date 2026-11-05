package com.oculus.panelapp.sharing.databinding;

import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.sharing.R;
import com.oculus.panelapp.sharing.SharingTileFooter;

/* loaded from: classes2.dex */
public abstract class SharingThumbnailButtonBinding extends ViewDataBinding {

    @NonNull
    public final OCButton contextMenuButton;

    @NonNull
    public final SharingTileFooter footerBackground;

    @Bindable
    protected String mAppName;

    @Bindable
    protected boolean mEnableSharingPanelSync;

    @Bindable
    protected boolean mIsContextMenuButtonHovered;

    @Bindable
    protected boolean mIsHovered;

    @Bindable
    protected boolean mIsVideo;

    @Bindable
    protected String mSyncStatus;

    @Bindable
    protected Drawable mThumbnail;

    @Bindable
    protected String mVideoLength;

    @NonNull
    public final ConstraintLayout sharingGridItemHeader;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final ImageView thumbnailImage;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final OCTextView videoLength;

    public abstract void setAppName(@Nullable String str);

    public abstract void setEnableSharingPanelSync(boolean z);

    public abstract void setIsContextMenuButtonHovered(boolean z);

    public abstract void setIsHovered(boolean z);

    public abstract void setIsVideo(boolean z);

    public abstract void setSyncStatus(@Nullable String str);

    public abstract void setThumbnail(@Nullable Drawable drawable);

    public abstract void setVideoLength(@Nullable String str);

    protected SharingThumbnailButtonBinding(Object obj, View view, int i, OCButton oCButton, SharingTileFooter sharingTileFooter, ConstraintLayout constraintLayout, OCTextView oCTextView, ImageView imageView, OCTextView oCTextView2, OCTextView oCTextView3) {
        super(obj, view, i);
        this.contextMenuButton = oCButton;
        this.footerBackground = sharingTileFooter;
        this.sharingGridItemHeader = constraintLayout;
        this.subtitle = oCTextView;
        this.thumbnailImage = imageView;
        this.title = oCTextView2;
        this.videoLength = oCTextView3;
    }

    @Nullable
    public Drawable getThumbnail() {
        return this.mThumbnail;
    }

    public boolean getIsVideo() {
        return this.mIsVideo;
    }

    public boolean getIsHovered() {
        return this.mIsHovered;
    }

    public boolean getIsContextMenuButtonHovered() {
        return this.mIsContextMenuButtonHovered;
    }

    @Nullable
    public String getSyncStatus() {
        return this.mSyncStatus;
    }

    @Nullable
    public String getAppName() {
        return this.mAppName;
    }

    @Nullable
    public String getVideoLength() {
        return this.mVideoLength;
    }

    public boolean getEnableSharingPanelSync() {
        return this.mEnableSharingPanelSync;
    }

    @NonNull
    public static SharingThumbnailButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SharingThumbnailButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SharingThumbnailButtonBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.sharing_thumbnail_button, viewGroup, z, obj);
    }

    @NonNull
    public static SharingThumbnailButtonBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static SharingThumbnailButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SharingThumbnailButtonBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.sharing_thumbnail_button, null, false, obj);
    }

    public static SharingThumbnailButtonBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static SharingThumbnailButtonBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SharingThumbnailButtonBinding) bind(obj, view, R.layout.sharing_thumbnail_button);
    }
}

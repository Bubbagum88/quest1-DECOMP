package com.oculus.panelapp.sharing.databinding;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.appcompat.content.res.AppCompatResources;
import androidx.cardview.widget.CardView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.databinding.adapters.ViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.sharing.BR;
import com.oculus.panelapp.sharing.R;
import com.oculus.panelapp.sharing.SharingTileFooter;

/* loaded from: classes2.dex */
public class SharingThumbnailButtonBindingImpl extends SharingThumbnailButtonBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final CardView mboundView0;

    @NonNull
    private final View mboundView1;

    @NonNull
    private final ConstraintLayout mboundView4;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    static {
        sViewsWithIds.put(R.id.sharing_grid_item_header, 9);
    }

    public SharingThumbnailButtonBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 10, sIncludes, sViewsWithIds));
    }

    private SharingThumbnailButtonBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (OCButton) objArr[8], (SharingTileFooter) objArr[5], (ConstraintLayout) objArr[9], (OCTextView) objArr[7], (ImageView) objArr[2], (OCTextView) objArr[6], (OCTextView) objArr[3]);
        this.mDirtyFlags = -1L;
        this.contextMenuButton.setTag(null);
        this.footerBackground.setTag(null);
        this.mboundView0 = (CardView) objArr[0];
        this.mboundView0.setTag(null);
        this.mboundView1 = (View) objArr[1];
        this.mboundView1.setTag(null);
        this.mboundView4 = (ConstraintLayout) objArr[4];
        this.mboundView4.setTag(null);
        this.subtitle.setTag(null);
        this.thumbnailImage.setTag(null);
        this.title.setTag(null);
        this.videoLength.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 256L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.isVideo == i) {
            setIsVideo(((Boolean) obj).booleanValue());
        } else if (BR.enableSharingPanelSync == i) {
            setEnableSharingPanelSync(((Boolean) obj).booleanValue());
        } else if (BR.thumbnail == i) {
            setThumbnail((Drawable) obj);
        } else if (BR.isHovered == i) {
            setIsHovered(((Boolean) obj).booleanValue());
        } else if (BR.isContextMenuButtonHovered == i) {
            setIsContextMenuButtonHovered(((Boolean) obj).booleanValue());
        } else if (BR.appName == i) {
            setAppName((String) obj);
        } else if (BR.syncStatus == i) {
            setSyncStatus((String) obj);
        } else {
            if (BR.videoLength != i) {
                return false;
            }
            setVideoLength((String) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBinding
    public void setIsVideo(boolean z) {
        this.mIsVideo = z;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.isVideo);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBinding
    public void setEnableSharingPanelSync(boolean z) {
        this.mEnableSharingPanelSync = z;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.enableSharingPanelSync);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBinding
    public void setThumbnail(@Nullable Drawable drawable) {
        this.mThumbnail = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.thumbnail);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBinding
    public void setIsHovered(boolean z) {
        this.mIsHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.isHovered);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBinding
    public void setIsContextMenuButtonHovered(boolean z) {
        this.mIsContextMenuButtonHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        notifyPropertyChanged(BR.isContextMenuButtonHovered);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBinding
    public void setAppName(@Nullable String str) {
        this.mAppName = str;
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        notifyPropertyChanged(BR.appName);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBinding
    public void setSyncStatus(@Nullable String str) {
        this.mSyncStatus = str;
        synchronized (this) {
            this.mDirtyFlags |= 64;
        }
        notifyPropertyChanged(BR.syncStatus);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBinding
    public void setVideoLength(@Nullable String str) {
        this.mVideoLength = str;
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        notifyPropertyChanged(BR.videoLength);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        Drawable drawable;
        int i;
        int i2;
        Context context;
        int i3;
        long j2;
        long j3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        boolean z = this.mIsVideo;
        boolean z2 = this.mEnableSharingPanelSync;
        Drawable drawable2 = this.mThumbnail;
        boolean z3 = this.mIsHovered;
        boolean z4 = this.mIsContextMenuButtonHovered;
        String str = this.mAppName;
        String str2 = this.mSyncStatus;
        String str3 = this.mVideoLength;
        long j4 = j & 257;
        TextUtils.TruncateAt truncateAt = null;
        if (j4 != 0) {
            if (j4 != 0) {
                if (z) {
                    j2 = j | 16384;
                    j3 = 65536;
                } else {
                    j2 = j | 8192;
                    j3 = 32768;
                }
                j = j2 | j3;
            }
            i = z ? 0 : 8;
            if (z) {
                context = this.mboundView1.getContext();
                i3 = R.drawable.sharing_video_thumbnail_button_background;
            } else {
                context = this.mboundView1.getContext();
                i3 = R.drawable.sharing_thumbnail_button_background;
            }
            drawable = AppCompatResources.getDrawable(context, i3);
        } else {
            drawable = null;
            i = 0;
        }
        long j5 = j & 258;
        if (j5 != 0) {
            if (j5 != 0) {
                j |= z2 ? 262144L : 131072L;
            }
            i2 = z2 ? 0 : 8;
        } else {
            i2 = 0;
        }
        long j6 = j & 280;
        if (j6 != 0 && j6 != 0) {
            j |= z3 ? 1024L : 512L;
        }
        long j7 = j & 280;
        if (j7 != 0) {
            if (z3) {
                z4 = true;
            }
            if (j7 != 0) {
                j |= z4 ? 4096L : 2048L;
            }
            truncateAt = z4 ? TextUtils.TruncateAt.MARQUEE : TextUtils.TruncateAt.END;
        }
        TextUtils.TruncateAt truncateAt2 = truncateAt;
        if ((258 & j) != 0) {
            this.contextMenuButton.setVisibility(i2);
            this.footerBackground.setVisibility(i2);
            this.mboundView4.setVisibility(i2);
            this.subtitle.setVisibility(i2);
            this.title.setVisibility(i2);
        }
        if ((257 & j) != 0) {
            ViewBindingAdapter.setBackground(this.mboundView1, drawable);
            this.videoLength.setVisibility(i);
        }
        if ((320 & j) != 0) {
            TextViewBindingAdapter.setText(this.subtitle, str2);
        }
        if ((j & 280) != 0) {
            this.subtitle.setEllipsize(truncateAt2);
            this.title.setEllipsize(truncateAt2);
        }
        if ((260 & j) != 0) {
            ImageViewBindingAdapter.setImageDrawable(this.thumbnailImage, drawable2);
        }
        if ((288 & j) != 0) {
            TextViewBindingAdapter.setText(this.title, str);
        }
        if ((j & 384) != 0) {
            TextViewBindingAdapter.setText(this.videoLength, str3);
        }
    }
}

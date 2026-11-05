package com.oculus.panelapp.settings.databinding;

import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.ProgressBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.databinding.adapters.ViewBindingAdapter;
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomization;
import com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomizationTile;
import com.oculus.tablet.library.common.views.LibraryAppTileFooter;

/* loaded from: classes2.dex */
public class SettingsEnvironmentCustomizationTileBindingImpl extends SettingsEnvironmentCustomizationTileBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final SettingsEnvironmentCustomizationTile mboundView0;

    static {
        sViewsWithIds.put(R.id.image_view, 10);
        sViewsWithIds.put(R.id.button, 11);
        sViewsWithIds.put(R.id.footer_background, 12);
    }

    public SettingsEnvironmentCustomizationTileBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 13, sIncludes, sViewsWithIds));
    }

    private SettingsEnvironmentCustomizationTileBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (View) objArr[2], (OCButton) objArr[11], (OCButton) objArr[7], (ImageView) objArr[3], (OCTextView) objArr[4], (LibraryAppTileFooter) objArr[12], (View) objArr[1], (SimpleDraweeView) objArr[10], (View) objArr[9], (ProgressBar) objArr[8], (OCTextView) objArr[6], (OCTextView) objArr[5]);
        this.mDirtyFlags = -1L;
        this.attentionBadge.setTag(null);
        this.contextMenuButton.setTag(null);
        this.ctaIcon.setTag(null);
        this.ctaText.setTag(null);
        this.hoverOverlayBackground.setTag(null);
        this.mboundView0 = (SettingsEnvironmentCustomizationTile) objArr[0];
        this.mboundView0.setTag(null);
        this.outline.setTag(null);
        this.progressBar.setTag(null);
        this.subtitle.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 8L;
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
        if (BR.settingsEnvironmentCustomization == i) {
            setSettingsEnvironmentCustomization((SettingsEnvironmentCustomization) obj);
        } else if (BR.isHovered == i) {
            setIsHovered(((Boolean) obj).booleanValue());
        } else {
            if (BR.isContextMenuButtonHovered != i) {
                return false;
            }
            setIsContextMenuButtonHovered(((Boolean) obj).booleanValue());
        }
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsEnvironmentCustomizationTileBinding
    public void setSettingsEnvironmentCustomization(@Nullable SettingsEnvironmentCustomization settingsEnvironmentCustomization) {
        updateRegistration(0, settingsEnvironmentCustomization);
        this.mSettingsEnvironmentCustomization = settingsEnvironmentCustomization;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.settingsEnvironmentCustomization);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsEnvironmentCustomizationTileBinding
    public void setIsHovered(boolean z) {
        this.mIsHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.isHovered);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsEnvironmentCustomizationTileBinding
    public void setIsContextMenuButtonHovered(boolean z) {
        this.mIsContextMenuButtonHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.isContextMenuButtonHovered);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeSettingsEnvironmentCustomization((SettingsEnvironmentCustomization) obj, i2);
    }

    private boolean onChangeSettingsEnvironmentCustomization(SettingsEnvironmentCustomization settingsEnvironmentCustomization, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        Drawable drawable;
        String str;
        String str2;
        String str3;
        Drawable drawable2;
        TextUtils.TruncateAt truncateAt;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        String customizationName;
        String customizationSourceName;
        Drawable cTAIcon;
        String cTAText;
        int downloadProgressBarVisibility;
        int downloadProgress;
        int attentionBadgeVisibility;
        TextUtils.TruncateAt truncateAt2;
        int i8;
        int contextMenuButtonVisibility;
        int outlineVisibility;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsEnvironmentCustomization settingsEnvironmentCustomization = this.mSettingsEnvironmentCustomization;
        boolean z = this.mIsHovered;
        boolean z2 = this.mIsContextMenuButtonHovered;
        Drawable contextMenuButtonIcon = null;
        int overlayVisibility = 0;
        if ((j & 15) != 0) {
            if ((j & 10) != 0) {
                j |= z ? 32L : 16L;
            }
            if ((j & 9) == 0 || settingsEnvironmentCustomization == null) {
                customizationName = null;
                customizationSourceName = null;
                cTAIcon = null;
                cTAText = null;
                downloadProgressBarVisibility = 0;
                downloadProgress = 0;
                attentionBadgeVisibility = 0;
            } else {
                customizationName = settingsEnvironmentCustomization.getCustomizationName();
                customizationSourceName = settingsEnvironmentCustomization.getCustomizationSourceName();
                downloadProgressBarVisibility = settingsEnvironmentCustomization.getDownloadProgressBarVisibility();
                downloadProgress = settingsEnvironmentCustomization.getDownloadProgress();
                cTAIcon = settingsEnvironmentCustomization.getCTAIcon();
                attentionBadgeVisibility = settingsEnvironmentCustomization.getAttentionBadgeVisibility();
                cTAText = settingsEnvironmentCustomization.getCTAText();
            }
            if ((j & 10) != 0) {
                truncateAt2 = z ? TextUtils.TruncateAt.MARQUEE : TextUtils.TruncateAt.END;
            } else {
                truncateAt2 = null;
            }
            if (settingsEnvironmentCustomization != null) {
                int cTAVisibility = settingsEnvironmentCustomization.getCTAVisibility(z, z2);
                contextMenuButtonVisibility = settingsEnvironmentCustomization.getContextMenuButtonVisibility(z, z2);
                outlineVisibility = settingsEnvironmentCustomization.getOutlineVisibility(z, z2);
                overlayVisibility = settingsEnvironmentCustomization.getOverlayVisibility(z, z2);
                i8 = cTAVisibility;
            } else {
                i8 = 0;
                contextMenuButtonVisibility = 0;
                outlineVisibility = 0;
            }
            if ((j & 13) != 0 && settingsEnvironmentCustomization != null) {
                contextMenuButtonIcon = settingsEnvironmentCustomization.getContextMenuButtonIcon(z2);
            }
            i5 = i8;
            str3 = customizationName;
            str2 = customizationSourceName;
            drawable2 = contextMenuButtonIcon;
            i6 = overlayVisibility;
            i3 = downloadProgressBarVisibility;
            i2 = downloadProgress;
            drawable = cTAIcon;
            i = attentionBadgeVisibility;
            str = cTAText;
            truncateAt = truncateAt2;
            i4 = contextMenuButtonVisibility;
            i7 = outlineVisibility;
        } else {
            drawable = null;
            str = null;
            str2 = null;
            str3 = null;
            drawable2 = null;
            truncateAt = null;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
        }
        if ((9 & j) != 0) {
            this.attentionBadge.setVisibility(i);
            ImageViewBindingAdapter.setImageDrawable(this.ctaIcon, drawable);
            TextViewBindingAdapter.setText(this.ctaText, str);
            this.progressBar.setProgress(i2);
            this.progressBar.setVisibility(i3);
            TextViewBindingAdapter.setText(this.subtitle, str2);
            TextViewBindingAdapter.setText(this.title, str3);
        }
        if ((j & 13) != 0) {
            ViewBindingAdapter.setBackground(this.contextMenuButton, drawable2);
        }
        if ((15 & j) != 0) {
            this.contextMenuButton.setVisibility(i4);
            int i9 = i5;
            this.ctaIcon.setVisibility(i9);
            this.ctaText.setVisibility(i9);
            this.hoverOverlayBackground.setVisibility(i6);
            this.outline.setVisibility(i7);
        }
        if ((j & 10) != 0) {
            TextUtils.TruncateAt truncateAt3 = truncateAt;
            this.subtitle.setEllipsize(truncateAt3);
            this.title.setEllipsize(truncateAt3);
        }
    }
}

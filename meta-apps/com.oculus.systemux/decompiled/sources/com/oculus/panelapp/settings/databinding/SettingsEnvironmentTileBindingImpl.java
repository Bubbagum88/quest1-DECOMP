package com.oculus.panelapp.settings.databinding;

import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.ProgressBar;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.constraintlayout.widget.ConstraintLayout;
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
import com.oculus.panelapp.settings.ui.SettingsEnvironment;
import com.oculus.panelapp.settings.ui.SettingsEnvironmentTile;
import com.oculus.tablet.library.common.views.LibraryAppTileFooter;

/* loaded from: classes2.dex */
public class SettingsEnvironmentTileBindingImpl extends SettingsEnvironmentTileBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final SettingsEnvironmentTile mboundView0;

    static {
        sViewsWithIds.put(R.id.card_view, 15);
        sViewsWithIds.put(R.id.image_view, 16);
        sViewsWithIds.put(R.id.overlayed_items, 17);
        sViewsWithIds.put(R.id.button, 18);
    }

    public SettingsEnvironmentTileBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 19, sIncludes, sViewsWithIds));
    }

    private SettingsEnvironmentTileBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (View) objArr[2], (OCButton) objArr[18], (CardView) objArr[15], (OCButton) objArr[13], (ImageView) objArr[3], (OCTextView) objArr[4], (LibraryAppTileFooter) objArr[7], (LibraryAppTileFooter) objArr[8], (View) objArr[1], (SimpleDraweeView) objArr[16], (View) objArr[14], (ConstraintLayout) objArr[17], (ProgressBar) objArr[6], (ProgressBar) objArr[5], (OCTextView) objArr[11], (OCTextView) objArr[12], (OCTextView) objArr[9], (OCTextView) objArr[10]);
        this.mDirtyFlags = -1L;
        this.attentionBadge.setTag(null);
        this.contextMenuButton.setTag(null);
        this.ctaIcon.setTag(null);
        this.ctaText.setTag(null);
        this.footerBackground.setTag(null);
        this.footerBackgroundQds.setTag(null);
        this.hoverOverlayBackground.setTag(null);
        this.mboundView0 = (SettingsEnvironmentTile) objArr[0];
        this.mboundView0.setTag(null);
        this.outline.setTag(null);
        this.progressBar.setTag(null);
        this.progressBarQds.setTag(null);
        this.subtitle.setTag(null);
        this.subtitleQds.setTag(null);
        this.title.setTag(null);
        this.titleQds.setTag(null);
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
        if (BR.isHovered == i) {
            setIsHovered(((Boolean) obj).booleanValue());
        } else if (BR.isContextMenuButtonHovered == i) {
            setIsContextMenuButtonHovered(((Boolean) obj).booleanValue());
        } else {
            if (BR.settingsEnvironment != i) {
                return false;
            }
            setSettingsEnvironment((SettingsEnvironment) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsEnvironmentTileBinding
    public void setIsHovered(boolean z) {
        this.mIsHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.isHovered);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsEnvironmentTileBinding
    public void setIsContextMenuButtonHovered(boolean z) {
        this.mIsContextMenuButtonHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.isContextMenuButtonHovered);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsEnvironmentTileBinding
    public void setSettingsEnvironment(@Nullable SettingsEnvironment settingsEnvironment) {
        updateRegistration(0, settingsEnvironment);
        this.mSettingsEnvironment = settingsEnvironment;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.settingsEnvironment);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeSettingsEnvironment((SettingsEnvironment) obj, i2);
    }

    private boolean onChangeSettingsEnvironment(SettingsEnvironment settingsEnvironment, int i) {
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
        int qdsVisibility;
        int i2;
        int i3;
        int downloadProgress;
        float f;
        int i4;
        int i5;
        int i6;
        int i7;
        TextUtils.TruncateAt truncateAt2;
        String cTAText;
        String environmentName;
        String environmentSourceName;
        Drawable cTAIcon;
        int downloadProgressBarVisibility;
        int attentionBadgeVisibility;
        float layoutAlpha;
        int downloadProgressBarVisibility2;
        int qdsVisibility2;
        int cTAVisibility;
        int overlayVisibility;
        int contextMenuButtonVisibility;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        boolean z = this.mIsHovered;
        boolean z2 = this.mIsContextMenuButtonHovered;
        SettingsEnvironment settingsEnvironment = this.mSettingsEnvironment;
        Drawable contextMenuButtonIcon = null;
        int outlineVisibility = 0;
        if ((j & 15) != 0) {
            if ((j & 10) != 0) {
                j |= z ? 32L : 16L;
            }
            if ((j & 10) != 0) {
                truncateAt2 = z ? TextUtils.TruncateAt.MARQUEE : TextUtils.TruncateAt.END;
            } else {
                truncateAt2 = null;
            }
            if ((j & 9) == 0 || settingsEnvironment == null) {
                cTAText = null;
                environmentName = null;
                environmentSourceName = null;
                cTAIcon = null;
                qdsVisibility = 0;
                downloadProgressBarVisibility = 0;
                downloadProgress = 0;
                attentionBadgeVisibility = 0;
                layoutAlpha = 0.0f;
                downloadProgressBarVisibility2 = 0;
                qdsVisibility2 = 0;
            } else {
                downloadProgress = settingsEnvironment.getDownloadProgress();
                cTAText = settingsEnvironment.getCTAText();
                attentionBadgeVisibility = settingsEnvironment.getAttentionBadgeVisibility();
                layoutAlpha = settingsEnvironment.getLayoutAlpha();
                downloadProgressBarVisibility2 = settingsEnvironment.getDownloadProgressBarVisibility(false);
                downloadProgressBarVisibility = settingsEnvironment.getDownloadProgressBarVisibility(true);
                qdsVisibility2 = settingsEnvironment.getQdsVisibility(false);
                qdsVisibility = settingsEnvironment.getQdsVisibility(true);
                environmentName = settingsEnvironment.getEnvironmentName();
                environmentSourceName = settingsEnvironment.getEnvironmentSourceName();
                cTAIcon = settingsEnvironment.getCTAIcon();
            }
            if (settingsEnvironment != null) {
                outlineVisibility = settingsEnvironment.getOutlineVisibility(z, z2, false);
                overlayVisibility = settingsEnvironment.getOverlayVisibility(z, z2);
                contextMenuButtonVisibility = settingsEnvironment.getContextMenuButtonVisibility(z, z2);
                cTAVisibility = settingsEnvironment.getCTAVisibility(z, z2);
            } else {
                cTAVisibility = 0;
                overlayVisibility = 0;
                contextMenuButtonVisibility = 0;
            }
            if ((j & 13) != 0 && settingsEnvironment != null) {
                contextMenuButtonIcon = settingsEnvironment.getContextMenuButtonIcon(z2);
            }
            i7 = outlineVisibility;
            i5 = cTAVisibility;
            truncateAt = truncateAt2;
            drawable2 = contextMenuButtonIcon;
            str = cTAText;
            outlineVisibility = attentionBadgeVisibility;
            f = layoutAlpha;
            i = qdsVisibility2;
            str3 = environmentName;
            str2 = environmentSourceName;
            drawable = cTAIcon;
            i6 = overlayVisibility;
            i4 = contextMenuButtonVisibility;
            i3 = downloadProgressBarVisibility;
            i2 = downloadProgressBarVisibility2;
        } else {
            drawable = null;
            str = null;
            str2 = null;
            str3 = null;
            drawable2 = null;
            truncateAt = null;
            i = 0;
            qdsVisibility = 0;
            i2 = 0;
            i3 = 0;
            downloadProgress = 0;
            f = 0.0f;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
        }
        if ((9 & j) != 0) {
            this.attentionBadge.setVisibility(outlineVisibility);
            ImageViewBindingAdapter.setImageDrawable(this.ctaIcon, drawable);
            TextViewBindingAdapter.setText(this.ctaText, str);
            this.footerBackground.setVisibility(i);
            this.footerBackgroundQds.setVisibility(qdsVisibility);
            this.progressBar.setProgress(downloadProgress);
            this.progressBar.setVisibility(i2);
            this.progressBarQds.setProgress(downloadProgress);
            this.progressBarQds.setVisibility(i3);
            TextViewBindingAdapter.setText(this.subtitle, str2);
            this.subtitle.setVisibility(i);
            TextViewBindingAdapter.setText(this.subtitleQds, str2);
            this.subtitleQds.setVisibility(qdsVisibility);
            TextViewBindingAdapter.setText(this.title, str3);
            this.title.setVisibility(i);
            TextViewBindingAdapter.setText(this.titleQds, str3);
            this.titleQds.setVisibility(qdsVisibility);
            if (getBuildSdkInt() >= 11) {
                float f2 = f;
                this.ctaIcon.setAlpha(f2);
                this.ctaText.setAlpha(f2);
                this.subtitle.setAlpha(f2);
                this.subtitleQds.setAlpha(f2);
                this.title.setAlpha(f2);
                this.titleQds.setAlpha(f2);
            }
        }
        if ((13 & j) != 0) {
            ViewBindingAdapter.setBackground(this.contextMenuButton, drawable2);
        }
        if ((15 & j) != 0) {
            this.contextMenuButton.setVisibility(i4);
            int i8 = i5;
            this.ctaIcon.setVisibility(i8);
            this.ctaText.setVisibility(i8);
            this.hoverOverlayBackground.setVisibility(i6);
            this.outline.setVisibility(i7);
        }
        if ((j & 10) != 0) {
            TextUtils.TruncateAt truncateAt3 = truncateAt;
            this.subtitle.setEllipsize(truncateAt3);
            this.subtitleQds.setEllipsize(truncateAt3);
            this.title.setEllipsize(truncateAt3);
            this.titleQds.setEllipsize(truncateAt3);
        }
    }
}

package com.oculus.panelapp.settings.databinding;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.text.Spanned;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.appcompat.content.res.AppCompatResources;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.Converters;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.databinding.adapters.ViewBindingAdapter;
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsListItem;

/* loaded from: classes2.dex */
public class SettingsListItemBindingImpl extends SettingsListItemBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final SettingsListItem mboundView0;

    static {
        sViewsWithIds.put(R.id.source_title, 9);
        sViewsWithIds.put(R.id.right_view_group, 10);
        sViewsWithIds.put(R.id.right_view_group_overlay, 11);
    }

    public SettingsListItemBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 12, sIncludes, sViewsWithIds));
    }

    private SettingsListItemBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (LinearLayout) objArr[6], (ConstraintLayout) objArr[8], (ImageView) objArr[2], (SimpleDraweeView) objArr[1], (LinearLayout) objArr[10], (ImageView) objArr[11], (OCButton) objArr[7], (OCTextView) objArr[9], (OCSpinner) objArr[3], (OCLink) objArr[5], (OCTextView) objArr[4]);
        this.mDirtyFlags = -1L;
        this.activitySourceContainer.setTag(null);
        this.bottomViewGroup.setTag(null);
        this.icon.setTag(null);
        this.image.setTag(null);
        this.mboundView0 = (SettingsListItem) objArr[0];
        this.mboundView0.setTag(null);
        this.sourceLinkButton.setTag(null);
        this.spinner.setTag(null);
        this.subtitle.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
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
        if (BR.item != i) {
            return false;
        }
        setItem((SettingsItem) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsListItemBinding
    public void setItem(@Nullable SettingsItem settingsItem) {
        updateRegistration(0, settingsItem);
        this.mItem = settingsItem;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.item);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeItem((SettingsItem) obj, i2);
    }

    private boolean onChangeItem(SettingsItem settingsItem, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.subtitle) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.subtitleUri) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.sourceTitle) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() throws Resources.NotFoundException {
        long j;
        Drawable drawable;
        Drawable drawable2;
        Spanned spanned;
        Spanned subtitle;
        String sourceTitle;
        String str;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int i8;
        boolean zIsTitleVisible;
        int iconTint;
        float dimension;
        Drawable drawable3;
        Drawable icon;
        Spanned title;
        int i9;
        int iconVisibility;
        int subtitleColor;
        int i10;
        int i11;
        int i12;
        int titleColor;
        int i13;
        Uri imageUri;
        boolean isImageCircular;
        boolean zIsSourceContainerVisible;
        boolean isLoading;
        boolean zIsSubtitleVisible;
        long j2;
        long j3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsItem settingsItem = this.mItem;
        String subtitleUri = null;
        boolean z = false;
        z = false;
        if ((31 & j) != 0) {
            long j4 = j & 17;
            if (j4 != 0) {
                if (settingsItem != null) {
                    iconVisibility = settingsItem.getIconVisibility();
                    subtitleColor = settingsItem.getSubtitleColor();
                    icon = settingsItem.getIcon();
                    isImageCircular = settingsItem.getIsImageCircular();
                    title = settingsItem.getTitle();
                    zIsSourceContainerVisible = settingsItem.isSourceContainerVisible();
                    isLoading = settingsItem.getIsLoading();
                    zIsSubtitleVisible = settingsItem.isSubtitleVisible();
                    imageUri = settingsItem.getImageUri();
                    zIsTitleVisible = settingsItem.isTitleVisible();
                    iconTint = settingsItem.getIconTint();
                    titleColor = settingsItem.getTitleColor();
                } else {
                    icon = null;
                    title = null;
                    imageUri = null;
                    iconVisibility = 0;
                    subtitleColor = 0;
                    isImageCircular = false;
                    zIsSourceContainerVisible = false;
                    isLoading = false;
                    zIsSubtitleVisible = false;
                    zIsTitleVisible = false;
                    iconTint = 0;
                    titleColor = 0;
                }
                if (j4 != 0) {
                    j |= isImageCircular ? 262144L : 131072L;
                }
                if ((j & 17) != 0) {
                    j |= zIsSourceContainerVisible ? 1024L : 512L;
                }
                if ((j & 17) != 0) {
                    j |= isLoading ? 256L : 128L;
                }
                if ((j & 17) != 0) {
                    j |= zIsSubtitleVisible ? SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES : 524288L;
                }
                if ((j & 17) != 0) {
                    if (zIsTitleVisible) {
                        j2 = j | 4096;
                        j3 = 65536;
                    } else {
                        j2 = j | 2048;
                        j3 = 32768;
                    }
                    j = j2 | j3;
                }
                drawable3 = AppCompatResources.getDrawable(this.image.getContext(), isImageCircular ? R.drawable.settings_list_item_circular_image_background : R.drawable.settings_list_item_image_background);
                i10 = zIsSourceContainerVisible ? 0 : 8;
                i11 = isLoading ? 0 : 8;
                i12 = zIsSubtitleVisible ? 0 : 8;
                boolean z2 = imageUri == null;
                i13 = zIsTitleVisible ? 0 : 8;
                if ((j & 17) != 0) {
                    j |= z2 ? 64L : 32L;
                }
                i9 = z2 ? 8 : 0;
                z = zIsSubtitleVisible;
            } else {
                drawable3 = null;
                icon = null;
                title = null;
                i9 = 0;
                iconVisibility = 0;
                subtitleColor = 0;
                i10 = 0;
                i11 = 0;
                i12 = 0;
                zIsTitleVisible = false;
                iconTint = 0;
                titleColor = 0;
                i13 = 0;
            }
            subtitle = ((j & 19) == 0 || settingsItem == null) ? null : settingsItem.getSubtitle();
            sourceTitle = ((j & 25) == 0 || settingsItem == null) ? null : settingsItem.getSourceTitle();
            if ((j & 21) != 0 && settingsItem != null) {
                subtitleUri = settingsItem.getSubtitleUri();
            }
            drawable2 = drawable3;
            i8 = i9;
            str = subtitleUri;
            i = iconVisibility;
            i2 = subtitleColor;
            drawable = icon;
            i6 = i10;
            spanned = title;
            i3 = i11;
            i7 = i12;
            i4 = titleColor;
            i5 = i13;
        } else {
            drawable = null;
            drawable2 = null;
            spanned = null;
            subtitle = null;
            sourceTitle = null;
            str = null;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
            i8 = 0;
            zIsTitleVisible = false;
            iconTint = 0;
        }
        long j5 = j & 17;
        if (j5 != 0) {
            if (zIsTitleVisible) {
                z = true;
            }
            if (j5 != 0) {
                j |= z ? 16384L : 8192L;
            }
            dimension = this.bottomViewGroup.getResources().getDimension(z ? R.dimen.settings_list_item_padding : R.dimen.settings_list_item_padding_zero);
        } else {
            dimension = 0.0f;
        }
        if ((j & 17) != 0) {
            this.activitySourceContainer.setVisibility(i6);
            ViewBindingAdapter.setPaddingTop(this.bottomViewGroup, dimension);
            ImageViewBindingAdapter.setImageDrawable(this.icon, drawable);
            this.icon.setVisibility(i);
            ViewBindingAdapter.setBackground(this.image, drawable2);
            this.image.setVisibility(i8);
            this.spinner.setVisibility(i3);
            this.subtitle.setTextColor(i2);
            this.subtitle.setVisibility(i7);
            TextViewBindingAdapter.setText(this.title, spanned);
            this.title.setTextColor(i4);
            this.title.setVisibility(i5);
            if (getBuildSdkInt() >= 21) {
                this.icon.setImageTintList(Converters.convertColorToColorStateList(iconTint));
            }
        }
        if ((25 & j) != 0) {
            TextViewBindingAdapter.setText(this.sourceLinkButton, sourceTitle);
        }
        if ((19 & j) != 0) {
            TextViewBindingAdapter.setText(this.subtitle, subtitle);
        }
        if ((j & 21) != 0) {
            this.subtitle.setUri(str);
        }
    }
}

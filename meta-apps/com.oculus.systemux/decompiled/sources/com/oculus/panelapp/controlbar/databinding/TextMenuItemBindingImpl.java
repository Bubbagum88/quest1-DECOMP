package com.oculus.panelapp.controlbar.databinding;

import android.text.TextUtils;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.Converters;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.controlbar.BR;
import com.oculus.panelapp.controlbar.TextMenuItem;

/* loaded from: classes2.dex */
public class TextMenuItemBindingImpl extends TextMenuItemBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    public TextMenuItemBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 5, sIncludes, sViewsWithIds));
    }

    private TextMenuItemBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (ConstraintLayout) objArr[0], (ImageView) objArr[1], (OCTextView) objArr[4], (SimpleDraweeView) objArr[2], (OCTextView) objArr[3]);
        this.mDirtyFlags = -1L;
        this.overflowMenuTextItem.setTag(null);
        this.overflowMenuTextItemIcon.setTag(null);
        this.overflowMenuTextItemSubtitle.setTag(null);
        this.overflowMenuTextItemThumb.setTag(null);
        this.overflowMenuTextItemTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32L;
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
        if (BR.iconColor == i) {
            setIconColor(((Integer) obj).intValue());
        } else if (BR.textColor == i) {
            setTextColor(((Integer) obj).intValue());
        } else if (BR.secondaryTextColor == i) {
            setSecondaryTextColor(((Integer) obj).intValue());
        } else if (BR.isHovered == i) {
            setIsHovered(((Boolean) obj).booleanValue());
        } else {
            if (BR.menuItem != i) {
                return false;
            }
            setMenuItem((TextMenuItem) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.controlbar.databinding.TextMenuItemBinding
    public void setIconColor(int i) {
        this.mIconColor = i;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.iconColor);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.controlbar.databinding.TextMenuItemBinding
    public void setTextColor(int i) {
        this.mTextColor = i;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.textColor);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.controlbar.databinding.TextMenuItemBinding
    public void setSecondaryTextColor(int i) {
        this.mSecondaryTextColor = i;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.secondaryTextColor);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.controlbar.databinding.TextMenuItemBinding
    public void setIsHovered(boolean z) {
        this.mIsHovered = z;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.isHovered);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.controlbar.databinding.TextMenuItemBinding
    public void setMenuItem(@Nullable TextMenuItem textMenuItem) {
        this.mMenuItem = textMenuItem;
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        notifyPropertyChanged(BR.menuItem);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        TextUtils.TruncateAt truncateAt;
        String str;
        boolean z;
        int i;
        int i2;
        boolean z2;
        int i3;
        int i4;
        int i5;
        String imageUrl;
        boolean enabled;
        int i6;
        long j2;
        long j3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        int i7 = this.mIconColor;
        int i8 = this.mTextColor;
        int i9 = this.mSecondaryTextColor;
        boolean z3 = this.mIsHovered;
        TextMenuItem textMenuItem = this.mMenuItem;
        long j4 = j & 40;
        String str2 = null;
        if (j4 != 0) {
            if (j4 != 0) {
                j |= z3 ? 2048L : 1024L;
            }
            truncateAt = z3 ? TextUtils.TruncateAt.MARQUEE : TextUtils.TruncateAt.END;
        } else {
            truncateAt = null;
        }
        long j5 = j & 48;
        if (j5 != 0) {
            if (textMenuItem != null) {
                String title = textMenuItem.getTitle();
                imageUrl = textMenuItem.getImageUrl();
                int icon = textMenuItem.getIcon();
                String subtitle = textMenuItem.getSubtitle();
                enabled = textMenuItem.getEnabled();
                str = title;
                str2 = subtitle;
                i6 = icon;
            } else {
                str = null;
                imageUrl = null;
                enabled = false;
                i6 = 0;
            }
            boolean z4 = imageUrl == null;
            z2 = str2 == null;
            if (j5 != 0) {
                if (z4) {
                    j2 = j | 512;
                    j3 = 32768;
                } else {
                    j2 = j | 256;
                    j3 = 16384;
                }
                j = j2 | j3;
            }
            if ((j & 48) != 0) {
                j = z2 ? j | 128 : j | 64;
            }
            i2 = z4 ? 8 : 0;
            i = z4 ? 0 : 8;
            z = enabled;
            i3 = i6;
        } else {
            str = null;
            z = false;
            i = 0;
            i2 = 0;
            z2 = false;
            i3 = 0;
        }
        boolean zIsEmpty = ((j & 64) == 0 || str2 == null) ? false : str2.isEmpty();
        long j6 = j & 48;
        if (j6 != 0) {
            if (z2) {
                zIsEmpty = true;
            }
            if (j6 != 0) {
                j |= zIsEmpty ? 8192L : 4096L;
            }
            int i10 = zIsEmpty ? 8 : 0;
            i4 = i8;
            i5 = i10;
        } else {
            i4 = i8;
            i5 = 0;
        }
        if ((48 & j) != 0) {
            this.overflowMenuTextItem.setClickable(z);
            this.overflowMenuTextItem.setFocusable(z);
            this.overflowMenuTextItemIcon.setImageResource(i3);
            this.overflowMenuTextItemIcon.setVisibility(i);
            TextViewBindingAdapter.setText(this.overflowMenuTextItemSubtitle, str2);
            this.overflowMenuTextItemSubtitle.setVisibility(i5);
            this.overflowMenuTextItemThumb.setVisibility(i2);
            TextViewBindingAdapter.setText(this.overflowMenuTextItemTitle, str);
        }
        if ((33 & j) != 0 && getBuildSdkInt() >= 21) {
            this.overflowMenuTextItemIcon.setImageTintList(Converters.convertColorToColorStateList(i7));
        }
        if ((40 & j) != 0) {
            this.overflowMenuTextItemSubtitle.setEllipsize(truncateAt);
            this.overflowMenuTextItemTitle.setEllipsize(truncateAt);
        }
        if ((36 & j) != 0) {
            this.overflowMenuTextItemSubtitle.setTextColor(i9);
        }
        if ((j & 34) != 0) {
            this.overflowMenuTextItemTitle.setTextColor(i4);
        }
    }
}

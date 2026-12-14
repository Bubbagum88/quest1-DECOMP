package com.oculus.panelapp.messenger.databinding;

import android.content.res.ColorStateList;
import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.messagelist.XMABubbleViewModel;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerXmaItemBindingImpl extends AnytimeTabletMessengerXmaItemBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = BreakpadManager.MD_FB_PROC_SMAPS;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerXmaItemBinding
    public void setXmaBubbleViewModel(@Nullable XMABubbleViewModel xMABubbleViewModel) {
        updateRegistration(0, xMABubbleViewModel);
        this.mXmaBubbleViewModel = xMABubbleViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.xmaBubbleViewModel);
        super.requestRebind();
    }

    private boolean onChangeXmaBubbleViewModel(XMABubbleViewModel xMABubbleViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.shouldShowDisplayText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.messageDisplayText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.messageTextColor) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.xmaItemBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.previewImageVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.faviconBackgroundVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.favicon) {
            synchronized (this) {
                this.mDirtyFlags |= 704;
            }
            return true;
        }
        if (i == BR.iconTint) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.faviconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.attachmentTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.attachmentSubtitle) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i != BR.messageSubtitleTextColor) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        Drawable drawable;
        String str;
        Drawable drawable2;
        String str2;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        XMABubbleViewModel xMABubbleViewModel = this.mXmaBubbleViewModel;
        String str3 = null;
        int i7 = 0;
        if ((16383 & j) != 0) {
            i6 = ((j & 8195) == 0 || xMABubbleViewModel == null) ? 0 : xMABubbleViewModel.getShouldShowDisplayText();
            str = ((j & 10241) == 0 || xMABubbleViewModel == null) ? null : xMABubbleViewModel.mAttachmentSubtitle;
            str2 = ((j & 8197) == 0 || xMABubbleViewModel == null) ? null : xMABubbleViewModel.mMessageDisplayText;
            i = ((j & 8225) == 0 || xMABubbleViewModel == null) ? 0 : C1Gc.A00(xMABubbleViewModel.mIsPreviewImageVisible ? 1 : 0);
            drawable2 = ((j & 8209) == 0 || xMABubbleViewModel == null) ? null : xMABubbleViewModel.getXmaItemBackground();
            drawable = ((j & 8321) == 0 || xMABubbleViewModel == null) ? null : xMABubbleViewModel.getFavicon();
            i2 = ((j & 12289) == 0 || xMABubbleViewModel == null) ? 0 : xMABubbleViewModel.mMessageSubtitleTextColor;
            i4 = ((j & 8257) == 0 || xMABubbleViewModel == null) ? 0 : xMABubbleViewModel.getFaviconBackgroundVisibility();
            i5 = ((j & 8201) == 0 || xMABubbleViewModel == null) ? 0 : xMABubbleViewModel.mMessageTextColor;
            i3 = ((j & 8705) == 0 || xMABubbleViewModel == null) ? 0 : xMABubbleViewModel.getFaviconVisibility();
            if ((j & 8449) != 0 && xMABubbleViewModel != null) {
                i7 = xMABubbleViewModel.getIconTint();
            }
            if ((j & 9217) != 0 && xMABubbleViewModel != null) {
                str3 = xMABubbleViewModel.mAttachmentTitle;
            }
        } else {
            drawable = null;
            str = null;
            drawable2 = null;
            str2 = null;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
        }
        if ((j & 8321) != 0) {
            this.favicon.setImageDrawable(drawable);
        }
        if ((j & 8449) != 0 && C3xa.SDK_INT >= 21) {
            this.favicon.setImageTintList(ColorStateList.valueOf(i7));
        }
        if ((j & 8705) != 0) {
            this.favicon.setVisibility(i3);
        }
        if ((j & 8257) != 0) {
            this.faviconBackground.setVisibility(i4);
        }
        if ((j & 8225) != 0) {
            this.previewImage.setVisibility(i);
        }
        if ((j & 10241) != 0) {
            C3SF.A02(this.subtitleText, str);
        }
        if ((j & 12289) != 0) {
            this.subtitleText.setTextColor(i2);
        }
        if ((9217 & j) != 0) {
            C3SF.A02(this.titleText, str3);
        }
        if ((8201 & j) != 0) {
            this.titleText.setTextColor(i5);
            this.xmaMessageText.setTextColor(i5);
        }
        if ((8209 & j) != 0) {
            this.xmaItem.setBackground(drawable2);
        }
        if ((j & 8195) != 0) {
            this.xmaMessageText.setVisibility(i6);
        }
        if ((j & 8197) != 0) {
            C3SF.A02(this.xmaMessageText, str2);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeXmaBubbleViewModel((XMABubbleViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.xmaBubbleViewModel != i) {
            return false;
        }
        setXmaBubbleViewModel((XMABubbleViewModel) obj);
        return true;
    }

    public AnytimeTabletMessengerXmaItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (ImageView) C3xa.A0J(objArr), (ImageView) C1Gd.A0j(objArr), C3xa.A09(objArr), (ImageView) C1Gc.A0o(objArr), (OCTextView) C3xa.A0L(objArr), (OCTextView) C3xa.A0K(objArr), (ConstraintLayout) C1Gd.A0i(objArr), (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.favicon.setTag(null);
        this.faviconBackground.setTag(null);
        this.messageWithXma.setTag(null);
        this.previewImage.setTag(null);
        this.subtitleText.setTag(null);
        this.titleText.setTag(null);
        this.xmaItem.setTag(null);
        this.xmaMessageText.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerXmaItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 8, sIncludes, sViewsWithIds));
    }
}

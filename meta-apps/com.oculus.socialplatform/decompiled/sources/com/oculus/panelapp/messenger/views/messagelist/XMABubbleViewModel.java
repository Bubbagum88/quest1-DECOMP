package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.annotation.ColorInt;
import androidx.annotation.DrawableRes;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class XMABubbleViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(XMABubbleViewModel.class);
    public String mAttachmentSubtitle;
    public String mAttachmentTitle;
    public Context mContext;
    public FaviconType mFaviconType;

    @DrawableRes
    public int mIcon;

    @ColorInt
    public int mIconTint;
    public boolean mIsPreviewImageVisible;
    public String mMessageDisplayText;
    public int mMessageSubtitleTextColor;
    public int mMessageTextColor;

    public enum FaviconType {
        NONE,
        ICON,
        IMAGE
    }

    @Bindable
    public String getAttachmentSubtitle() {
        return this.mAttachmentSubtitle;
    }

    @Bindable
    public String getAttachmentTitle() {
        return this.mAttachmentTitle;
    }

    @ColorInt
    public int getDefaultIconCircleColor() {
        return XmaLsColorType.WHITE.getColor(this.mContext);
    }

    @ColorInt
    public int getDefaultIconTint() {
        return XmaLsColorType.BLACK.getColor(this.mContext);
    }

    @Bindable
    public Drawable getFavicon() {
        int i = this.mIcon;
        if (i == 0) {
            return null;
        }
        return this.mContext.getDrawable(i);
    }

    @Bindable({"favicon"})
    public int getFaviconBackgroundVisibility() {
        return this.mFaviconType == FaviconType.NONE ? 8 : 0;
    }

    @Bindable({"favicon"})
    public int getFaviconVisibility() {
        return this.mFaviconType == FaviconType.ICON ? 0 : 8;
    }

    @ColorInt
    @Bindable
    public int getIconTint() {
        int i = this.mIconTint;
        return i == 0 ? getDefaultIconTint() : i;
    }

    @Bindable
    public String getMessageDisplayText() {
        return this.mMessageDisplayText;
    }

    @ColorInt
    @Bindable
    public int getMessageSubtitleTextColor() {
        return this.mMessageSubtitleTextColor;
    }

    @ColorInt
    @Bindable
    public int getMessageTextColor() {
        return this.mMessageTextColor;
    }

    @Bindable
    public int getPreviewImageVisibility() {
        return C1Gc.A00(this.mIsPreviewImageVisible ? 1 : 0);
    }

    @Bindable
    public int getShouldShowDisplayText() {
        String str = this.mMessageDisplayText;
        return (str == null || str.isEmpty()) ? 8 : 0;
    }

    @Bindable
    public Drawable getXmaItemBackground() {
        Context context;
        int i;
        String str = this.mMessageDisplayText;
        if (str == null || str.isEmpty()) {
            context = this.mContext;
            i = R.drawable.anytime_tablet_messenger_thread_xma_bubble_without_text;
        } else {
            context = this.mContext;
            i = R.drawable.anytime_tablet_messenger_thread_xma_bubble_with_text;
        }
        return context.getDrawable(i);
    }

    public void setAttachmentSubtitle(String str) {
        this.mAttachmentSubtitle = str;
        notifyPropertyChanged(21);
    }

    public void setAttachmentTitle(String str) {
        this.mAttachmentTitle = str;
        notifyPropertyChanged(22);
    }

    public void setFaviconType(FaviconType faviconType) {
        this.mFaviconType = faviconType;
        notifyPropertyChanged(134);
    }

    public void setIcon(@DrawableRes int i) {
        this.mIcon = i;
        notifyPropertyChanged(134);
    }

    public void setIconTint(@ColorInt int i) {
        this.mIconTint = i;
        notifyPropertyChanged(206);
    }

    public void setIsPreviewImageVisible(boolean z) {
        this.mIsPreviewImageVisible = z;
        notifyPropertyChanged(395);
    }

    public void setMessageDisplayText(String str) {
        this.mMessageDisplayText = str;
        notifyPropertyChanged(300);
        notifyPropertyChanged(474);
        notifyPropertyChanged(572);
    }

    public void setMessageSubtitleTextColor(@ColorInt int i) {
        this.mMessageSubtitleTextColor = i;
        notifyPropertyChanged(303);
    }

    public void setMessageTextColor(@ColorInt int i) {
        this.mMessageTextColor = i;
        notifyPropertyChanged(304);
    }

    public XMABubbleViewModel(Context context) {
        this.mContext = context;
    }
}

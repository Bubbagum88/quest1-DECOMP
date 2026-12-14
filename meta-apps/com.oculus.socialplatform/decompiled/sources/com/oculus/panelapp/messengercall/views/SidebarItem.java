package com.oculus.panelapp.messengercall.views;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SidebarItem {
    public static final String TAG = LoggingUtil.tag(SidebarItem.class);

    @Nullable
    public final Callback mButtonCallback;
    public final String mButtonText;

    @Nullable
    public final String mImageUri;
    public PHOTO_TYPE mPhotoType = PHOTO_TYPE.DESTINATION;
    public boolean mShowSubtitleActive = false;

    @Nullable
    public final String mSubtitle;

    @Nullable
    public final String mSubtitleDetail;

    @Nullable
    public final String mTitle;

    @FunctionalInterface
    public interface Callback {
        void execute();
    }

    public enum PHOTO_TYPE {
        DESTINATION,
        FRIEND
    }

    public void executeButtonCallback() {
        Callback callback = this.mButtonCallback;
        if (callback != null) {
            callback.execute();
        }
    }

    public String getButtonText() {
        return this.mButtonText;
    }

    @Nullable
    public String getImageUri() {
        return this.mImageUri;
    }

    public PHOTO_TYPE getPhotoType() {
        return this.mPhotoType;
    }

    @Nullable
    public String getSubtitle() {
        return this.mSubtitle;
    }

    public boolean getSubtitleActive() {
        return this.mShowSubtitleActive;
    }

    @Nullable
    public String getSubtitleDetail() {
        return this.mSubtitleDetail;
    }

    @Nullable
    public String getTitle() {
        return this.mTitle;
    }

    public void setPhotoType(PHOTO_TYPE photo_type) {
        this.mPhotoType = photo_type;
    }

    public void setSubtitleActive(boolean z) {
        this.mShowSubtitleActive = z;
    }

    public SidebarItem(@Nullable String str, @Nullable String str2, @Nullable String str3, String str4, @Nullable String str5, @Nullable Callback callback) {
        this.mTitle = str;
        this.mSubtitle = str2;
        this.mSubtitleDetail = str3;
        this.mButtonText = str4;
        this.mButtonCallback = callback;
        this.mImageUri = str5;
    }
}

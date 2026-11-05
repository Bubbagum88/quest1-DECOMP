package com.oculus.ocui;

import android.graphics.drawable.Drawable;
import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCSideNavItem {
    private int mBadgeCount;
    private boolean mEnabled;

    @Nullable
    private final Drawable mIcon;

    @Nullable
    private Uri mIconUri;
    public boolean mIsHeader;
    private final String mItemID;

    @Nullable
    private String mSubtitle;
    private final String mTitle;

    @Nullable
    private final String mUri;
    private final Integer mViewId;

    private OCSideNavItem(Builder builder) {
        this.mItemID = builder.mItemID;
        this.mTitle = builder.mTitle;
        this.mUri = builder.mUri;
        this.mViewId = builder.mViewId;
        this.mBadgeCount = builder.mBadgeCount;
        this.mEnabled = builder.mEnabled;
        this.mIcon = builder.mIcon;
        this.mIsHeader = builder.mIsHeader;
        this.mIconUri = builder.mIconUri;
        this.mSubtitle = builder.mSubtitle;
    }

    public String getItemID() {
        return this.mItemID;
    }

    public String getTitle() {
        return this.mTitle;
    }

    @Nullable
    public String getUri() {
        return this.mUri;
    }

    public Integer getViewId() {
        return this.mViewId;
    }

    public int getBadgeCount() {
        return this.mBadgeCount;
    }

    public void setBadgeCount(int i) {
        if (i < 0) {
            i = 0;
        }
        this.mBadgeCount = i;
    }

    public boolean getEnabled() {
        return this.mEnabled;
    }

    @Nullable
    public Drawable getIcon() {
        return this.mIcon;
    }

    public void setEnabled(boolean z) {
        this.mEnabled = z;
    }

    public boolean hasIcon() {
        return this.mIcon != null;
    }

    public boolean hasIconUri() {
        return this.mIconUri != null;
    }

    @Nullable
    public Uri getIconUri() {
        return this.mIconUri;
    }

    public boolean getIsHeader() {
        return this.mIsHeader;
    }

    @Nullable
    public String getSubtitle() {
        return this.mSubtitle;
    }

    public static class Builder {

        @Nullable
        private Drawable mIcon;

        @Nullable
        private Uri mIconUri;
        private final String mItemID;

        @Nullable
        private String mSubtitle;
        private final String mTitle;

        @Nullable
        private final String mUri;
        private final Integer mViewId;
        private int mBadgeCount = 0;
        private boolean mEnabled = true;
        public boolean mIsHeader = false;

        public Builder(String str, String str2, @Nullable String str3, Integer num) {
            this.mItemID = str;
            this.mTitle = str2;
            this.mUri = str3;
            this.mViewId = num;
        }

        public Builder withBadgeCount(int i) {
            this.mBadgeCount = i;
            return this;
        }

        public Builder isEnabled(boolean z) {
            this.mEnabled = z;
            return this;
        }

        public Builder withIcon(@Nullable Drawable drawable) {
            this.mIcon = drawable;
            return this;
        }

        public Builder isHeader(boolean z) {
            this.mIsHeader = z;
            return this;
        }

        public Builder withIconUri(Uri uri) {
            this.mIconUri = uri;
            return this;
        }

        public Builder withSubtitle(String str) {
            this.mSubtitle = str;
            return this;
        }

        public OCSideNavItem build() {
            return new OCSideNavItem(this);
        }
    }
}

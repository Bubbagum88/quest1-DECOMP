package com.oculus.ocui;

import X.AnonymousClass000;
import android.graphics.drawable.Drawable;
import android.net.Uri;

/* loaded from: classes2.dex */
public class OCSideNavItem {
    public int mBadgeCount;
    public boolean mEnabled;
    public final Drawable mIcon;
    public Uri mIconUri;
    public boolean mIsHeader;
    public final String mItemID;
    public String mSubtitle;
    public final String mTitle;
    public final String mUri;
    public final Integer mViewId;

    public class Builder {
        public Drawable mIcon;
        public Uri mIconUri;
        public final String mItemID;
        public String mSubtitle;
        public final String mTitle;
        public final String mUri;
        public final Integer mViewId;
        public int mBadgeCount = 0;
        public boolean mEnabled = true;
        public boolean mIsHeader = false;

        public OCSideNavItem build() {
            return new OCSideNavItem(this);
        }

        public Builder isEnabled(boolean z) {
            this.mEnabled = z;
            return this;
        }

        public Builder isHeader(boolean z) {
            this.mIsHeader = z;
            return this;
        }

        public Builder withBadgeCount(int i) {
            this.mBadgeCount = i;
            return this;
        }

        public Builder withIcon(Drawable drawable) {
            this.mIcon = drawable;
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

        public Builder(String str, String str2, String str3, Integer num) {
            this.mItemID = str;
            this.mTitle = str2;
            this.mUri = str3;
            this.mViewId = num;
        }
    }

    public boolean hasIcon() {
        return AnonymousClass000.A1T(this.mIcon);
    }

    public boolean hasIconUri() {
        return AnonymousClass000.A1T(this.mIconUri);
    }

    public void setBadgeCount(int i) {
        if (i < 0) {
            i = 0;
        }
        this.mBadgeCount = i;
    }

    public void setEnabled(boolean z) {
        this.mEnabled = z;
    }

    public OCSideNavItem(Builder builder) {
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

    public int getBadgeCount() {
        return this.mBadgeCount;
    }

    public boolean getEnabled() {
        return this.mEnabled;
    }

    public Drawable getIcon() {
        return this.mIcon;
    }

    public Uri getIconUri() {
        return this.mIconUri;
    }

    public boolean getIsHeader() {
        return this.mIsHeader;
    }

    public String getItemID() {
        return this.mItemID;
    }

    public String getSubtitle() {
        return this.mSubtitle;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getUri() {
        return this.mUri;
    }

    public Integer getViewId() {
        return this.mViewId;
    }
}

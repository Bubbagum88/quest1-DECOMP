package com.oculus.ocui;

import android.graphics.drawable.Drawable;
import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCSideNavItem {
    public int mBadgeCount;
    public boolean mEnabled;

    @Nullable
    public final Drawable mIcon;

    @Nullable
    public Uri mIconUri;
    public boolean mIsHeader;
    public final String mItemID;

    @Nullable
    public String mSubtitle;
    public final String mTitle;

    @Nullable
    public final String mUri;
    public final Integer mViewId;

    public static class Builder {

        @Nullable
        public Drawable mIcon;

        @Nullable
        public Uri mIconUri;
        public final String mItemID;

        @Nullable
        public String mSubtitle;
        public final String mTitle;

        @Nullable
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

        public Builder withIcon(@Nullable Drawable drawable) {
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

        public Builder(String str, String str2, @Nullable String str3, Integer num) {
            this.mItemID = str;
            this.mTitle = str2;
            this.mUri = str3;
            this.mViewId = num;
        }
    }

    public int getBadgeCount() {
        return this.mBadgeCount;
    }

    public boolean getEnabled() {
        return this.mEnabled;
    }

    @Nullable
    public Drawable getIcon() {
        return this.mIcon;
    }

    @Nullable
    public Uri getIconUri() {
        return this.mIconUri;
    }

    public boolean getIsHeader() {
        return this.mIsHeader;
    }

    public String getItemID() {
        return this.mItemID;
    }

    @Nullable
    public String getSubtitle() {
        return this.mSubtitle;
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

    public boolean hasIcon() {
        return AnonymousClass001.A1W(this.mIcon);
    }

    public boolean hasIconUri() {
        return AnonymousClass001.A1W(this.mIconUri);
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
}

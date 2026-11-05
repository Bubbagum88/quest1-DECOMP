package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.Spanned;
import android.util.TypedValue;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.tablet.utils.IconUtils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsSearchResultRecord extends BaseObservable {
    private final Context mContext;

    @Nullable
    private final Drawable mIcon;
    private final String mId;
    private final boolean mIsHeader;
    private final boolean mIsRanked;
    private final String mPath;

    @Nullable
    private final Runnable mRefreshSearchResults;
    private final String mTitle;
    private final String mUri;

    private SettingsSearchResultRecord(Builder builder) {
        this.mContext = builder.mContext;
        this.mTitle = builder.mTitle;
        this.mUri = builder.mUri;
        this.mPath = builder.mPath;
        this.mId = builder.mId;
        this.mIcon = builder.mIcon;
        this.mIsHeader = builder.mIsHeader;
        this.mIsRanked = builder.mIsRanked;
        this.mRefreshSearchResults = builder.mRefreshSearchResults;
    }

    @Bindable
    public Spanned getTitle() {
        return IconUtils.replaceTextWithIcons(this.mContext, getPlainTitle(), 12, getTitleColor());
    }

    public String getPlainTitle() {
        return this.mTitle;
    }

    public String getUri() {
        return this.mUri;
    }

    @Bindable
    public String getPath() {
        return this.mPath;
    }

    public String getId() {
        return this.mId;
    }

    @Nullable
    public Drawable getIcon() {
        return this.mIcon;
    }

    public boolean getIsHeader() {
        return this.mIsHeader;
    }

    public boolean getIsRanked() {
        return this.mIsRanked;
    }

    @Nullable
    public Runnable getRefreshSearchResults() {
        return this.mRefreshSearchResults;
    }

    private int getTitleColor() {
        TypedValue typedValue = new TypedValue();
        if (this.mContext.getTheme() == null) {
            return 0;
        }
        this.mContext.getTheme().resolveAttribute(R.attr.ocPrimaryText, typedValue, true);
        return typedValue.data;
    }

    public static class Builder {
        private final Context mContext;

        @Nullable
        private Drawable mIcon;

        @Nullable
        private Runnable mRefreshSearchResults;
        private final String mTitle;
        private String mUri = "";
        private String mPath = "";
        private String mId = "";
        private boolean mIsHeader = false;
        private boolean mIsRanked = false;

        public Builder(String str, Context context) {
            this.mTitle = str;
            this.mContext = context;
        }

        public Builder withUri(String str) {
            this.mUri = str;
            return this;
        }

        public Builder withPath(String str) {
            this.mPath = str;
            return this;
        }

        public Builder withId(String str) {
            this.mId = str;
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

        public Builder isRanked(boolean z) {
            this.mIsRanked = z;
            return this;
        }

        public Builder withRefreshSearchResults(Runnable runnable) {
            this.mRefreshSearchResults = runnable;
            return this;
        }

        public SettingsSearchResultRecord build() {
            return new SettingsSearchResultRecord(this);
        }
    }
}

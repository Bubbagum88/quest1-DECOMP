package com.oculus.panelapp.library.models;

import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryAppBanner {
    private final String mAppId;
    private final String mDescription;
    private final String mId;

    @Nullable
    private final Drawable mImageDrawable;
    private final String mTitle;

    public LibraryAppBanner(String str, String str2, String str3, String str4, @Nullable Drawable drawable) {
        this.mId = str;
        this.mTitle = str2;
        this.mDescription = str3;
        this.mAppId = str4;
        this.mImageDrawable = drawable;
    }

    public String getAppId() {
        return this.mAppId;
    }

    public String getId() {
        return this.mId;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getDescription() {
        return this.mDescription;
    }

    @Nullable
    public Drawable getImageDrawable() {
        return this.mImageDrawable;
    }
}

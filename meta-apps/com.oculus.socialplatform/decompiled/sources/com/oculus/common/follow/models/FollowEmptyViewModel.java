package com.oculus.common.follow.models;

import android.graphics.drawable.Drawable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.BR;
import com.oculus.common.logutilities.LoggingUtil;
import javax.annotation.Nullable;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowEmptyViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(FollowEmptyViewModel.class);

    @Nullable
    public Drawable mImage;
    public String mTitle = "";
    public String mCtaText = "";

    public void setCtaText(String str) {
        this.mCtaText = str;
        notifyPropertyChanged(BR.ctaText);
    }

    public void setImage(Drawable drawable) {
        this.mImage = drawable;
        notifyPropertyChanged(BR.image);
    }

    public void setTitle(String str) {
        this.mTitle = str;
        notifyPropertyChanged(BR.title);
    }

    @Bindable
    public String getCtaText() {
        return this.mCtaText;
    }

    @Bindable
    @Nullable
    public Drawable getImage() {
        return this.mImage;
    }

    @Bindable
    public String getTitle() {
        return this.mTitle;
    }
}

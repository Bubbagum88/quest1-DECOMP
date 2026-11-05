package com.oculus.common.follow.models;

import android.graphics.drawable.Drawable;
import android.util.Log;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.BR;
import com.oculus.common.logutilities.LoggingUtil;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowEmptyViewModel extends BaseObservable {
    private static final String TAG = LoggingUtil.tag(FollowEmptyViewModel.class);

    @Nullable
    private Drawable mImage;
    private String mTitle = "";
    private String mCtaText = "";

    public FollowEmptyViewModel() {
        Log.d(TAG, "Constructing FollowEmptyViewModel");
    }

    @Bindable
    public String getTitle() {
        return this.mTitle;
    }

    @Bindable
    @Nullable
    public Drawable getImage() {
        return this.mImage;
    }

    @Bindable
    public String getCtaText() {
        return this.mCtaText;
    }

    public void setTitle(String str) {
        this.mTitle = str;
        notifyPropertyChanged(BR.title);
    }

    public void setImage(Drawable drawable) {
        this.mImage = drawable;
        notifyPropertyChanged(BR.image);
    }

    public void setCtaText(String str) {
        this.mCtaText = str;
        notifyPropertyChanged(BR.ctaText);
    }
}

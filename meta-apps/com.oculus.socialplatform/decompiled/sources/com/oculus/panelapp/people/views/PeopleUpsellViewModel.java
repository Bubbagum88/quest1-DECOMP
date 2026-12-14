package com.oculus.panelapp.people.views;

import android.graphics.drawable.Drawable;
import androidx.databinding.Bindable;
import com.oculus.panelapp.people.BR;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class PeopleUpsellViewModel extends C3xn {
    public Drawable mIcon;
    public boolean mIsEnabled;
    public String mTitle;

    @Bindable
    public Drawable getIcon() {
        return this.mIcon;
    }

    @Bindable
    public boolean getIsEnabled() {
        return this.mIsEnabled;
    }

    @Bindable
    public String getTitle() {
        return this.mTitle;
    }

    public void setIcon(Drawable drawable) {
        this.mIcon = drawable;
        notifyPropertyChanged(BR.icon);
    }

    public void setIsEnabled(boolean z) {
        this.mIsEnabled = z;
        notifyPropertyChanged(BR.isEnabled);
    }

    public void setTitle(String str) {
        this.mTitle = str;
        notifyPropertyChanged(BR.title);
    }
}

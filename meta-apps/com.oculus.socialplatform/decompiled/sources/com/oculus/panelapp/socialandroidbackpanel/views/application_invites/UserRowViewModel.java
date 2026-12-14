package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class UserRowViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(UserRowViewModel.class);
    public boolean mAddFriendButtonIsVisible;
    public boolean mButtonIsEnabled;
    public boolean mButtonIsResolved;
    public boolean mButtonIsVisible;
    public String mButtonText;
    public Context mContext;
    public boolean mItemButtonIsEnabled;
    public boolean mItemButtonIsVisible;
    public boolean mMenuIsVisible;
    public String mNameText;

    @Nullable
    public Drawable mRightGlyph = null;
    public boolean mRightGlyphIsVisible;

    @Bindable
    public boolean getAddFriendButtonIsVisible() {
        return this.mAddFriendButtonIsVisible;
    }

    @Bindable
    public boolean getButtonIsEnabled() {
        return this.mButtonIsEnabled;
    }

    @Bindable
    public boolean getButtonIsResolved() {
        return this.mButtonIsResolved;
    }

    @Bindable
    public boolean getButtonIsVisible() {
        return this.mButtonIsVisible;
    }

    @Bindable
    public String getButtonText() {
        return this.mButtonText;
    }

    @Bindable
    public boolean getItemButtonIsEnabled() {
        return this.mItemButtonIsEnabled;
    }

    @Bindable
    public boolean getItemButtonIsVisible() {
        return this.mItemButtonIsVisible;
    }

    @Bindable
    public boolean getMenuIsVisible() {
        return this.mMenuIsVisible;
    }

    @Bindable
    public String getNameText() {
        return this.mNameText;
    }

    @Nullable
    @Bindable
    public Drawable getRightGlyph() {
        return this.mRightGlyph;
    }

    @Nullable
    @Bindable
    public boolean getRightGlyphIsVisible() {
        return this.mRightGlyphIsVisible;
    }

    @Bindable({"buttonIsVisible", "buttonIsEnabled", "buttonIsResolved"})
    public boolean getTooltipIsVisible() {
        return (!this.mButtonIsVisible || this.mButtonIsEnabled || this.mButtonIsResolved) ? false : true;
    }

    public void setAddFriendButtonIsVisible(boolean z) {
        this.mAddFriendButtonIsVisible = z;
        notifyPropertyChanged(8);
    }

    public void setButtonIsEnabled(boolean z) {
        this.mButtonIsEnabled = z;
        notifyPropertyChanged(47);
    }

    public void setButtonIsResolved(boolean z) {
        this.mButtonIsResolved = z;
        notifyPropertyChanged(48);
    }

    public void setButtonIsVisible(boolean z) {
        this.mButtonIsVisible = z;
        notifyPropertyChanged(49);
    }

    public void setButtonText(String str) {
        this.mButtonText = str;
        notifyPropertyChanged(50);
    }

    public void setItemButtonIsEnabled(boolean z) {
        this.mItemButtonIsEnabled = z;
        notifyPropertyChanged(278);
    }

    public void setItemButtonIsVisible(boolean z) {
        this.mItemButtonIsVisible = z;
    }

    public void setMenuIsVisible(boolean z) {
        this.mMenuIsVisible = z;
        notifyPropertyChanged(297);
    }

    public void setNameText(String str) {
        this.mNameText = str;
        notifyPropertyChanged(329);
    }

    public void setRightGlyph(@Nullable Drawable drawable) {
        this.mRightGlyph = drawable;
        notifyPropertyChanged(433);
    }

    public void setRightGlyphIsVisible(boolean z) {
        this.mRightGlyphIsVisible = z;
        notifyPropertyChanged(434);
    }

    public UserRowViewModel(Context context) {
        this.mContext = context;
    }
}

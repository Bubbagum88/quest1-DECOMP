package com.oculus.common.follow.models;

import android.text.TextUtils;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.BR;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import kotlin.AnonymousClass001;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowUserRowViewModel extends C3xn {
    public boolean mIsLoading;
    public boolean mShowOnlineColor;
    public String mNameText = "";
    public String mAliasText = "";
    public String mFbNameText = "";
    public String mIgNameText = "";

    private void bindAlias(OculusUser oculusUser) {
        this.mAliasText = AnonymousClass001.A0Z(oculusUser.getAlias(), AnonymousClass001.A0i("@"));
    }

    @Bindable
    public boolean getIsFbLinked() {
        return !TextUtils.isEmpty(this.mFbNameText);
    }

    @Bindable
    public boolean getIsIgLinked() {
        return !TextUtils.isEmpty(this.mIgNameText);
    }

    public void setLoading(boolean z) {
        this.mIsLoading = z;
        notifyPropertyChanged(BR.loading);
    }

    private void bindActiveStatus(OculusUser oculusUser) {
        this.mShowOnlineColor = AnonymousClass001.A1Z(oculusUser.getPresenceStatus(), GraphQLUserPresenceStatus.ONLINE);
        notifyPropertyChanged(BR.showOnlineColor);
    }

    private void bindLinkedAccounts(OculusUser oculusUser) {
        this.mFbNameText = TextUtils.isEmpty(oculusUser.getFacebookName()) ? "" : oculusUser.getFacebookName();
        ImmutableList<String> instagramUsernames = oculusUser.getInstagramUsernames();
        if (instagramUsernames == null || instagramUsernames.isEmpty()) {
            this.mIgNameText = "";
        } else {
            this.mIgNameText = instagramUsernames.get(0);
        }
    }

    private void bindName(OculusUser oculusUser) {
        String displayName = oculusUser.getDisplayName();
        if (displayName == null || displayName.length() <= 0) {
            displayName = "";
        }
        this.mNameText = displayName;
    }

    @Bindable
    public String getAliasText() {
        return this.mAliasText;
    }

    @Bindable
    public String getFbNameText() {
        return this.mFbNameText;
    }

    @Bindable
    public String getIgNameText() {
        return this.mIgNameText;
    }

    @Bindable
    public boolean getLoading() {
        return this.mIsLoading;
    }

    @Bindable
    public String getNameText() {
        return this.mNameText;
    }

    @Bindable
    public boolean isShowOnlineColor() {
        return this.mShowOnlineColor;
    }

    public void setUser(OculusUser oculusUser) {
        bindName(oculusUser);
        bindAlias(oculusUser);
        bindActiveStatus(oculusUser);
        bindLinkedAccounts(oculusUser);
    }

    private void setAliasText(String str) {
        this.mAliasText = str;
    }

    private void setNameText(String str) {
        this.mNameText = str;
    }

    public void setFbNameText(String str) {
        this.mFbNameText = str;
    }

    public void setIgNameText(String str) {
        this.mIgNameText = str;
    }
}

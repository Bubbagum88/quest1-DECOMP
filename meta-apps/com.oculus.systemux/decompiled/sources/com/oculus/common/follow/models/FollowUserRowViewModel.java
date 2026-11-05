package com.oculus.common.follow.models;

import android.text.TextUtils;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.BR;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowUserRowViewModel extends BaseObservable {
    private boolean mIsLoading;
    private boolean mShowOnlineColor;
    private String mNameText = "";
    private String mAliasText = "";
    private String mFbNameText = "";
    private String mIgNameText = "";
    private String mMutualContextText = "";

    public void setUser(OculusUser oculusUser) {
        bindName(oculusUser);
        bindAlias(oculusUser);
        bindActiveStatus(oculusUser);
        bindLinkedAccounts(oculusUser);
        bindMutualContext(oculusUser);
    }

    @Bindable
    public String getNameText() {
        return this.mNameText;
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
    public boolean isShowOnlineColor() {
        return this.mShowOnlineColor;
    }

    @Bindable
    public boolean getLoading() {
        return this.mIsLoading;
    }

    @Bindable
    public boolean getIsFbLinked() {
        return !TextUtils.isEmpty(this.mFbNameText);
    }

    @Bindable
    public boolean getIsIgLinked() {
        return !TextUtils.isEmpty(this.mIgNameText);
    }

    public String getMutualContextText() {
        return this.mMutualContextText;
    }

    public void setLoading(boolean z) {
        this.mIsLoading = z;
        notifyPropertyChanged(BR.loading);
    }

    private void setNameText(String str) {
        this.mNameText = str;
    }

    private void setAliasText(String str) {
        this.mAliasText = str;
    }

    public void setFbNameText(String str) {
        this.mFbNameText = str;
    }

    public void setIgNameText(String str) {
        this.mIgNameText = str;
    }

    public void setMutualContextText(String str) {
        this.mMutualContextText = str;
    }

    private void bindName(OculusUser oculusUser) {
        String displayName = oculusUser.getDisplayName();
        if (displayName != null && displayName.length() > 0) {
            setNameText(displayName);
        } else {
            setNameText("");
        }
    }

    private void bindAlias(OculusUser oculusUser) {
        setAliasText("@" + oculusUser.getAlias());
    }

    private void bindLinkedAccounts(OculusUser oculusUser) {
        setFbNameText(TextUtils.isEmpty(oculusUser.getFacebookName()) ? "" : oculusUser.getFacebookName());
        ImmutableList<String> instagramUsernames = oculusUser.getInstagramUsernames();
        if (instagramUsernames != null && !instagramUsernames.isEmpty()) {
            setIgNameText(instagramUsernames.get(0));
        } else {
            setIgNameText("");
        }
    }

    private void bindActiveStatus(OculusUser oculusUser) {
        this.mShowOnlineColor = oculusUser.getPresenceStatus() == GraphQLUserPresenceStatus.ONLINE;
        notifyPropertyChanged(BR.showOnlineColor);
    }

    private void bindMutualContext(OculusUser oculusUser) {
        setMutualContextText(oculusUser.getMutualContextString() != null ? oculusUser.getMutualContextString() : "");
    }
}

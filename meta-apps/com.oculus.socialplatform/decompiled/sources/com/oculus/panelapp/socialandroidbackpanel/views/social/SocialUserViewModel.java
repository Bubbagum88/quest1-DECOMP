package com.oculus.panelapp.socialandroidbackpanel.views.social;

import androidx.annotation.NonNull;
import androidx.databinding.Bindable;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialViewerInfo;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.socialandroidbackpanel.graphql.SocialUserRequestFactory;
import java.util.Map;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;
import kotlin.AbstractC164644i;
import kotlin.AnonymousClass001;
import kotlin.InterfaceC164744j;

/* loaded from: classes2.dex */
public class SocialUserViewModel extends SocialViewModel {
    public static String QUERY_HANDLE_KEY = "social-user";
    public String mAlias;
    public boolean mHasSeenVRInviteProfileNux;
    public String mId;
    public String mProfilePhotoUrl;
    public final SocialUserRequestFactory mSocialUserRequestFactory;
    public Map<SocialViewModelDataObserver, AbstractC164644i> mObservers = AnonymousClass001.A0p();
    public UserType mUserType = UserType.VIEWER;

    public interface SocialViewModelDataObserver {
        void onSocialUserViewModelDataUpdated(SocialUserViewModel socialUserViewModel);
    }

    public enum UserType {
        USER,
        VIEWER
    }

    private Function<String, AsyncQueryHandle> fetchSocialViewer() {
        return new SocialUserViewModel$$ExternalSyntheticLambda1(this);
    }

    public void fetch() {
        if (this.mUserType == UserType.VIEWER) {
            registerQueryHandle(QUERY_HANDLE_KEY, new SocialUserViewModel$$ExternalSyntheticLambda1(this), true);
        }
    }

    @Bindable
    public String getAlias() {
        return this.mAlias;
    }

    @Bindable
    public boolean getHasSeenVRInviteProfileNux() {
        return this.mHasSeenVRInviteProfileNux;
    }

    @Bindable
    public String getId() {
        return this.mId;
    }

    @Bindable
    public String getProfilePhotoUrl() {
        return this.mProfilePhotoUrl;
    }

    @Bindable
    public UserType getUserType() {
        return this.mUserType;
    }

    /* renamed from: lambda$fetchSocialViewer$0$com-oculus-panelapp-socialandroidbackpanel-views-social-SocialUserViewModel, reason: not valid java name */
    public /* synthetic */ AsyncQueryHandle m923x12620489(final String str) {
        SocialUserRequestFactory socialUserRequestFactory = this.mSocialUserRequestFactory;
        return HorizonContentProviderHelper.fetchSocialViewer(socialUserRequestFactory.mContext, new HorizonContentProviderHelper.FetchSocialViewerInfoCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.social.SocialUserViewModel.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                SocialUserViewModel.this.clearHandle(str);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchSocialViewerInfoCallback
            public void onSuccess(SocialViewerInfo socialViewerInfo) {
                SocialUserViewModel socialUserViewModel = SocialUserViewModel.this;
                socialUserViewModel.mId = null;
                socialUserViewModel.mAlias = socialViewerInfo.mAlias;
                socialUserViewModel.mProfilePhotoUrl = socialViewerInfo.mProfilePhotoUrl;
                socialUserViewModel.mHasSeenVRInviteProfileNux = socialViewerInfo.mHasSeenVRInviteProfileNux;
                socialUserViewModel.notifyChange();
                SocialUserViewModel.this.clearHandle(str);
            }
        });
    }

    public void registerObserver(final SocialViewModelDataObserver socialViewModelDataObserver) {
        AbstractC164644i abstractC164644i = new AbstractC164644i() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.social.SocialUserViewModel.1
            @Override // kotlin.AbstractC164644i
            public void onPropertyChanged(InterfaceC164744j interfaceC164744j, int i) {
                socialViewModelDataObserver.onSocialUserViewModelDataUpdated(SocialUserViewModel.this);
            }
        };
        addOnPropertyChangedCallback(abstractC164644i);
        this.mObservers.put(socialViewModelDataObserver, abstractC164644i);
    }

    @Bindable
    public void setAlias(String str) {
        this.mAlias = str;
        notifyPropertyChanged(13);
    }

    @Bindable
    public void setHasSeenVRInviteProfileNux(boolean z) {
        this.mHasSeenVRInviteProfileNux = z;
        notifyPropertyChanged(190);
    }

    @Bindable
    public void setId(String str) {
        this.mId = str;
        notifyPropertyChanged(208);
    }

    @Bindable
    public void setProfilePhotoUrl(String str) {
        this.mProfilePhotoUrl = str;
        notifyPropertyChanged(406);
    }

    @Bindable
    public void setUserType(@NonNull UserType userType) {
        this.mUserType = userType;
        notifyPropertyChanged(555);
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("SocialUserViewModel{mId='");
        A0j.append(this.mId);
        A0j.append('\'');
        A0j.append(", mAlias='");
        A0j.append(this.mAlias);
        A0j.append('\'');
        A0j.append(", mProfilePhotoUrl='");
        A0j.append(this.mProfilePhotoUrl);
        A0j.append('\'');
        A0j.append(", mUserType=");
        A0j.append(this.mUserType);
        return AnonymousClass001.A0c(A0j);
    }

    public void unregisterObserver(SocialViewModelDataObserver socialViewModelDataObserver) {
        Optional.ofNullable(this.mObservers.remove(socialViewModelDataObserver)).ifPresent(new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.social.SocialUserViewModel$$ExternalSyntheticLambda0
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SocialUserViewModel.this.removeOnPropertyChangedCallback((AbstractC164644i) obj);
            }
        });
    }

    public SocialUserViewModel(SocialUserRequestFactory socialUserRequestFactory) {
        this.mSocialUserRequestFactory = socialUserRequestFactory;
    }

    public SocialUserViewModel updateWith(SocialUser socialUser) {
        this.mId = socialUser.getDisplayProfileID();
        this.mAlias = socialUser.getAlias();
        this.mProfilePhotoUrl = socialUser.getProfilePhotoURL();
        notifyChange();
        return this;
    }
}

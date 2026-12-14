package com.oculus.common.follow.models;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.follow.views.FollowTabType;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.AnonymousClass001;
import kotlin.C0Eg;
import kotlin.C0v9;
import kotlin.C3xn;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowTopBarViewModel extends C3xn implements ViewModelLifecycle {
    public final Context mContext;
    public final C0v9<FollowProfileData> mFollowProfileLiveData;
    public C0Eg<FollowProfileData> mObserver;

    @Nullable
    public String mReturnRoute;

    @Nullable
    public String mReturnUri;
    public String mUserId;
    public final String mViewerId;
    public static final String TAG = LoggingUtil.tag(FollowTopBarViewModel.class);
    public static final String DEFAULT_RETURN_ROUTE = SystemUXRoute.AUI_PROFILE.path();
    public String mUsername = "";
    public int mFollowingCount = 0;
    public int mFollowerCount = 0;
    public int mFollowRequestCount = 0;
    public FollowTabType mInitialTabType = FollowTabType.FOLLOWING;
    public boolean mIsSelf = false;
    public GraphQLXOCHorizonProfileFollowStatus mFollowStatus = GraphQLXOCHorizonProfileFollowStatus.UNKNOWN;
    public GraphQLXOCHorizonProfileStatus mProfileStatus = GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;

    /* renamed from: com.oculus.common.follow.models.FollowTopBarViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus;

        static {
            int[] iArr = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus = iArr;
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private void observeProfileDataChange(C0v9<FollowProfileData> c0v9) {
        C0Eg<FollowProfileData> c0Eg = new C0Eg() { // from class: com.oculus.common.follow.models.FollowTopBarViewModel$$ExternalSyntheticLambda0
            @Override // kotlin.C0Eg
            public final void onChanged(Object obj) {
                FollowTopBarViewModel.this.m73xc8d975d0((FollowProfileData) obj);
            }
        };
        this.mObserver = c0Eg;
        c0v9.A08(c0Eg);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mFollowProfileLiveData.A09(this.mObserver);
    }

    @Bindable
    public String getFollowRequestTitle() {
        Resources resources = this.mContext.getResources();
        int i = this.mFollowRequestCount;
        return resources.getQuantityString(R.plurals.request_view_pill_title, i, AnonymousClass001.A1a(i));
    }

    @Bindable
    public String getFollowerTitle() {
        Resources resources = this.mContext.getResources();
        int i = this.mFollowerCount;
        return resources.getQuantityString(R.plurals.follower_view_pill_title, i, AnonymousClass001.A1a(i));
    }

    @Bindable
    public String getFollowingTitle() {
        return this.mContext.getResources().getString(R.string.following_view_pill_title, AnonymousClass001.A1a(this.mFollowingCount));
    }

    @Bindable
    public boolean getIsRequestVisible() {
        String str = this.mViewerId;
        return (str == null || !str.equals(this.mUserId) || this.mProfileStatus.equals(GraphQLXOCHorizonProfileStatus.PUBLIC_PROFILE)) ? false : true;
    }

    public String getReturnRoute() {
        String str = this.mReturnRoute;
        return str == null ? DEFAULT_RETURN_ROUTE : str;
    }

    @Nullable
    public String getReturnUri() {
        return this.mReturnRoute != null ? this.mReturnUri : FollowTabletUtil.getProfileUri(this.mUserId);
    }

    @Bindable
    public boolean getShouldEnableFollowCountButton() {
        if (this.mIsSelf || this.mProfileStatus == GraphQLXOCHorizonProfileStatus.PUBLIC_PROFILE) {
            return true;
        }
        switch (this.mFollowStatus.ordinal()) {
        }
        return true;
    }

    /* renamed from: lambda$observeProfileDataChange$0$com-oculus-common-follow-models-FollowTopBarViewModel, reason: not valid java name */
    public /* synthetic */ void m73xc8d975d0(FollowProfileData followProfileData) {
        this.mUsername = followProfileData.mUsername;
        this.mFollowerCount = followProfileData.mFollowerCount;
        this.mFollowingCount = followProfileData.mFollowingCount;
        this.mFollowRequestCount = followProfileData.mFollowRequestCount;
        this.mFollowStatus = followProfileData.getFollowStatus();
        this.mProfileStatus = followProfileData.getProfileStatus();
        notifyPropertyChanged(BR.username);
        notifyPropertyChanged(BR.followerTitle);
        notifyPropertyChanged(BR.followingTitle);
        notifyPropertyChanged(BR.followRequestTitle);
        notifyPropertyChanged(BR.shouldEnableFollowCountButton);
        notifyPropertyChanged(BR.isRequestVisible);
    }

    public void setInitialTabType(FollowTabType followTabType) {
        this.mInitialTabType = followTabType;
        notifyPropertyChanged(BR.initialTabType);
    }

    public void setUserId(@Nullable String str) {
        if (str == null) {
            str = this.mViewerId;
        }
        this.mUserId = str;
        notifyPropertyChanged(BR.isRequestVisible);
    }

    public FollowTopBarViewModel(Context context, String str, C0v9<FollowProfileData> c0v9) {
        this.mUserId = "";
        this.mContext = context;
        this.mViewerId = str;
        this.mUserId = str;
        this.mFollowProfileLiveData = c0v9;
        observeProfileDataChange(c0v9);
    }

    @Bindable
    public FollowTabType getInitialTabType() {
        return this.mInitialTabType;
    }

    @Bindable
    public String getUsername() {
        return this.mUsername;
    }

    public void setIsSelf(boolean z) {
        this.mIsSelf = z;
    }

    public void setReturnRoute(@Nullable String str) {
        this.mReturnRoute = str;
    }

    public void setReturnUri(@Nullable String str) {
        this.mReturnUri = str;
    }
}

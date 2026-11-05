package com.oculus.common.follow.models;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.Observer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.BR;
import com.oculus.common.follow.R;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.follow.views.FollowTabType;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.SystemUXRoute;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowTopBarViewModel extends BaseObservable implements ViewModelLifecycle {
    private final Context mContext;
    private final MutableLiveData<FollowProfileData> mFollowProfileLiveData;
    private Observer<FollowProfileData> mObserver;

    @Nullable
    private String mReturnRoute;

    @Nullable
    private String mReturnUri;
    private String mUserId;
    private final String mViewerId;
    private static final String TAG = LoggingUtil.tag(FollowTopBarViewModel.class);
    private static final String DEFAULT_RETURN_ROUTE = SystemUXRoute.AUI_PROFILE.path();
    private String mUsername = "";
    private int mFollowingCount = 0;
    private int mFollowerCount = 0;
    private int mFollowRequestCount = 0;
    private FollowTabType mInitialTabType = FollowTabType.FOLLOWING;
    private boolean mIsSelf = false;
    private GraphQLXOCHorizonProfileFollowStatus mFollowStatus = GraphQLXOCHorizonProfileFollowStatus.UNKNOWN;
    private GraphQLXOCHorizonProfileStatus mProfileStatus = GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;

    public FollowTopBarViewModel(Context context, String str, MutableLiveData<FollowProfileData> mutableLiveData) {
        this.mUserId = "";
        Log.d(TAG, "Constructing FollowTopBarViewModel");
        this.mContext = context;
        this.mViewerId = str;
        this.mUserId = str;
        this.mFollowProfileLiveData = mutableLiveData;
        observeProfileDataChange(this.mFollowProfileLiveData);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying FollowTopBarViewModel");
        this.mFollowProfileLiveData.removeObserver(this.mObserver);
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

    public String getReturnRoute() {
        String str = this.mReturnRoute;
        return str != null ? str : DEFAULT_RETURN_ROUTE;
    }

    public void setReturnRoute(@Nullable String str) {
        this.mReturnRoute = str;
    }

    @Nullable
    public String getReturnUri() {
        return this.mReturnRoute != null ? this.mReturnUri : FollowTabletUtil.getProfileUri(this.mUserId);
    }

    public void setReturnUri(@Nullable String str) {
        this.mReturnUri = str;
    }

    public void setIsSelf(boolean z) {
        this.mIsSelf = z;
    }

    @Bindable
    public FollowTabType getInitialTabType() {
        return this.mInitialTabType;
    }

    @Bindable
    public boolean getIsRequestVisible() {
        String str = this.mViewerId;
        return (str == null || !str.equals(this.mUserId) || this.mProfileStatus.equals(GraphQLXOCHorizonProfileStatus.PUBLIC_PROFILE)) ? false : true;
    }

    @Bindable
    public String getUsername() {
        return this.mUsername;
    }

    @Bindable
    public String getFollowingTitle() {
        return this.mContext.getResources().getString(R.string.following_view_pill_title, Integer.valueOf(this.mFollowingCount));
    }

    @Bindable
    public String getFollowerTitle() {
        Resources resources = this.mContext.getResources();
        int i = R.plurals.follower_view_pill_title;
        int i2 = this.mFollowerCount;
        return resources.getQuantityString(i, i2, Integer.valueOf(i2));
    }

    @Bindable
    public String getFollowRequestTitle() {
        Resources resources = this.mContext.getResources();
        int i = R.plurals.request_view_pill_title;
        int i2 = this.mFollowRequestCount;
        return resources.getQuantityString(i, i2, Integer.valueOf(i2));
    }

    @Bindable
    public boolean getShouldEnableFollowCountButton() {
        int i;
        return this.mIsSelf || this.mProfileStatus == GraphQLXOCHorizonProfileStatus.PUBLIC_PROFILE || (i = AnonymousClass1.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[this.mFollowStatus.ordinal()]) == 1 || i == 2 || i == 3;
    }

    /* renamed from: com.oculus.common.follow.models.FollowTopBarViewModel$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];

        static {
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCHorizonProfileFollowStatus[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private void observeProfileDataChange(MutableLiveData<FollowProfileData> mutableLiveData) {
        this.mObserver = new Observer() { // from class: com.oculus.common.follow.models.-$$Lambda$FollowTopBarViewModel$gJrgmteFdZRix4tA3BJX3_5BoNs
            @Override // androidx.lifecycle.Observer
            public final void onChanged(Object obj) {
                this.f$0.lambda$observeProfileDataChange$0$FollowTopBarViewModel((FollowProfileData) obj);
            }
        };
        mutableLiveData.observeForever(this.mObserver);
    }

    public /* synthetic */ void lambda$observeProfileDataChange$0$FollowTopBarViewModel(FollowProfileData followProfileData) {
        this.mUsername = followProfileData.getUsername();
        this.mFollowerCount = followProfileData.getFollowerCount();
        this.mFollowingCount = followProfileData.getFollowingCount();
        this.mFollowRequestCount = followProfileData.getFollowRequestCount();
        this.mFollowStatus = followProfileData.getFollowStatus();
        this.mProfileStatus = followProfileData.getProfileStatus();
        notifyPropertyChanged(BR.username);
        notifyPropertyChanged(BR.followerTitle);
        notifyPropertyChanged(BR.followingTitle);
        notifyPropertyChanged(BR.followRequestTitle);
        notifyPropertyChanged(BR.shouldEnableFollowCountButton);
        notifyPropertyChanged(BR.isRequestVisible);
    }
}

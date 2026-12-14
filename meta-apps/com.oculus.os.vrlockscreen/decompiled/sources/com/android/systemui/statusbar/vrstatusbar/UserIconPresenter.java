package com.android.systemui.statusbar.vrstatusbar;

import android.graphics.Bitmap;
import android.view.animation.PathInterpolator;
import com.android.systemui.statusbar.vrstatusbar.UserIconFetcher;

/* loaded from: classes.dex */
public final class UserIconPresenter {
    private UserIconFetcher.Fetch mFetch;
    private boolean mIsInFetchCall;
    private final UserAvatarView mView;
    private final PathInterpolator ALPHA_IN = new PathInterpolator(0.4f, 0.0f, 1.0f, 1.0f);
    private final UserIconFetcher.FetchCallback mFetchCallback = new UserIconFetcher.FetchCallback() { // from class: com.android.systemui.statusbar.vrstatusbar.UserIconPresenter.1
        @Override // com.android.systemui.statusbar.vrstatusbar.UserIconFetcher.FetchCallback
        public void onFetchComplete(Bitmap bitmap) {
            UserIconPresenter.this.mView.setAvatar(bitmap);
            if (!UserIconPresenter.this.mIsInFetchCall) {
                UserIconPresenter.this.mView.setAlpha(0.0f);
                UserIconPresenter.this.mView.animate().setDuration(100L).setInterpolator(UserIconPresenter.this.ALPHA_IN).alpha(1.0f).start();
            }
            UserIconPresenter.this.mFetch = null;
        }
    };

    public UserIconPresenter(UserAvatarView userAvatarView) {
        this.mView = userAvatarView;
    }

    public void update(int i, UserIconFetcher userIconFetcher) {
        if (this.mView == null) {
            return;
        }
        UserIconFetcher.Fetch fetch = this.mFetch;
        if (fetch != null) {
            fetch.cancel();
        }
        this.mView.setAvatar(null);
        this.mView.animate().cancel();
        this.mView.setAlpha(1.0f);
        this.mIsInFetchCall = true;
        this.mFetch = userIconFetcher.fetch(i, this.mFetchCallback);
        this.mIsInFetchCall = false;
    }
}

package com.oculus.common.follow.views;

import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.funnellogger.model.SubSurface;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum FollowTabType {
    FOLLOWING(FollowEmptyAdapterItemType.VIEWER_HAS_NO_FOLLOWED_USERS, FollowEmptyAdapterItemType.USER_HAS_NO_FOLLOWED_USERS, SubSurface.FOLLOWING),
    FOLLOWER(FollowEmptyAdapterItemType.VIEWER_HAS_NO_FOLLOWERS, FollowEmptyAdapterItemType.USER_HAS_NO_FOLLOWERS, SubSurface.FOLLOWER),
    REQUEST(FollowEmptyAdapterItemType.VIEWER_HAS_NO_FOLLOW_REQUESTS, null, SubSurface.FOLLOW_REQUESTS);

    private SubSurface mFollowSubsurface;

    @Nullable
    private FollowEmptyAdapterItemType mFollowUserEmptyAdapterItemType;
    private FollowEmptyAdapterItemType mFollowViewerEmptyAdapterItemType;

    FollowTabType(FollowEmptyAdapterItemType followEmptyAdapterItemType, @Nullable FollowEmptyAdapterItemType followEmptyAdapterItemType2, SubSurface subSurface) {
        this.mFollowViewerEmptyAdapterItemType = followEmptyAdapterItemType;
        this.mFollowUserEmptyAdapterItemType = followEmptyAdapterItemType2;
        this.mFollowSubsurface = subSurface;
    }

    public FollowEmptyAdapterItemType getFollowViewerEmptyAdapterItemType() {
        return this.mFollowViewerEmptyAdapterItemType;
    }

    @Nullable
    public FollowEmptyAdapterItemType getFollowUserEmptyAdapterItemType() {
        return this.mFollowUserEmptyAdapterItemType;
    }

    public SubSurface getFollowSubsurface() {
        return this.mFollowSubsurface;
    }

    public static FollowTabType fromString(@Nullable String str) {
        if (TextUtils.isEmpty(str)) {
            return FollowTabletUtil.DEFAULT_TAB_TYPE;
        }
        try {
            return valueOf(str);
        } catch (IllegalArgumentException unused) {
            Log.e("FollowTabType", "unknown tab type: " + str);
            return FollowTabletUtil.DEFAULT_TAB_TYPE;
        }
    }
}

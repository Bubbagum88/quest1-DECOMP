package com.oculus.common.follow.models;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes.dex */
public class FollowProfileData {
    public final String mFbName;
    public final int mFollowRequestCount;
    public final GraphQLXOCHorizonProfileFollowStatus mFollowStatus;
    public final int mFollowerCount;
    public final int mFollowingCount;
    public final String mIgName;
    public final GraphQLXOCHorizonProfileStatus mProfileStatus;
    public final String mUsername;

    public static final class Builder {
        public String mUsername = "";
        public String mFbName = "";
        public String mIgName = "";
        public int mFollowingCount = 0;
        public int mFollowerCount = 0;
        public int mFollowRequestCount = 0;
        public GraphQLXOCHorizonProfileFollowStatus mFollowStatus = GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        public GraphQLXOCHorizonProfileStatus mProfileStatus = GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;

        public FollowProfileData build() {
            return new FollowProfileData(this.mUsername, this.mFbName, this.mIgName, this.mFollowingCount, this.mFollowerCount, this.mFollowRequestCount, this.mFollowStatus, this.mProfileStatus);
        }

        public Builder setIgName(ImmutableList<String> immutableList) {
            this.mIgName = (String) immutableList.stream().findFirst().orElse("");
            return this;
        }

        public Builder setFbName(String str) {
            this.mFbName = str;
            return this;
        }

        public Builder setFollowRequestCount(int i) {
            this.mFollowRequestCount = i;
            return this;
        }

        public Builder setFollowStatus(GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
            this.mFollowStatus = graphQLXOCHorizonProfileFollowStatus;
            return this;
        }

        public Builder setFollowerCount(int i) {
            this.mFollowerCount = i;
            return this;
        }

        public Builder setFollowingCount(int i) {
            this.mFollowingCount = i;
            return this;
        }

        public Builder setProfileStatus(GraphQLXOCHorizonProfileStatus graphQLXOCHorizonProfileStatus) {
            this.mProfileStatus = graphQLXOCHorizonProfileStatus;
            return this;
        }

        public Builder setUsername(String str) {
            this.mUsername = str;
            return this;
        }
    }

    public FollowProfileData(String str, String str2, String str3, int i, int i2, int i3, GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus, GraphQLXOCHorizonProfileStatus graphQLXOCHorizonProfileStatus) {
        this.mUsername = str;
        this.mFbName = str2;
        this.mIgName = str3;
        this.mFollowingCount = i;
        this.mFollowerCount = i2;
        this.mFollowRequestCount = i3;
        this.mFollowStatus = graphQLXOCHorizonProfileFollowStatus;
        this.mProfileStatus = graphQLXOCHorizonProfileStatus;
    }

    public String getFbName() {
        return this.mFbName;
    }

    public int getFollowRequestCount() {
        return this.mFollowRequestCount;
    }

    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return this.mFollowStatus;
    }

    public int getFollowerCount() {
        return this.mFollowerCount;
    }

    public int getFollowingCount() {
        return this.mFollowingCount;
    }

    public String getIgName() {
        return this.mIgName;
    }

    public GraphQLXOCHorizonProfileStatus getProfileStatus() {
        return this.mProfileStatus;
    }

    public String getUsername() {
        return this.mUsername;
    }
}

package com.oculus.graphql.oculus.achievements;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQuery;

/* loaded from: classes2.dex */
public final class AchievementDefinitionUnlockedImageQueryImpl {
    public static final String QUERY_NAME = "AchievementDefinitionUnlockedImage";

    public final class Builder implements AchievementDefinitionUnlockedImageQuery.Builder {
        public boolean isAchievementDefinitionIDSet;
        public C1X4 mParams;

        @Override // X.C1WX
        public C1Lf build() {
            Preconditions.checkArgument(this.isAchievementDefinitionIDSet);
            return new C1Lf(this.mParams, AchievementDefinitionUnlockedImageResponseImpl.class, AchievementDefinitionUnlockedImageQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQuery.Builder, com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQuery.BuilderForAchievementDefinitionID
        public Builder setAchievementDefinitionID(String str) {
            C1X4 c1x4 = this.mParams;
            if (str != null) {
                c1x4.A00.put("achievementDefinitionID", str);
            }
            this.isAchievementDefinitionIDSet = AnonymousClass000.A1T(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQuery.Builder
        public Builder setSize(String str) {
            C1X4 c1x4 = this.mParams;
            if (str != null) {
                c1x4.A00.put("size", str);
            }
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isAchievementDefinitionIDSet = false;
        }

        @Override // com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQuery.Builder, com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQuery.BuilderForAchievementDefinitionID
        public /* bridge */ /* synthetic */ AchievementDefinitionUnlockedImageQuery.Builder setAchievementDefinitionID(String str) {
            setAchievementDefinitionID(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQuery.Builder
        public /* bridge */ /* synthetic */ AchievementDefinitionUnlockedImageQuery.Builder setSize(String str) {
            setSize(str);
            return this;
        }
    }

    public static AchievementDefinitionUnlockedImageQuery.BuilderForAchievementDefinitionID create() {
        return new Builder();
    }
}

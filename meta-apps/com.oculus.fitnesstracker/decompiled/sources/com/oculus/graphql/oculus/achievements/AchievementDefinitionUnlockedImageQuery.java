package com.oculus.graphql.oculus.achievements;

import X.C1WX;
import com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQueryImpl;

/* loaded from: classes2.dex */
public final class AchievementDefinitionUnlockedImageQuery {

    public interface Builder extends C1WX, BuilderForAchievementDefinitionID {
        @Override // com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageQuery.BuilderForAchievementDefinitionID
        Builder setAchievementDefinitionID(String str);

        Builder setSize(String str);
    }

    public interface BuilderForAchievementDefinitionID {
        Builder setAchievementDefinitionID(String str);
    }

    public static BuilderForAchievementDefinitionID create() {
        return new AchievementDefinitionUnlockedImageQueryImpl.Builder();
    }
}

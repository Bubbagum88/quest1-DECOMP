package com.oculus.graphql.oculus.achievements;

/* loaded from: classes2.dex */
public interface AchievementDefinitionUnlockedImageResponse {

    public interface AchievementDefinition {

        public interface InlineAchievementDefinition {

            public interface UnlockedImage {
                String getDownloadableUri();
            }

            UnlockedImage getUnlockedImage();
        }

        InlineAchievementDefinition asInlineAchievementDefinition();
    }

    AchievementDefinition getAchievementDefinition();
}

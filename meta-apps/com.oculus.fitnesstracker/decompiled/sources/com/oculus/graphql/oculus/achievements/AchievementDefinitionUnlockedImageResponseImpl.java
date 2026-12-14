package com.oculus.graphql.oculus.achievements;

import X.C0I8;
import com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AchievementDefinitionUnlockedImageResponseImpl extends C0I8 implements AchievementDefinitionUnlockedImageResponse {

    public final class AchievementDefinition extends C0I8 implements AchievementDefinitionUnlockedImageResponse.AchievementDefinition {

        public final class InlineAchievementDefinition extends C0I8 implements AchievementDefinitionUnlockedImageResponse.AchievementDefinition.InlineAchievementDefinition {

            public final class UnlockedImage extends C0I8 implements AchievementDefinitionUnlockedImageResponse.AchievementDefinition.InlineAchievementDefinition.UnlockedImage {
                @Override // com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageResponse.AchievementDefinition.InlineAchievementDefinition.UnlockedImage
                public String getDownloadableUri() {
                    return getNullableString("downloadable_uri");
                }

                public UnlockedImage(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageResponse.AchievementDefinition.InlineAchievementDefinition
            public AchievementDefinitionUnlockedImageResponse.AchievementDefinition.InlineAchievementDefinition.UnlockedImage getUnlockedImage() {
                return (AchievementDefinitionUnlockedImageResponse.AchievementDefinition.InlineAchievementDefinition.UnlockedImage) getTree("unlocked_image", UnlockedImage.class);
            }

            public InlineAchievementDefinition(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageResponse.AchievementDefinition
        public AchievementDefinitionUnlockedImageResponse.AchievementDefinition.InlineAchievementDefinition asInlineAchievementDefinition() {
            if (this.mRawModel.optString("__typename").hashCode() != 2025652674) {
                return null;
            }
            return new InlineAchievementDefinition(this.mRawModel);
        }

        public AchievementDefinition(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.achievements.AchievementDefinitionUnlockedImageResponse
    public AchievementDefinitionUnlockedImageResponse.AchievementDefinition getAchievementDefinition() {
        return (AchievementDefinitionUnlockedImageResponse.AchievementDefinition) getTree("achievementDefinition", AchievementDefinition.class);
    }

    public AchievementDefinitionUnlockedImageResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}

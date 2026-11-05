package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum AssetType {
    VIDEO(OCLivingRoomSupportedTypesEnum.VIDEO),
    IMAGE("IMAGE"),
    OCULUS_IMAGE("OCULUS_IMAGE"),
    OCULUS_VIDEO("OCULUS_VIDEO"),
    APP_BINARY("APP_BINARY"),
    AUDIO("AUDIO"),
    FILE("FILE");

    private final String mName;

    AssetType(String str) {
        this.mName = str;
    }

    public String getName() {
        return this.mName;
    }

    @Nullable
    public static AssetType valueOfName(String str) {
        for (AssetType assetType : values()) {
            if (assetType.getName().equals(str)) {
                return assetType;
            }
        }
        return null;
    }
}

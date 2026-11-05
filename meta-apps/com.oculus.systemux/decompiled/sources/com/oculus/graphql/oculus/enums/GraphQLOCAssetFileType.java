package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLOCAssetFileType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DEFAULT,
    STORE,
    LANGUAGE_PACK,
    SHADER_BLOB;

    public static GraphQLOCAssetFileType fromString(String str) {
        return (GraphQLOCAssetFileType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}

package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLOCAssetFileType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DEFAULT,
    STORE,
    LANGUAGE_PACK,
    SHADER_BLOB;

    public static GraphQLOCAssetFileType fromString(String str) {
        return (GraphQLOCAssetFileType) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}

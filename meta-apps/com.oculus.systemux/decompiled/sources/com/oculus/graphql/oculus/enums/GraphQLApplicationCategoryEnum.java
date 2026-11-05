package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLApplicationCategoryEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    APPS,
    CONCEPTS,
    EARLY_ACCESS,
    ENTERTAINMENT,
    ENVIRONMENTS,
    ENVIRONMENT_CUSTOMIZATION,
    GALLERY,
    GAMES,
    INTERNAL,
    SYSTEM,
    TRACKED_KEYBOARD;

    public static GraphQLApplicationCategoryEnum fromString(String str) {
        return (GraphQLApplicationCategoryEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}

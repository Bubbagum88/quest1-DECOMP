package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLMAIdentitySyncField {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    NAME,
    PROFILE_PHOTO,
    AVATAR,
    USERNAME,
    GENDER,
    WEBSITE,
    EMAIL,
    PHONE,
    CATEGORY,
    LOCATION_ADDRESS,
    LOCATION_ZIP,
    LOCATION_CITY_ID,
    DESCRIPTION,
    PRONOUNS;

    public static GraphQLMAIdentitySyncField fromString(String str) {
        return (GraphQLMAIdentitySyncField) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}

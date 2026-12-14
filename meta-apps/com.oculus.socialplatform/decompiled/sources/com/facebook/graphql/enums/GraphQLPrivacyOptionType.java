package com.facebook.graphql.enums;

import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.util.StringLocaleUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.fasterxml.jackson.annotation.JsonCreator;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import javax.annotation.Nullable;

@AutoGenJsonDeserializer
@JsonDeserialize(using = GraphQLPrivacyOptionTypeDeserializer.class)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum GraphQLPrivacyOptionType {
    ARCHIVED,
    EVERYONE,
    FRIENDS,
    FRIENDS_EXCEPT,
    FRIENDS_EXCEPT_ACQUAINTANCES,
    FRIENDS_OF_FRIENDS,
    SPECIFIC_FRIENDS,
    TRASHED,
    FACEBOOK,
    ONLY_ME,
    CUSTOM,
    CLOSE_FRIENDS,
    CLOSE_FRIENDS_V2,
    ACQUAINTANCES,
    GENERIC_LIST,
    WORK_COMMUNITY,
    GROUP,
    EVENT,
    WORK_MULTI_COMPANY,
    NEIGHBORHOOD,
    TOP_FAN_EXCLUSIVE;

    @JsonCreator
    public static GraphQLPrivacyOptionType fromIconName(@Nullable String str) {
        if (str == null) {
            return CUSTOM;
        }
        try {
            return valueOf(StringLocaleUtil.A00(str));
        } catch (IllegalArgumentException unused) {
            return CUSTOM;
        }
    }
}

package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLOCSearchCategory {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    APPS,
    APP_ITEM_BUNDLE,
    COLLECTION,
    CONCEPT,
    DEVELOPER_POSTS,
    DESTINATION,
    EVENTS,
    IAP_ITEMS,
    LIBRARY,
    OCULUS_VIDEOS,
    RECENT,
    RECOMMENDED_FOR_YOU,
    RETARGETING_APPS,
    SEARCH_ENGAGEMENT_APPS,
    TRENDING_APPS,
    POPULAR_APPS,
    USER,
    BLENDED_PEOPLE,
    WEB,
    WEB_V2,
    VR_MEDIA,
    IMMERSIVE_VIDEOS,
    IMMERSIVE_ANIMATIONS,
    VIDEOS,
    PREMIUM_MUSIC_VIDEOS,
    MOVIES,
    SEARCH_RELATED_APPS,
    SEARCH_TAGGED_APPS,
    SEARCH_HISTORY_BASED_RECOMMENDATION,
    SEARCH_TOP_TAGGED_APPS,
    GRAPH_BASED_APP_RECOMMENDATION,
    NEW_USER_GET_STARTED_APPS,
    SEARCH_INTENT_BASED_RECOMMENDATION,
    STORE_MERCHANDISING_SECTION,
    U2I_GRAPH_768_BASED_APP_RECOMMENDATION;

    public static GraphQLOCSearchCategory fromString(String str) {
        return (GraphQLOCSearchCategory) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}

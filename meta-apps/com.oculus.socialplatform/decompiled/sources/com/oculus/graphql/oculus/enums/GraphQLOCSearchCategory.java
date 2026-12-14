package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gf;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Immutable
/* loaded from: classes2.dex */
public final class GraphQLOCSearchCategory {
    public static final /* synthetic */ GraphQLOCSearchCategory[] $VALUES;
    public static final GraphQLOCSearchCategory APPS;
    public static final GraphQLOCSearchCategory APP_ITEM_BUNDLE;
    public static final GraphQLOCSearchCategory BLENDED_PEOPLE;
    public static final GraphQLOCSearchCategory COLLECTION;
    public static final GraphQLOCSearchCategory CONCEPT;
    public static final GraphQLOCSearchCategory DESTINATION;
    public static final GraphQLOCSearchCategory DEVELOPER_POSTS;
    public static final GraphQLOCSearchCategory EVENTS;
    public static final GraphQLOCSearchCategory GRAPH_BASED_APP_RECOMMENDATION;
    public static final GraphQLOCSearchCategory IAP_ITEMS;
    public static final GraphQLOCSearchCategory IMMERSIVE_ANIMATIONS;
    public static final GraphQLOCSearchCategory IMMERSIVE_VIDEOS;
    public static final GraphQLOCSearchCategory LIBRARY;
    public static final GraphQLOCSearchCategory MOVIES;
    public static final GraphQLOCSearchCategory NEW_USER_GET_STARTED_APPS;
    public static final GraphQLOCSearchCategory OCULUS_VIDEOS;
    public static final GraphQLOCSearchCategory POPULAR_APPS;
    public static final GraphQLOCSearchCategory PREMIUM_MUSIC_VIDEOS;
    public static final GraphQLOCSearchCategory RECENT;
    public static final GraphQLOCSearchCategory RECOMMENDED_FOR_YOU;
    public static final GraphQLOCSearchCategory RETARGETING_APPS;
    public static final GraphQLOCSearchCategory SEARCH_ENGAGEMENT_APPS;
    public static final GraphQLOCSearchCategory SEARCH_HISTORY_BASED_RECOMMENDATION;
    public static final GraphQLOCSearchCategory SEARCH_INTENT_BASED_RECOMMENDATION;
    public static final GraphQLOCSearchCategory SEARCH_RELATED_APPS;
    public static final GraphQLOCSearchCategory SEARCH_TAGGED_APPS;
    public static final GraphQLOCSearchCategory SEARCH_TOP_TAGGED_APPS;
    public static final GraphQLOCSearchCategory STORE_MERCHANDISING_SECTION;
    public static final GraphQLOCSearchCategory TRENDING_APPS;
    public static final GraphQLOCSearchCategory U2I_GRAPH_768_BASED_APP_RECOMMENDATION;
    public static final GraphQLOCSearchCategory UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
    public static final GraphQLOCSearchCategory USER;
    public static final GraphQLOCSearchCategory VIDEOS;
    public static final GraphQLOCSearchCategory VR_MEDIA;
    public static final GraphQLOCSearchCategory WEB;
    public static final GraphQLOCSearchCategory WEB_V2;

    static {
        GraphQLOCSearchCategory A0C = C1Gf.A0C("UNSET_OR_UNRECOGNIZED_ENUM_VALUE", 0);
        UNSET_OR_UNRECOGNIZED_ENUM_VALUE = A0C;
        GraphQLOCSearchCategory A0C2 = C1Gf.A0C("APPS", 1);
        APPS = A0C2;
        GraphQLOCSearchCategory A0C3 = C1Gf.A0C("APP_ITEM_BUNDLE", 2);
        APP_ITEM_BUNDLE = A0C3;
        GraphQLOCSearchCategory A0C4 = C1Gf.A0C("COLLECTION", 3);
        COLLECTION = A0C4;
        GraphQLOCSearchCategory A0C5 = C1Gf.A0C("CONCEPT", 4);
        CONCEPT = A0C5;
        GraphQLOCSearchCategory A0C6 = C1Gf.A0C("DEVELOPER_POSTS", 5);
        DEVELOPER_POSTS = A0C6;
        GraphQLOCSearchCategory A0C7 = C1Gf.A0C("DESTINATION", 6);
        DESTINATION = A0C7;
        GraphQLOCSearchCategory A0C8 = C1Gf.A0C(OCPymkPurpose.EVENTS, 7);
        EVENTS = A0C8;
        GraphQLOCSearchCategory A0C9 = C1Gf.A0C("IAP_ITEMS", 8);
        IAP_ITEMS = A0C9;
        GraphQLOCSearchCategory A0C10 = C1Gf.A0C("LIBRARY", 9);
        LIBRARY = A0C10;
        GraphQLOCSearchCategory A0C11 = C1Gf.A0C("OCULUS_VIDEOS", 10);
        OCULUS_VIDEOS = A0C11;
        GraphQLOCSearchCategory A0C12 = C1Gf.A0C("RECENT", 11);
        RECENT = A0C12;
        GraphQLOCSearchCategory A0C13 = C1Gf.A0C("RECOMMENDED_FOR_YOU", 12);
        RECOMMENDED_FOR_YOU = A0C13;
        GraphQLOCSearchCategory A0C14 = C1Gf.A0C("RETARGETING_APPS", 13);
        RETARGETING_APPS = A0C14;
        GraphQLOCSearchCategory A0C15 = C1Gf.A0C("SEARCH_ENGAGEMENT_APPS", 14);
        SEARCH_ENGAGEMENT_APPS = A0C15;
        GraphQLOCSearchCategory A0C16 = C1Gf.A0C("TRENDING_APPS", 15);
        TRENDING_APPS = A0C16;
        GraphQLOCSearchCategory A0C17 = C1Gf.A0C("POPULAR_APPS", 16);
        POPULAR_APPS = A0C17;
        GraphQLOCSearchCategory A0C18 = C1Gf.A0C("USER", 17);
        USER = A0C18;
        GraphQLOCSearchCategory A0C19 = C1Gf.A0C("BLENDED_PEOPLE", 18);
        BLENDED_PEOPLE = A0C19;
        GraphQLOCSearchCategory A0C20 = C1Gf.A0C("WEB", 19);
        WEB = A0C20;
        GraphQLOCSearchCategory A0C21 = C1Gf.A0C("WEB_V2", 20);
        WEB_V2 = A0C21;
        GraphQLOCSearchCategory A0C22 = C1Gf.A0C("VR_MEDIA", 21);
        VR_MEDIA = A0C22;
        GraphQLOCSearchCategory A0C23 = C1Gf.A0C("IMMERSIVE_VIDEOS", 22);
        IMMERSIVE_VIDEOS = A0C23;
        GraphQLOCSearchCategory A0C24 = C1Gf.A0C("IMMERSIVE_ANIMATIONS", 23);
        IMMERSIVE_ANIMATIONS = A0C24;
        GraphQLOCSearchCategory A0C25 = C1Gf.A0C("VIDEOS", 24);
        VIDEOS = A0C25;
        GraphQLOCSearchCategory A0C26 = C1Gf.A0C("PREMIUM_MUSIC_VIDEOS", 25);
        PREMIUM_MUSIC_VIDEOS = A0C26;
        GraphQLOCSearchCategory A0C27 = C1Gf.A0C("MOVIES", 26);
        MOVIES = A0C27;
        GraphQLOCSearchCategory A0C28 = C1Gf.A0C("SEARCH_RELATED_APPS", 27);
        SEARCH_RELATED_APPS = A0C28;
        GraphQLOCSearchCategory A0C29 = C1Gf.A0C("SEARCH_TAGGED_APPS", 28);
        SEARCH_TAGGED_APPS = A0C29;
        GraphQLOCSearchCategory A0C30 = C1Gf.A0C("SEARCH_HISTORY_BASED_RECOMMENDATION", 29);
        SEARCH_HISTORY_BASED_RECOMMENDATION = A0C30;
        GraphQLOCSearchCategory A0C31 = C1Gf.A0C("SEARCH_TOP_TAGGED_APPS", 30);
        SEARCH_TOP_TAGGED_APPS = A0C31;
        GraphQLOCSearchCategory A0C32 = C1Gf.A0C("GRAPH_BASED_APP_RECOMMENDATION", 31);
        GRAPH_BASED_APP_RECOMMENDATION = A0C32;
        GraphQLOCSearchCategory A0C33 = C1Gf.A0C("NEW_USER_GET_STARTED_APPS", 32);
        NEW_USER_GET_STARTED_APPS = A0C33;
        GraphQLOCSearchCategory A0C34 = C1Gf.A0C("SEARCH_INTENT_BASED_RECOMMENDATION", 33);
        SEARCH_INTENT_BASED_RECOMMENDATION = A0C34;
        GraphQLOCSearchCategory A0C35 = C1Gf.A0C("STORE_MERCHANDISING_SECTION", 34);
        STORE_MERCHANDISING_SECTION = A0C35;
        GraphQLOCSearchCategory A0C36 = C1Gf.A0C("U2I_GRAPH_768_BASED_APP_RECOMMENDATION", 35);
        U2I_GRAPH_768_BASED_APP_RECOMMENDATION = A0C36;
        GraphQLOCSearchCategory[] graphQLOCSearchCategoryArr = new GraphQLOCSearchCategory[36];
        System.arraycopy(new GraphQLOCSearchCategory[]{A0C28, A0C29, A0C30, A0C31, A0C32, A0C33, A0C34, A0C35, A0C36}, C1Gc.A1a(new GraphQLOCSearchCategory[]{A0C, A0C2, A0C3, A0C4, A0C5, A0C6, A0C7, A0C8, A0C9, A0C10, A0C11, A0C12, A0C13, A0C14, A0C15, A0C16, A0C17, A0C18, A0C19, A0C20, A0C21, A0C22, A0C23, A0C24, A0C25, A0C26, A0C27}, graphQLOCSearchCategoryArr) ? 1 : 0, graphQLOCSearchCategoryArr, 27, 9);
        $VALUES = graphQLOCSearchCategoryArr;
    }

    public static GraphQLOCSearchCategory fromString(String str) {
        return (GraphQLOCSearchCategory) EnumHelper.A00(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static GraphQLOCSearchCategory valueOf(String str) {
        return (GraphQLOCSearchCategory) Enum.valueOf(GraphQLOCSearchCategory.class, str);
    }

    public static GraphQLOCSearchCategory[] values() {
        return (GraphQLOCSearchCategory[]) $VALUES.clone();
    }

    public GraphQLOCSearchCategory(String str, int i) {
    }
}

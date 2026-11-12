package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;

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
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q = C04790l0.A0Q("UNSET_OR_UNRECOGNIZED_ENUM_VALUE", 0);
        UNSET_OR_UNRECOGNIZED_ENUM_VALUE = graphQLOCSearchCategoryA0Q;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q2 = C04790l0.A0Q("APPS", 1);
        APPS = graphQLOCSearchCategoryA0Q2;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q3 = C04790l0.A0Q("APP_ITEM_BUNDLE", 2);
        APP_ITEM_BUNDLE = graphQLOCSearchCategoryA0Q3;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q4 = C04790l0.A0Q("COLLECTION", 3);
        COLLECTION = graphQLOCSearchCategoryA0Q4;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q5 = C04790l0.A0Q("CONCEPT", 4);
        CONCEPT = graphQLOCSearchCategoryA0Q5;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q6 = C04790l0.A0Q("DEVELOPER_POSTS", 5);
        DEVELOPER_POSTS = graphQLOCSearchCategoryA0Q6;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q7 = C04790l0.A0Q("DESTINATION", 6);
        DESTINATION = graphQLOCSearchCategoryA0Q7;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q8 = C04790l0.A0Q(OCPymkPurpose.EVENTS, 7);
        EVENTS = graphQLOCSearchCategoryA0Q8;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q9 = C04790l0.A0Q("IAP_ITEMS", 8);
        IAP_ITEMS = graphQLOCSearchCategoryA0Q9;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q10 = C04790l0.A0Q("LIBRARY", 9);
        LIBRARY = graphQLOCSearchCategoryA0Q10;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q11 = C04790l0.A0Q("OCULUS_VIDEOS", 10);
        OCULUS_VIDEOS = graphQLOCSearchCategoryA0Q11;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q12 = C04790l0.A0Q("RECENT", 11);
        RECENT = graphQLOCSearchCategoryA0Q12;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q13 = C04790l0.A0Q("RECOMMENDED_FOR_YOU", 12);
        RECOMMENDED_FOR_YOU = graphQLOCSearchCategoryA0Q13;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q14 = C04790l0.A0Q("RETARGETING_APPS", 13);
        RETARGETING_APPS = graphQLOCSearchCategoryA0Q14;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q15 = C04790l0.A0Q("SEARCH_ENGAGEMENT_APPS", 14);
        SEARCH_ENGAGEMENT_APPS = graphQLOCSearchCategoryA0Q15;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q16 = C04790l0.A0Q("TRENDING_APPS", 15);
        TRENDING_APPS = graphQLOCSearchCategoryA0Q16;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q17 = C04790l0.A0Q("POPULAR_APPS", 16);
        POPULAR_APPS = graphQLOCSearchCategoryA0Q17;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q18 = C04790l0.A0Q("USER", 17);
        USER = graphQLOCSearchCategoryA0Q18;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q19 = C04790l0.A0Q("BLENDED_PEOPLE", 18);
        BLENDED_PEOPLE = graphQLOCSearchCategoryA0Q19;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q20 = C04790l0.A0Q("WEB", 19);
        WEB = graphQLOCSearchCategoryA0Q20;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q21 = C04790l0.A0Q("WEB_V2", 20);
        WEB_V2 = graphQLOCSearchCategoryA0Q21;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q22 = C04790l0.A0Q("VR_MEDIA", 21);
        VR_MEDIA = graphQLOCSearchCategoryA0Q22;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q23 = C04790l0.A0Q("IMMERSIVE_VIDEOS", 22);
        IMMERSIVE_VIDEOS = graphQLOCSearchCategoryA0Q23;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q24 = C04790l0.A0Q("IMMERSIVE_ANIMATIONS", 23);
        IMMERSIVE_ANIMATIONS = graphQLOCSearchCategoryA0Q24;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q25 = C04790l0.A0Q("VIDEOS", 24);
        VIDEOS = graphQLOCSearchCategoryA0Q25;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q26 = C04790l0.A0Q("PREMIUM_MUSIC_VIDEOS", 25);
        PREMIUM_MUSIC_VIDEOS = graphQLOCSearchCategoryA0Q26;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q27 = C04790l0.A0Q("MOVIES", 26);
        MOVIES = graphQLOCSearchCategoryA0Q27;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q28 = C04790l0.A0Q("SEARCH_RELATED_APPS", 27);
        SEARCH_RELATED_APPS = graphQLOCSearchCategoryA0Q28;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q29 = C04790l0.A0Q("SEARCH_TAGGED_APPS", 28);
        SEARCH_TAGGED_APPS = graphQLOCSearchCategoryA0Q29;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q30 = C04790l0.A0Q("SEARCH_HISTORY_BASED_RECOMMENDATION", 29);
        SEARCH_HISTORY_BASED_RECOMMENDATION = graphQLOCSearchCategoryA0Q30;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q31 = C04790l0.A0Q("SEARCH_TOP_TAGGED_APPS", 30);
        SEARCH_TOP_TAGGED_APPS = graphQLOCSearchCategoryA0Q31;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q32 = C04790l0.A0Q("GRAPH_BASED_APP_RECOMMENDATION", 31);
        GRAPH_BASED_APP_RECOMMENDATION = graphQLOCSearchCategoryA0Q32;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q33 = C04790l0.A0Q("NEW_USER_GET_STARTED_APPS", 32);
        NEW_USER_GET_STARTED_APPS = graphQLOCSearchCategoryA0Q33;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q34 = C04790l0.A0Q("SEARCH_INTENT_BASED_RECOMMENDATION", 33);
        SEARCH_INTENT_BASED_RECOMMENDATION = graphQLOCSearchCategoryA0Q34;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q35 = C04790l0.A0Q("STORE_MERCHANDISING_SECTION", 34);
        STORE_MERCHANDISING_SECTION = graphQLOCSearchCategoryA0Q35;
        GraphQLOCSearchCategory graphQLOCSearchCategoryA0Q36 = C04790l0.A0Q("U2I_GRAPH_768_BASED_APP_RECOMMENDATION", 35);
        U2I_GRAPH_768_BASED_APP_RECOMMENDATION = graphQLOCSearchCategoryA0Q36;
        GraphQLOCSearchCategory[] graphQLOCSearchCategoryArr = new GraphQLOCSearchCategory[36];
        graphQLOCSearchCategoryArr[0] = graphQLOCSearchCategoryA0Q;
        graphQLOCSearchCategoryArr[1] = graphQLOCSearchCategoryA0Q2;
        graphQLOCSearchCategoryArr[2] = graphQLOCSearchCategoryA0Q3;
        graphQLOCSearchCategoryArr[3] = graphQLOCSearchCategoryA0Q4;
        graphQLOCSearchCategoryArr[4] = graphQLOCSearchCategoryA0Q5;
        graphQLOCSearchCategoryArr[5] = graphQLOCSearchCategoryA0Q6;
        graphQLOCSearchCategoryArr[6] = graphQLOCSearchCategoryA0Q7;
        graphQLOCSearchCategoryArr[7] = graphQLOCSearchCategoryA0Q8;
        graphQLOCSearchCategoryArr[8] = graphQLOCSearchCategoryA0Q9;
        graphQLOCSearchCategoryArr[9] = graphQLOCSearchCategoryA0Q10;
        graphQLOCSearchCategoryArr[10] = graphQLOCSearchCategoryA0Q11;
        graphQLOCSearchCategoryArr[11] = graphQLOCSearchCategoryA0Q12;
        graphQLOCSearchCategoryArr[12] = graphQLOCSearchCategoryA0Q13;
        AnonymousClass000.A0u(graphQLOCSearchCategoryA0Q14, graphQLOCSearchCategoryA0Q15, graphQLOCSearchCategoryA0Q16, graphQLOCSearchCategoryA0Q17, graphQLOCSearchCategoryArr);
        AnonymousClass000.A0v(graphQLOCSearchCategoryA0Q18, graphQLOCSearchCategoryA0Q19, graphQLOCSearchCategoryA0Q20, graphQLOCSearchCategoryA0Q21, graphQLOCSearchCategoryArr);
        C04780kz.A1V(graphQLOCSearchCategoryArr, graphQLOCSearchCategoryA0Q22, graphQLOCSearchCategoryA0Q23);
        AnonymousClass000.A0w(graphQLOCSearchCategoryA0Q24, graphQLOCSearchCategoryA0Q25, graphQLOCSearchCategoryA0Q26, graphQLOCSearchCategoryA0Q27, graphQLOCSearchCategoryArr);
        AnonymousClass000.A0x(graphQLOCSearchCategoryA0Q28, graphQLOCSearchCategoryA0Q29, graphQLOCSearchCategoryA0Q30, graphQLOCSearchCategoryA0Q31, graphQLOCSearchCategoryArr);
        AnonymousClass000.A0y(graphQLOCSearchCategoryA0Q32, graphQLOCSearchCategoryA0Q33, graphQLOCSearchCategoryA0Q34, graphQLOCSearchCategoryA0Q35, graphQLOCSearchCategoryArr);
        graphQLOCSearchCategoryArr[35] = graphQLOCSearchCategoryA0Q36;
        $VALUES = graphQLOCSearchCategoryArr;
    }

    public static GraphQLOCSearchCategory fromString(String str) {
        return (GraphQLOCSearchCategory) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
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

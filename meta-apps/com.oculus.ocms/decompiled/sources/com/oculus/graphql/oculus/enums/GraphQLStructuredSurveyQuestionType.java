package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Immutable
/* loaded from: classes2.dex */
public final class GraphQLStructuredSurveyQuestionType {
    public static final /* synthetic */ GraphQLStructuredSurveyQuestionType[] $VALUES;
    public static final GraphQLStructuredSurveyQuestionType CHECKBOX;
    public static final GraphQLStructuredSurveyQuestionType CONSTANTSUM;
    public static final GraphQLStructuredSurveyQuestionType CONTENT_GALLERY;
    public static final GraphQLStructuredSurveyQuestionType CUSTOM;
    public static final GraphQLStructuredSurveyQuestionType DROPDOWN;
    public static final GraphQLStructuredSurveyQuestionType FLOWNODE;
    public static final GraphQLStructuredSurveyQuestionType ICONSCALE;
    public static final GraphQLStructuredSurveyQuestionType INVALID;
    public static final GraphQLStructuredSurveyQuestionType LIKERT;
    public static final GraphQLStructuredSurveyQuestionType MAX_DIFF;
    public static final GraphQLStructuredSurveyQuestionType MESSAGE;
    public static final GraphQLStructuredSurveyQuestionType NUMERIC_FIELD;
    public static final GraphQLStructuredSurveyQuestionType POLICY_INTRO;
    public static final GraphQLStructuredSurveyQuestionType PORT;
    public static final GraphQLStructuredSurveyQuestionType RADIO;
    public static final GraphQLStructuredSurveyQuestionType RANK_ORDER;
    public static final GraphQLStructuredSurveyQuestionType RATINGMATRIX;
    public static final GraphQLStructuredSurveyQuestionType STARS;
    public static final GraphQLStructuredSurveyQuestionType TEXT;
    public static final GraphQLStructuredSurveyQuestionType UNSET_OR_UNRECOGNIZED_ENUM_VALUE;

    static {
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType = new GraphQLStructuredSurveyQuestionType("UNSET_OR_UNRECOGNIZED_ENUM_VALUE", 0);
        UNSET_OR_UNRECOGNIZED_ENUM_VALUE = graphQLStructuredSurveyQuestionType;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType2 = new GraphQLStructuredSurveyQuestionType(TessaSurveyRenderingEngineType.CUSTOM, 1);
        CUSTOM = graphQLStructuredSurveyQuestionType2;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType3 = new GraphQLStructuredSurveyQuestionType("PORT", 2);
        PORT = graphQLStructuredSurveyQuestionType3;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType4 = new GraphQLStructuredSurveyQuestionType("INVALID", 3);
        INVALID = graphQLStructuredSurveyQuestionType4;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType5 = new GraphQLStructuredSurveyQuestionType("RADIO", 4);
        RADIO = graphQLStructuredSurveyQuestionType5;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType6 = new GraphQLStructuredSurveyQuestionType("CHECKBOX", 5);
        CHECKBOX = graphQLStructuredSurveyQuestionType6;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType7 = new GraphQLStructuredSurveyQuestionType("DROPDOWN", 6);
        DROPDOWN = graphQLStructuredSurveyQuestionType7;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType8 = new GraphQLStructuredSurveyQuestionType("TEXT", 7);
        TEXT = graphQLStructuredSurveyQuestionType8;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType9 = new GraphQLStructuredSurveyQuestionType(FriendingOrigin.MESSAGE, 8);
        MESSAGE = graphQLStructuredSurveyQuestionType9;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType10 = new GraphQLStructuredSurveyQuestionType("RATINGMATRIX", 9);
        RATINGMATRIX = graphQLStructuredSurveyQuestionType10;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType11 = new GraphQLStructuredSurveyQuestionType("STARS", 10);
        STARS = graphQLStructuredSurveyQuestionType11;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType12 = new GraphQLStructuredSurveyQuestionType("LIKERT", 11);
        LIKERT = graphQLStructuredSurveyQuestionType12;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType13 = new GraphQLStructuredSurveyQuestionType("CONSTANTSUM", 12);
        CONSTANTSUM = graphQLStructuredSurveyQuestionType13;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType14 = new GraphQLStructuredSurveyQuestionType("FLOWNODE", 13);
        FLOWNODE = graphQLStructuredSurveyQuestionType14;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType15 = new GraphQLStructuredSurveyQuestionType("ICONSCALE", 14);
        ICONSCALE = graphQLStructuredSurveyQuestionType15;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType16 = new GraphQLStructuredSurveyQuestionType("CONTENT_GALLERY", 15);
        CONTENT_GALLERY = graphQLStructuredSurveyQuestionType16;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType17 = new GraphQLStructuredSurveyQuestionType("MAX_DIFF", 16);
        MAX_DIFF = graphQLStructuredSurveyQuestionType17;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType18 = new GraphQLStructuredSurveyQuestionType("RANK_ORDER", 17);
        RANK_ORDER = graphQLStructuredSurveyQuestionType18;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType19 = new GraphQLStructuredSurveyQuestionType("NUMERIC_FIELD", 18);
        NUMERIC_FIELD = graphQLStructuredSurveyQuestionType19;
        GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType20 = new GraphQLStructuredSurveyQuestionType("POLICY_INTRO", 19);
        POLICY_INTRO = graphQLStructuredSurveyQuestionType20;
        GraphQLStructuredSurveyQuestionType[] graphQLStructuredSurveyQuestionTypeArr = new GraphQLStructuredSurveyQuestionType[20];
        graphQLStructuredSurveyQuestionTypeArr[0] = graphQLStructuredSurveyQuestionType;
        graphQLStructuredSurveyQuestionTypeArr[1] = graphQLStructuredSurveyQuestionType2;
        graphQLStructuredSurveyQuestionTypeArr[2] = graphQLStructuredSurveyQuestionType3;
        graphQLStructuredSurveyQuestionTypeArr[3] = graphQLStructuredSurveyQuestionType4;
        graphQLStructuredSurveyQuestionTypeArr[4] = graphQLStructuredSurveyQuestionType5;
        graphQLStructuredSurveyQuestionTypeArr[5] = graphQLStructuredSurveyQuestionType6;
        graphQLStructuredSurveyQuestionTypeArr[6] = graphQLStructuredSurveyQuestionType7;
        graphQLStructuredSurveyQuestionTypeArr[7] = graphQLStructuredSurveyQuestionType8;
        graphQLStructuredSurveyQuestionTypeArr[8] = graphQLStructuredSurveyQuestionType9;
        graphQLStructuredSurveyQuestionTypeArr[9] = graphQLStructuredSurveyQuestionType10;
        graphQLStructuredSurveyQuestionTypeArr[10] = graphQLStructuredSurveyQuestionType11;
        graphQLStructuredSurveyQuestionTypeArr[11] = graphQLStructuredSurveyQuestionType12;
        graphQLStructuredSurveyQuestionTypeArr[12] = graphQLStructuredSurveyQuestionType13;
        AnonymousClass000.A0u(graphQLStructuredSurveyQuestionType14, graphQLStructuredSurveyQuestionType15, graphQLStructuredSurveyQuestionType16, graphQLStructuredSurveyQuestionType17, graphQLStructuredSurveyQuestionTypeArr);
        graphQLStructuredSurveyQuestionTypeArr[17] = graphQLStructuredSurveyQuestionType18;
        graphQLStructuredSurveyQuestionTypeArr[18] = graphQLStructuredSurveyQuestionType19;
        graphQLStructuredSurveyQuestionTypeArr[19] = graphQLStructuredSurveyQuestionType20;
        $VALUES = graphQLStructuredSurveyQuestionTypeArr;
    }

    public static GraphQLStructuredSurveyQuestionType fromString(String str) {
        return (GraphQLStructuredSurveyQuestionType) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }

    public static GraphQLStructuredSurveyQuestionType valueOf(String str) {
        return (GraphQLStructuredSurveyQuestionType) Enum.valueOf(GraphQLStructuredSurveyQuestionType.class, str);
    }

    public static GraphQLStructuredSurveyQuestionType[] values() {
        return (GraphQLStructuredSurveyQuestionType[]) $VALUES.clone();
    }

    public GraphQLStructuredSurveyQuestionType(String str, int i) {
    }
}

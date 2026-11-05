package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLStructuredSurveyQuestionType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    CUSTOM,
    PORT,
    INVALID,
    RADIO,
    CHECKBOX,
    DROPDOWN,
    TEXT,
    MESSAGE,
    RATINGMATRIX,
    STARS,
    LIKERT,
    CONSTANTSUM,
    FLOWNODE,
    ICONSCALE,
    CONTENT_GALLERY,
    MAX_DIFF,
    RANK_ORDER,
    NUMERIC_FIELD,
    POLICY_INTRO;

    public static GraphQLStructuredSurveyQuestionType fromString(String str) {
        return (GraphQLStructuredSurveyQuestionType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}

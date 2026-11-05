package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLStructuredSurveyQuestionType;
import com.oculus.graphql.oculus.survey.SurveyQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SurveyQueryResponseImpl extends MinimalFragmentModel implements SurveyQueryResponse {
    @DoNotStrip
    public SurveyQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse
    @Nullable
    public SurveyQueryResponse.SurveyIntegrationPoint getSurveyIntegrationPoint() {
        return (SurveyQueryResponse.SurveyIntegrationPoint) getTree("survey_integration_point", SurveyIntegrationPoint.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class SurveyIntegrationPoint extends MinimalFragmentModel implements SurveyQueryResponse.SurveyIntegrationPoint {
        @DoNotStrip
        public SurveyIntegrationPoint(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint
        @Nullable
        public String getId() {
            return getNullableString("id");
        }

        @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint
        @Nullable
        public String getName() {
            return getNullableString("name");
        }

        @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint
        @Nullable
        public SurveyQueryResponse.SurveyIntegrationPoint.SurveySession getSurveySession() {
            return (SurveyQueryResponse.SurveyIntegrationPoint.SurveySession) getTree("survey_session", SurveySession.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class SurveySession extends MinimalFragmentModel implements SurveyQueryResponse.SurveyIntegrationPoint.SurveySession {
            @DoNotStrip
            public SurveySession(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession
            @Nullable
            public String getResponseId() {
                return getNullableString("response_id");
            }

            @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession
            @Nullable
            public SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey getSurvey() {
                return (SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey) getTree("survey", Survey.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Survey extends MinimalFragmentModel implements SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey {
                @DoNotStrip
                public Survey(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey
                @Nullable
                public String getName() {
                    return getNullableString("name");
                }

                @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey
                @Nullable
                public SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow getSurveyFlow() {
                    return (SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow) getTree("survey_flow", SurveyFlow.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class SurveyFlow extends MinimalFragmentModel implements SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow {
                    @DoNotStrip
                    public SurveyFlow(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow
                    public ImmutableList<? extends SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages> getStructuredSurveyFlowPages() {
                        return getTreeList("structured_survey_flow_pages", StructuredSurveyFlowPages.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class StructuredSurveyFlowPages extends MinimalFragmentModel implements SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages {
                        @DoNotStrip
                        public StructuredSurveyFlowPages(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages
                        public ImmutableList<? extends SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets> getBuckets() {
                            return getTreeList("buckets", Buckets.class);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Buckets extends MinimalFragmentModel implements SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets {
                            @DoNotStrip
                            public Buckets(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets
                            public ImmutableList<? extends SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions> getConfiguredQuestions() {
                                return getTreeList("configured_questions", ConfiguredQuestions.class);
                            }

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class ConfiguredQuestions extends MinimalFragmentModel implements SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions {
                                @DoNotStrip
                                public ConfiguredQuestions(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions
                                @Nullable
                                public String getQuestionId() {
                                    return getNullableString("question_id");
                                }

                                @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions
                                @Nullable
                                public GraphQLStructuredSurveyQuestionType getQuestionClass() {
                                    return (GraphQLStructuredSurveyQuestionType) getNullableEnum("question_class", GraphQLStructuredSurveyQuestionType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions
                                @Nullable
                                public SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.Body getBody() {
                                    return (SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.Body) getTree("body", Body.class);
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class Body extends MinimalFragmentModel implements SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.Body {
                                    @DoNotStrip
                                    public Body(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.Body
                                    @Nullable
                                    public String getText() {
                                        return getNullableString("text");
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions
                                public ImmutableList<? extends SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.ResponseOptions> getResponseOptions() {
                                    return getTreeList("response_options", ResponseOptions.class);
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class ResponseOptions extends MinimalFragmentModel implements SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.ResponseOptions {
                                    @DoNotStrip
                                    public ResponseOptions(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.ResponseOptions
                                    @Nullable
                                    public String getOptionValue() {
                                        return getNullableString("option_value");
                                    }

                                    @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.ResponseOptions
                                    public boolean hasOptionNumericValue() {
                                        return hasFieldValue("option_numeric_value");
                                    }

                                    @Override // com.oculus.graphql.oculus.survey.SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.ResponseOptions
                                    public int getOptionNumericValue() {
                                        return this.mRawModel.optInt("option_numeric_value");
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

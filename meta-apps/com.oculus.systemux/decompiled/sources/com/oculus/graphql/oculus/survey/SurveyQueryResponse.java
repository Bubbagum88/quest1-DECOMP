package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLStructuredSurveyQuestionType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SurveyQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface SurveyIntegrationPoint {

        @GeneratedGraphQL
        @ThreadSafe
        public interface SurveySession {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Survey {

                @GeneratedGraphQL
                @ThreadSafe
                public interface SurveyFlow {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface StructuredSurveyFlowPages {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface Buckets {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface ConfiguredQuestions {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface Body {
                                    @Nullable
                                    String getText();
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface ResponseOptions {
                                    int getOptionNumericValue();

                                    @Nullable
                                    String getOptionValue();

                                    boolean hasOptionNumericValue();
                                }

                                @Nullable
                                Body getBody();

                                @Nullable
                                GraphQLStructuredSurveyQuestionType getQuestionClass();

                                @Nullable
                                String getQuestionId();

                                ImmutableList<? extends ResponseOptions> getResponseOptions();
                            }

                            ImmutableList<? extends ConfiguredQuestions> getConfiguredQuestions();
                        }

                        ImmutableList<? extends Buckets> getBuckets();
                    }

                    ImmutableList<? extends StructuredSurveyFlowPages> getStructuredSurveyFlowPages();
                }

                @Nullable
                String getId();

                @Nullable
                String getName();

                @Nullable
                SurveyFlow getSurveyFlow();
            }

            @Nullable
            String getResponseId();

            @Nullable
            Survey getSurvey();
        }

        @Nullable
        String getId();

        @Nullable
        String getName();

        @Nullable
        SurveySession getSurveySession();
    }

    @Nullable
    SurveyIntegrationPoint getSurveyIntegrationPoint();
}

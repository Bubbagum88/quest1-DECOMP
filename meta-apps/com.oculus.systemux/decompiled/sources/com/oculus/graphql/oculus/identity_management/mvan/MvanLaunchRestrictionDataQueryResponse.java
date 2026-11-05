package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCFamilyRestrictionUIType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface MvanLaunchRestrictionDataQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface RestrictionData {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Item {

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImage {
                @Nullable
                String getFileName();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineApplication {

                @GeneratedGraphQL
                @ThreadSafe
                public interface IarcCert {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface IarcRating {
                        @Nullable
                        String getAgeRatingText();

                        ImmutableList<String> getDescriptors();
                    }

                    @Nullable
                    IarcRating getIarcRating();
                }

                @Nullable
                IarcCert getIarcCert();
            }

            @Nullable
            InlineApplication asInlineApplication();

            @Nullable
            String getDisplayName();

            @Nullable
            IconImage getIconImage();
        }

        @Nullable
        String getDashboardUrl();

        @Nullable
        Item getItem();

        @Nullable
        String getRestrictedItemDisplayName();

        @Nullable
        GraphQLXOCFamilyRestrictionUIType getRestrictionUiType();
    }

    @Nullable
    RestrictionData getRestrictionData();
}

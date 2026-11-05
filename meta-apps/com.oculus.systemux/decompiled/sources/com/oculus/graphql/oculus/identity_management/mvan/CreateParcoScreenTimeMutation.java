package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoScreenTimeMutation {

    @GeneratedGraphQL
    public interface BuilderForApplicationPackageName {
        BuilderForTimezone setApplicationPackageName(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForEndTime {
        BuilderForApplicationPackageName setEndTime(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForStartTime {
        BuilderForEndTime setStartTime(Integer num);
    }

    @GeneratedGraphQL
    public interface BuilderForTimezone {
        Builder setTimezone(@TimezoneIDEnum String str);
    }

    public static BuilderForStartTime create() {
        return CreateParcoScreenTimeMutationImpl.create();
    }

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<CreateParcoScreenTimeMutationResponse>, CreateParcoScreenTimeMutationResponse>, BuilderForApplicationPackageName, BuilderForEndTime, BuilderForStartTime, BuilderForTimezone {
        Builder setApplicationId(@Nullable String str);

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.BuilderForApplicationPackageName
        Builder setApplicationPackageName(String str);

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.BuilderForEndTime
        Builder setEndTime(Integer num);

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.BuilderForStartTime
        Builder setStartTime(Integer num);

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.BuilderForTimezone
        Builder setTimezone(@TimezoneIDEnum String str);

        /* renamed from: com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}

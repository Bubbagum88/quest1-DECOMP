package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import com.oculus.graphql.oculus.calls.XOCOCEntParcoScreenTimeBundle;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoScreenTimeBundleMutation {

    @GeneratedGraphQL
    public interface BuilderForBundleData {
        BuilderForTimezone setBundleData(XOCOCEntParcoScreenTimeBundle xOCOCEntParcoScreenTimeBundle);
    }

    @GeneratedGraphQL
    public interface BuilderForTimezone {
        Builder setTimezone(@TimezoneIDEnum String str);
    }

    public static BuilderForBundleData create() {
        return CreateParcoScreenTimeBundleMutationImpl.create();
    }

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<CreateParcoScreenTimeBundleMutationResponse>, CreateParcoScreenTimeBundleMutationResponse>, BuilderForBundleData, BuilderForTimezone {
        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation.BuilderForBundleData
        Builder setBundleData(XOCOCEntParcoScreenTimeBundle xOCOCEntParcoScreenTimeBundle);

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation.BuilderForTimezone
        Builder setTimezone(@TimezoneIDEnum String str);

        /* renamed from: com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}

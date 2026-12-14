package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import com.oculus.graphql.oculus.calls.XOCOCEntParcoScreenTimeBundle;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoScreenTimeBundleMutation {

    public interface BuilderForBundleData {
        BuilderForTimezone setBundleData(XOCOCEntParcoScreenTimeBundle xOCOCEntParcoScreenTimeBundle);
    }

    public interface BuilderForTimezone {
        Builder setTimezone(@TimezoneIDEnum String str);
    }

    public interface Builder extends IMutationRequestBuilder<IMutationRequest<Object>, Object>, BuilderForBundleData, BuilderForTimezone {
        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation.BuilderForBundleData
        Builder setBundleData(XOCOCEntParcoScreenTimeBundle xOCOCEntParcoScreenTimeBundle);

        /* renamed from: com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}

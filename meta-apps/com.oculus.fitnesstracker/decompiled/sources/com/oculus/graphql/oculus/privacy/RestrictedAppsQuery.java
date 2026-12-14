package com.oculus.graphql.oculus.privacy;

import X.C1WX;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.privacy.RestrictedAppsQueryImpl;

/* loaded from: classes2.dex */
public final class RestrictedAppsQuery {

    public interface Builder extends C1WX, BuilderForRestrictions {
        Builder setCountPerPage(Integer num);

        Builder setCursor(String str);

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.BuilderForRestrictions
        Builder setRestrictions(ImmutableList immutableList);
    }

    public interface BuilderForRestrictions {
        Builder setRestrictions(ImmutableList immutableList);
    }

    public static BuilderForRestrictions create() {
        return new RestrictedAppsQueryImpl.Builder();
    }
}

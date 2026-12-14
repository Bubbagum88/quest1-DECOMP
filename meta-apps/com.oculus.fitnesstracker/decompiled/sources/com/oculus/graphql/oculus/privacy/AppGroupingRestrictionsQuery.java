package com.oculus.graphql.oculus.privacy;

import X.C1WX;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQueryImpl;

/* loaded from: classes2.dex */
public final class AppGroupingRestrictionsQuery {

    public interface Builder extends C1WX {
        Builder setCountPerPage(Integer num);

        Builder setCursor(String str);
    }

    public static Builder create() {
        return new AppGroupingRestrictionsQueryImpl.Builder();
    }
}

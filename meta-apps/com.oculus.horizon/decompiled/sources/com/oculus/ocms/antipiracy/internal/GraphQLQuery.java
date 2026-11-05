package com.oculus.ocms.antipiracy.internal;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;

@Dependencies({})
/* loaded from: classes2.dex */
public class GraphQLQuery {
    public static final String OCULUS_DEVELOPER_STATUS_QUERY = "query { viewer {   is_oculus_developer_blocked }}";

    @Inject
    public GraphQLQuery() {
    }
}

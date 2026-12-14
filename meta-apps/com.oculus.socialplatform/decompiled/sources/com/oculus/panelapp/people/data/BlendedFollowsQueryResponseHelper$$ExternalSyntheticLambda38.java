package com.oculus.panelapp.people.data;

import com.oculus.graphql.oculus.people.BlendedFollowsQueryResponse;
import java.util.function.Function;

/* loaded from: classes3.dex */
public final /* synthetic */ class BlendedFollowsQueryResponseHelper$$ExternalSyntheticLambda38 implements Function {
    public static final /* synthetic */ BlendedFollowsQueryResponseHelper$$ExternalSyntheticLambda38 INSTANCE = new BlendedFollowsQueryResponseHelper$$ExternalSyntheticLambda38();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((BlendedFollowsQueryResponse) obj).getViewer();
    }
}

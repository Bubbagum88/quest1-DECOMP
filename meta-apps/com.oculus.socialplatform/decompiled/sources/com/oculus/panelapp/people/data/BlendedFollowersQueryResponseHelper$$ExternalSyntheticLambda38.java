package com.oculus.panelapp.people.data;

import com.oculus.graphql.oculus.people.BlendedFollowersQueryResponse;
import java.util.function.Function;

/* loaded from: classes3.dex */
public final /* synthetic */ class BlendedFollowersQueryResponseHelper$$ExternalSyntheticLambda38 implements Function {
    public static final /* synthetic */ BlendedFollowersQueryResponseHelper$$ExternalSyntheticLambda38 INSTANCE = new BlendedFollowersQueryResponseHelper$$ExternalSyntheticLambda38();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((BlendedFollowersQueryResponse) obj).getViewer();
    }
}

package com.oculus.panelapp.settings.sections.privacy;

import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$KsF6mpswb5usvgvCHj5MzGHo3ks, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$KsF6mpswb5usvgvCHj5MzGHo3ks implements Function {
    public static final /* synthetic */ $$Lambda$KsF6mpswb5usvgvCHj5MzGHo3ks INSTANCE = new $$Lambda$KsF6mpswb5usvgvCHj5MzGHo3ks();

    private /* synthetic */ $$Lambda$KsF6mpswb5usvgvCHj5MzGHo3ks() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return (LinkedIdentitiesResponse) ((IGraphQLResult) obj).getResult();
    }
}

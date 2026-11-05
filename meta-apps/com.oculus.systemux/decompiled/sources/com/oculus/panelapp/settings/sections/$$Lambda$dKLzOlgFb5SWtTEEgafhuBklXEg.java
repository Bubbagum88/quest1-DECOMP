package com.oculus.panelapp.settings.sections;

import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.-$$Lambda$dKLzOlgFb5SWtTEEgafhuBklXEg, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$dKLzOlgFb5SWtTEEgafhuBklXEg implements Function {
    public static final /* synthetic */ $$Lambda$dKLzOlgFb5SWtTEEgafhuBklXEg INSTANCE = new $$Lambda$dKLzOlgFb5SWtTEEgafhuBklXEg();

    private /* synthetic */ $$Lambda$dKLzOlgFb5SWtTEEgafhuBklXEg() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return (AppGroupingRestrictionsResponse) ((IGraphQLResult) obj).getResult();
    }
}

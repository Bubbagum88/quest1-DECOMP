package com.oculus.panelapp.settings.sections.privacy;

import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$YHlTK_nima-ERHh3ArF9A4RVRDg, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$YHlTK_nimaERHh3ArF9A4RVRDg implements Function {
    public static final /* synthetic */ $$Lambda$YHlTK_nimaERHh3ArF9A4RVRDg INSTANCE = new $$Lambda$YHlTK_nimaERHh3ArF9A4RVRDg();

    private /* synthetic */ $$Lambda$YHlTK_nimaERHh3ArF9A4RVRDg() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return (PrivacySocialBlockedUsersQueryResponse) ((IGraphQLResult) obj).getResult();
    }
}

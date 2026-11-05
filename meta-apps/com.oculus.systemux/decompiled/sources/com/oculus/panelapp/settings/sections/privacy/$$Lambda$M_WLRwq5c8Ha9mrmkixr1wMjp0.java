package com.oculus.panelapp.settings.sections.privacy;

import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$M_WLRwq5c8Ha9mr-mkixr1wMjp0, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$M_WLRwq5c8Ha9mrmkixr1wMjp0 implements Function {
    public static final /* synthetic */ $$Lambda$M_WLRwq5c8Ha9mrmkixr1wMjp0 INSTANCE = new $$Lambda$M_WLRwq5c8Ha9mrmkixr1wMjp0();

    private /* synthetic */ $$Lambda$M_WLRwq5c8Ha9mrmkixr1wMjp0() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PrivacySocialBlockedUsersQueryResponse.Viewer) obj).getUser();
    }
}

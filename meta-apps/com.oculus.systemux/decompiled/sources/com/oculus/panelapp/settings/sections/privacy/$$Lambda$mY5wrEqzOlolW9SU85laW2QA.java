package com.oculus.panelapp.settings.sections.privacy;

import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$mY5-wrEqzOlolW9SU85-la-W2QA, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$mY5wrEqzOlolW9SU85laW2QA implements Function {
    public static final /* synthetic */ $$Lambda$mY5wrEqzOlolW9SU85laW2QA INSTANCE = new $$Lambda$mY5wrEqzOlolW9SU85laW2QA();

    private /* synthetic */ $$Lambda$mY5wrEqzOlolW9SU85laW2QA() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PrivacySocialBlockedUsersQueryResponse.Viewer.User) obj).getBlockedUsers();
    }
}

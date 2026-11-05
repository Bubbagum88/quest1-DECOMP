package com.oculus.panelapp.settings.sections.privacy;

import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$nQJbM_F1HRkWbuoS8yuok2VZttc, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$nQJbM_F1HRkWbuoS8yuok2VZttc implements Function {
    public static final /* synthetic */ $$Lambda$nQJbM_F1HRkWbuoS8yuok2VZttc INSTANCE = new $$Lambda$nQJbM_F1HRkWbuoS8yuok2VZttc();

    private /* synthetic */ $$Lambda$nQJbM_F1HRkWbuoS8yuok2VZttc() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PrivacySocialBlockedUsersQueryResponse) obj).getViewer();
    }
}

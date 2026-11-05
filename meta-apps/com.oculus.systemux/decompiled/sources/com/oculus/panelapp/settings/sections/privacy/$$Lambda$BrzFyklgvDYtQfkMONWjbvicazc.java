package com.oculus.panelapp.settings.sections.privacy;

import com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$BrzFyklgvDYtQfkMONWjbvicazc, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$BrzFyklgvDYtQfkMONWjbvicazc implements Function {
    public static final /* synthetic */ $$Lambda$BrzFyklgvDYtQfkMONWjbvicazc INSTANCE = new $$Lambda$BrzFyklgvDYtQfkMONWjbvicazc();

    private /* synthetic */ $$Lambda$BrzFyklgvDYtQfkMONWjbvicazc() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((LinkedIdentitiesResponse) obj).getFxIdentityManagement();
    }
}

package com.oculus.panelapp.settings.sections.privacy;

import com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$T-_68kSfpSWlyZJvPOks7dZ4oGs, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$T_68kSfpSWlyZJvPOks7dZ4oGs implements Function {
    public static final /* synthetic */ $$Lambda$T_68kSfpSWlyZJvPOks7dZ4oGs INSTANCE = new $$Lambda$T_68kSfpSWlyZJvPOks7dZ4oGs();

    private /* synthetic */ $$Lambda$T_68kSfpSWlyZJvPOks7dZ4oGs() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((LinkedIdentitiesResponse.FxIdentityManagement) obj).getIdentitiesAndCentralIdentities();
    }
}

package com.oculus.legacygraphql.methods.api.request;

import com.oculus.legacygraphql.methods.model.PrivacyConcept;
import com.oculus.legacygraphql.methods.model.PrivacyState;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public class SetPrivacyParams {
    public final String identityInSearch;
    public final Privacy privacy;
    public final PrivacyConcept privacyConcept;

    @Immutable
    public static class Privacy {
        public final PrivacyState baseState;

        @Nullable
        public final String[] includedUsers;
    }
}

package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.SuggestedDestinationsQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SuggestedDestinationsQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<SuggestedDestinationsResponse>, SuggestedDestinationsResponse> {
        Builder setDeviceSerial(@Nullable String str);

        Builder setIncludeHome(@Nullable Boolean bool);
    }

    public static Builder create() {
        return new SuggestedDestinationsQueryImpl.Builder();
    }
}

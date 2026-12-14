package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import com.oculus.graphql.oculus.people.OCFetchPYMKQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchPYMKQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<OCFetchPYMKResponse>, OCFetchPYMKResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        Builder setPurpose(@OCPymkPurpose @Nullable String str);
    }

    public static Builder create() {
        return new OCFetchPYMKQueryImpl.Builder();
    }
}

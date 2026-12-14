package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.communicator.BootstrapQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BootstrapQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<BootstrapQueryResponse>, BootstrapQueryResponse> {
        Builder setNumThreads(@Nullable Integer num);
    }

    public static Builder create() {
        return new BootstrapQueryImpl.Builder();
    }
}

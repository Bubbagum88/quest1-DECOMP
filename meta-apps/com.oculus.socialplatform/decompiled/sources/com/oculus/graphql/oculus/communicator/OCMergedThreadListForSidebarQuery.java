package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCMergedThreadListForSidebarQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<OCMergedThreadListForSidebarQueryResponse>, OCMergedThreadListForSidebarQueryResponse> {
        Builder setNumThreads(@Nullable Integer num);
    }

    public static Builder create() {
        return new OCMergedThreadListForSidebarQueryImpl.Builder();
    }
}

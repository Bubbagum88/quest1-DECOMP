package com.oculus.common.socialtablet.fetchers;

import com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda3 implements Function {
    public static final /* synthetic */ OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda3 INSTANCE = new OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda3();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges) obj).getNode();
    }
}

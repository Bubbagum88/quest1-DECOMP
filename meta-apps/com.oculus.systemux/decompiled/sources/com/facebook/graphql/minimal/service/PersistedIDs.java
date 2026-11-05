package com.facebook.graphql.minimal.service;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.graphql.query.interfaces.MissingPersistIDException;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PersistedIDs {
    public final String clientDocId;

    public PersistedIDs(String str) {
        this.clientDocId = str;
    }

    @Nullable
    public static <T> PersistedIDs fromProvider(IPersistedQueryProvider iPersistedQueryProvider, IGraphQLRequest<T> iGraphQLRequest, FutureCallback<IGraphQLResult<T>> futureCallback) {
        String strClientDocIdForQuery = iPersistedQueryProvider.clientDocIdForQuery(iGraphQLRequest.getCallName());
        if (strClientDocIdForQuery == null) {
            futureCallback.onFailure(new MissingPersistIDException("No Persist ID found for operation " + iGraphQLRequest.getCallName()));
            return null;
        }
        return new PersistedIDs(strClientDocIdForQuery);
    }
}

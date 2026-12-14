package com.facebook.graphql.query;

import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class EmptyPersistedQueryProvider implements IPersistedQueryProvider {
    @Override // com.facebook.graphql.query.interfaces.IPersistedQueryProvider
    public final String clientDocIdForQuery(String str) {
        return null;
    }
}

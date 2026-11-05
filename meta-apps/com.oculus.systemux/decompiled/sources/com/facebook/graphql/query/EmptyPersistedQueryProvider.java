package com.facebook.graphql.query;

import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class EmptyPersistedQueryProvider implements IPersistedQueryProvider {
    @Override // com.facebook.graphql.query.interfaces.IPersistedQueryProvider
    @Nullable
    public String clientDocIdForQuery(String str) {
        return null;
    }
}

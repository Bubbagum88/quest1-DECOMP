package com.facebook.graphql.minimal.service;

import com.facebook.graphql.error.interfaces.IGraphQLError;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.ImmutableList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ResponseErrorException extends Exception {
    public final ImmutableList<? extends IGraphQLError> mErrors;
    public final boolean mIsCriticalError;

    /* JADX WARN: Multi-variable type inference failed */
    public ResponseErrorException(String str, List<? extends IGraphQLError> list, boolean z) {
        super(str);
        ImmutableList<? extends IGraphQLError> construct;
        if (list instanceof ImmutableCollection) {
            construct = ((ImmutableCollection) list).asList();
            if (construct.isPartialView()) {
                Object[] array = construct.toArray();
                construct = ImmutableList.asImmutableList(array, array.length);
            }
        } else {
            construct = ImmutableList.construct(list.toArray());
        }
        this.mErrors = construct;
        this.mIsCriticalError = z;
    }
}

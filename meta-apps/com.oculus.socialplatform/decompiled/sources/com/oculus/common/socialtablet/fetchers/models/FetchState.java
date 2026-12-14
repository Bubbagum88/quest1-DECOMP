package com.oculus.common.socialtablet.fetchers.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FetchState<TResponse, TQuery> {

    @Nullable
    public final TResponse mData;
    public final boolean mIsError;
    public final boolean mLoading;

    @Nullable
    public final String mNextCursor;
    public final TQuery mQuery;

    public FetchState(TQuery tquery, TResponse tresponse, @Nullable String str) {
        this(false, false, str, tquery, tresponse);
    }

    @Nullable
    public TResponse getData() {
        return this.mData;
    }

    public boolean getHasNext() {
        return C1Ge.A1Z(this.mNextCursor);
    }

    @Nullable
    public String getNextCursor() {
        return this.mNextCursor;
    }

    public TQuery getQuery() {
        return this.mQuery;
    }

    public boolean isError() {
        return this.mIsError;
    }

    public boolean isLoading() {
        return this.mLoading;
    }

    public FetchState(boolean z, boolean z2, @Nullable String str, TQuery tquery, @Nullable TResponse tresponse) {
        this.mLoading = z;
        this.mIsError = z2;
        this.mNextCursor = str;
        this.mQuery = tquery;
        this.mData = tresponse;
    }
}

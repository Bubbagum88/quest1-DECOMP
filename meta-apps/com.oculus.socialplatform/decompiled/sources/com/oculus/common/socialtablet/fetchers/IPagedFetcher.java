package com.oculus.common.socialtablet.fetchers;

import com.oculus.common.socialtablet.fetchers.models.FetchState;
import kotlin.AbstractC04200jz;

/* loaded from: classes2.dex */
public interface IPagedFetcher<ResponseType, TQueryParams> {
    AbstractC04200jz<FetchState<ResponseType, TQueryParams>> getObservable();

    void loadMore();

    void search(TQueryParams tqueryparams);
}

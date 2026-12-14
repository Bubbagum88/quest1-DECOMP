package com.oculus.common.socialtablet.fetchers;

import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.socialtablet.fetchers.models.FetchState;
import com.oculus.graphql.shared.interfaces.Token;
import java.util.concurrent.TimeUnit;
import kotlin.AbstractC04200jz;
import kotlin.C04O;
import kotlin.C04P;
import kotlin.C05Q;
import kotlin.C0BW;
import kotlin.C12K;
import kotlin.C12U;
import kotlin.C13F;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C13s;
import kotlin.C28d;
import kotlin.C28t;

/* loaded from: classes2.dex */
public abstract class PagedFetcher<ResponseType, TGQLResponseType, TQueryParams> implements IPagedFetcher<ResponseType, TQueryParams> {

    @Nullable
    public String mLastCursor;
    public final AbstractC04200jz<FetchState<ResponseType, TQueryParams>> mObservable;

    @Nullable
    public TQueryParams mQuery;

    @Nullable
    public Token mToken;
    public final C04O<Pair<TQueryParams, String>> querySubject;

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void cancelCurrentSearch(Pair<TQueryParams, String> pair) {
        Token token = this.mToken;
        if (token != null) {
            token.cancel();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void clearToken(FetchState<ResponseType, TQueryParams> fetchState) {
        if (!fetchState.mLoading) {
            this.mToken = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    public synchronized AbstractC04200jz<FetchState<ResponseType, TQueryParams>> triggerSearch(final Pair<TQueryParams, String> pair) {
        final C04P c04p;
        c04p = new C04P();
        c04p.onNext(new FetchState(true, false, null, pair.first, null));
        this.mToken = createTokenAndFetch(pair.first, (String) pair.second, new C05Q<C28d<TGQLResponseType>>() { // from class: com.oculus.common.socialtablet.fetchers.PagedFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                c04p.onNext(new FetchState(false, true, null, pair.first, null));
                c04p.onComplete();
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C05Q
            public void onSuccess(C28d<TGQLResponseType> c28d) {
                FetchState mapResponse = PagedFetcher.this.mapResponse(pair.first, ((C28t) c28d).A00);
                PagedFetcher.this.mLastCursor = mapResponse.mNextCursor;
                c04p.onNext(mapResponse);
                c04p.onComplete();
            }
        });
        return c04p;
    }

    public abstract Token createTokenAndFetch(TQueryParams tqueryparams, String str, C05Q<C28d<TGQLResponseType>> c05q);

    @Override // com.oculus.common.socialtablet.fetchers.IPagedFetcher
    public synchronized void loadMore() {
        String str;
        TQueryParams tqueryparams;
        if (this.mToken == null && (str = this.mLastCursor) != null && (tqueryparams = this.mQuery) != null) {
            this.querySubject.onNext(Pair.create(tqueryparams, str));
        }
    }

    public abstract FetchState<ResponseType, TQueryParams> mapResponse(TQueryParams tqueryparams, @Nullable TGQLResponseType tgqlresponsetype);

    @Override // com.oculus.common.socialtablet.fetchers.IPagedFetcher
    public synchronized void search(TQueryParams tqueryparams) {
        this.mQuery = tqueryparams;
        this.mLastCursor = null;
        this.querySubject.onNext(Pair.create(tqueryparams, null));
    }

    @Override // com.oculus.common.socialtablet.fetchers.IPagedFetcher
    public AbstractC04200jz<FetchState<ResponseType, TQueryParams>> getObservable() {
        return this.mObservable;
    }

    @VisibleForTesting
    public PagedFetcher(final C13s c13s) {
        final C04O<Pair<TQueryParams, String>> c04o = new C04O<>();
        this.querySubject = c04o;
        final TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        C13F.A04(c13s, "scheduler is null");
        this.mObservable = C12U.A03(new C0BW<T, T>(c04o, c13s, timeUnit) { // from class: X.05c
            public final C13s A00;
            public final TimeUnit A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                super.A00.A9R(new C03490il(new C02960hk(interfaceC068013t), this.A00.A01(), this.A01));
            }

            {
                this.A01 = timeUnit;
                this.A00 = c13s;
            }
        }).A0F(new C13Q() { // from class: com.oculus.common.socialtablet.fetchers.PagedFetcher$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                PagedFetcher.this.cancelCurrentSearch((Pair) obj);
            }
        }).A0I(new C13M() { // from class: com.oculus.common.socialtablet.fetchers.PagedFetcher$$ExternalSyntheticLambda2
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                AbstractC04200jz triggerSearch;
                triggerSearch = PagedFetcher.this.triggerSearch((Pair) obj);
                return triggerSearch;
            }
        }, 2).A0F(new C13Q() { // from class: com.oculus.common.socialtablet.fetchers.PagedFetcher$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                PagedFetcher.this.clearToken((FetchState) obj);
            }
        });
    }

    public PagedFetcher() {
        this(C12K.A00());
    }
}

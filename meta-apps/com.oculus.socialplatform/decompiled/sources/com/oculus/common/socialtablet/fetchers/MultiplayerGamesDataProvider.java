package com.oculus.common.socialtablet.fetchers;

import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryImpl;
import com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse;
import com.oculus.graphql.shared.interfaces.Token;
import java.util.function.Consumer;
import java.util.function.Function;
import kotlin.C05Q;
import kotlin.C17194Xx;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;

/* loaded from: classes3.dex */
public class MultiplayerGamesDataProvider {
    public final OCGraphQLExecutor mOCGraphQLExecutor;

    public Token fetchMultiplayerGame(String str, final Consumer<BlendedMultiplayerGamesQueryResponse> consumer, final Consumer<Throwable> consumer2) {
        return this.mOCGraphQLExecutor.createTokenAndFetchOculusResponse("getMultiplayerGame", new BlendedMultiplayerGamesQueryImpl.Builder().setPackage(str).build(), new C05Q<C28d<BlendedMultiplayerGamesQueryResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<BlendedMultiplayerGamesQueryResponse> c28d) {
                T t;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    C1Gf.A0d("MultiplayerGames - Request is null", consumer2);
                } else {
                    consumer.accept(t);
                }
            }
        });
    }

    public MultiplayerGamesDataProvider(OCGraphQLExecutor oCGraphQLExecutor) {
        this.mOCGraphQLExecutor = oCGraphQLExecutor;
    }

    public String getAppID(BlendedMultiplayerGamesQueryResponse blendedMultiplayerGamesQueryResponse) {
        return C17194Xx.A0R(C17194Xx.A0T(blendedMultiplayerGamesQueryResponse), new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication) obj).getId();
            }
        });
    }

    public String getAppName(BlendedMultiplayerGamesQueryResponse blendedMultiplayerGamesQueryResponse) {
        return C17194Xx.A0R(C17194Xx.A0T(blendedMultiplayerGamesQueryResponse), new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication) obj).getDisplayName();
            }
        });
    }

    public String getCoverPortraitImageUri(BlendedMultiplayerGamesQueryResponse blendedMultiplayerGamesQueryResponse) {
        return C17194Xx.A0R(C17194Xx.A0T(blendedMultiplayerGamesQueryResponse).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication) obj).getCoverPortraitImage();
            }
        }), new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.CoverPortraitImage) obj).getUri();
            }
        });
    }

    public String getIconImageUri(BlendedMultiplayerGamesQueryResponse blendedMultiplayerGamesQueryResponse) {
        return C17194Xx.A0R(C17194Xx.A0T(blendedMultiplayerGamesQueryResponse).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication) obj).getIconImage();
            }
        }), new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.IconImage) obj).getUri();
            }
        });
    }

    public String getVideoUri(BlendedMultiplayerGamesQueryResponse blendedMultiplayerGamesQueryResponse) {
        return C17194Xx.A0R(C17194Xx.A0T(blendedMultiplayerGamesQueryResponse).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication) obj).getTrailer();
            }
        }), new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.Trailer) obj).getUri();
            }
        });
    }

    public boolean isFree(BlendedMultiplayerGamesQueryResponse blendedMultiplayerGamesQueryResponse) {
        return C17194Xx.A0n(C17194Xx.A0T(blendedMultiplayerGamesQueryResponse).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication) obj).getBaselineOffer();
            }
        }), new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Boolean.valueOf(((BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer) obj).getIsFree());
            }
        });
    }
}

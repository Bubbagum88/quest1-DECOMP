package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.parties.JoinDialogPartyInfo;
import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery;
import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryImpl;
import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQueryResponse;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JoinPartyQueryHelper {
    public static final String FETCH_PARTY_INFO = "fetchPartyInfo";
    public static final String TAG = LoggingUtil.tag(JoinPartyQueryHelper.class);

    public interface QueryPartyInviteInfoCallback {
        void onFailure(String str);

        void onSuccess(C28d<PartyJoinDialogInfoQueryResponse> c28d);
    }

    public static void queryPartyInviteInfo(GraphQLExecutor graphQLExecutor, final QueryPartyInviteInfoCallback queryPartyInviteInfoCallback, String str, @Nullable String str2) {
        try {
            PartyJoinDialogInfoQuery.Builder partyId = new PartyJoinDialogInfoQueryImpl.Builder().setPartyId(str);
            if (str2 != null) {
                partyId.setLinkNonce(str2).setQueryWithNonce(C1Gc.A0i());
            }
            graphQLExecutor.fetchOculusResponse(FETCH_PARTY_INFO, partyId.build(), new C05Q<C28d<PartyJoinDialogInfoQueryResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    Log.e(JoinPartyQueryHelper.TAG, "queryPartyInviteInfo: Error retrieving party info", th);
                    QueryPartyInviteInfoCallback.this.onFailure(AnonymousClass001.A0Y("queryPartyInviteInfo: Error retrieving party info: ", th));
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<PartyJoinDialogInfoQueryResponse> c28d) {
                    QueryPartyInviteInfoCallback.this.onSuccess(c28d);
                }
            });
        } catch (Exception e) {
            Log.e(TAG, "queryPartyInviteInfo: Exception", e);
            queryPartyInviteInfoCallback.onFailure(AnonymousClass001.A0Y("queryPartyInviteInfo: Exception: ", e));
        }
    }

    public static String extractCurrentPartyId(C28d<PartyJoinDialogInfoQueryResponse> c28d) {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(JoinPartyQueryHelper$$ExternalSyntheticLambda0.INSTANCE).map(JoinPartyQueryHelper$$ExternalSyntheticLambda7.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyJoinDialogInfoQueryResponse.Me) obj).getCurrentParty();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyJoinDialogInfoQueryResponse.Me.CurrentParty) obj).getId();
            }
        });
    }

    public static JoinDialogPartyInfo.InlineParty extractPartyInfo(C28d<PartyJoinDialogInfoQueryResponse> c28d) {
        JoinDialogPartyInfo.InlineParty inlineParty = (JoinDialogPartyInfo.InlineParty) Optional.ofNullable(c28d).map(JoinPartyQueryHelper$$ExternalSyntheticLambda0.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyJoinDialogInfoQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyJoinDialogInfoQueryResponse.Node) obj).asJoinDialogPartyInfo();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((JoinDialogPartyInfo) obj).asInlineParty();
            }
        }).orElse(null);
        return inlineParty == null ? (JoinDialogPartyInfo.InlineParty) C1Ge.A0c(null, Optional.ofNullable(c28d).map(JoinPartyQueryHelper$$ExternalSyntheticLambda0.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyJoinDialogInfoQueryResponse) obj).getDeeplinkTargetNode();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyJoinDialogInfoQueryResponse.DeeplinkTargetNode) obj).asJoinDialogPartyInfo();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinPartyQueryHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((JoinDialogPartyInfo) obj).asInlineParty();
            }
        }) : inlineParty;
    }

    public static PartyJoinDialogInfoQueryResponse.Me extractViewer(C28d<PartyJoinDialogInfoQueryResponse> c28d) {
        return (PartyJoinDialogInfoQueryResponse.Me) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(JoinPartyQueryHelper$$ExternalSyntheticLambda0.INSTANCE), JoinPartyQueryHelper$$ExternalSyntheticLambda7.INSTANCE);
    }
}

package com.oculus.partyqueryhelper;

import android.app.Application;
import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.socialtablet.util.HttpClientUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.parties.PartyInviteInfo;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryImpl;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse;
import com.oculus.graphql.oculus.parties.PartyInviteMeInfo;
import com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel$$ExternalSyntheticLambda4;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel$$ExternalSyntheticLambda0;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel$$ExternalSyntheticLambda1;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel$1$$ExternalSyntheticLambda1;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel$1$$ExternalSyntheticLambda2;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockViewModel$1$$ExternalSyntheticLambda3;
import com.oculus.partyqueryhelper.PartyQueryHelper;
import com.oculus.util.constants.OculusConstants;
import java.util.Optional;
import java.util.function.Function;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyQueryHelper {
    public static final String TAG = "PartyQueryHelper";
    public Context mContext;
    public GraphQLExecutor mGraphQLExecutor;
    public final UserAppScopedAuthHelper mOcAuthHelper;
    public final OkHttpClient mOkHttpClient;

    /* renamed from: com.oculus.partyqueryhelper.PartyQueryHelper$1, reason: invalid class name */
    public class AnonymousClass1 implements C05Q<C28d<PartyInviteInfoWithPartyIdQueryResponse>> {
        public final /* synthetic */ String val$partyId;
        public final /* synthetic */ String val$shouldTravelImmediately;
        public final /* synthetic */ String val$source;

        public AnonymousClass1(String str, String str2, String str3) {
            this.val$shouldTravelImmediately = str;
            this.val$partyId = str2;
            this.val$source = str3;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-partyqueryhelper-PartyQueryHelper$1, reason: not valid java name */
        public /* synthetic */ Boolean m963x661d6a53(PartyInviteMeInfo partyInviteMeInfo) {
            return Boolean.valueOf(PartyQueryHelper.this.shouldSkipJoinDialog(partyInviteMeInfo));
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-partyqueryhelper-PartyQueryHelper$1, reason: not valid java name */
        public /* synthetic */ Boolean m964x9fe80c32(PartyInviteInfo.InlineParty inlineParty) {
            return Boolean.valueOf(PartyQueryHelper.this.hasBlockedUsers(inlineParty));
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            C0P1.A04(PartyQueryHelper.TAG, "Error fetching user's join dialog nux flag", th);
            PartyLaunchHelper.joinParty(PartyQueryHelper.this.mContext, this.val$partyId, this.val$shouldTravelImmediately, this.val$source, false, false);
        }

        @Override // kotlin.C05Q
        public void onSuccess(C28d<PartyInviteInfoWithPartyIdQueryResponse> c28d) {
            Optional map = Optional.ofNullable(c28d).map(PartyBlockViewModel$1$$ExternalSyntheticLambda1.INSTANCE).map(PartyBlockViewModel$1$$ExternalSyntheticLambda3.INSTANCE).map(PartyBlockViewModel$1$$ExternalSyntheticLambda2.INSTANCE).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$1$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return PartyQueryHelper.AnonymousClass1.this.m963x661d6a53((PartyInviteMeInfo) obj);
                }
            });
            Boolean A0h = C1Gc.A0h();
            boolean A1Y = AnonymousClass001.A1Y(map.orElse(A0h));
            boolean A1Y2 = AnonymousClass001.A1Y(C1Ge.A0c(A0h, Optional.ofNullable(AnonymousClass001.A0R(Optional.ofNullable(c28d).map(PartyBlockViewModel$1$$ExternalSyntheticLambda1.INSTANCE).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$1$$ExternalSyntheticLambda4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithPartyIdQueryResponse) obj).getNode();
                }
            }).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$1$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithPartyIdQueryResponse.Node) obj).asPartyInviteInfo();
                }
            }), PartyQueryHelper$1$$ExternalSyntheticLambda2.INSTANCE)), new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$1$$ExternalSyntheticLambda0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return PartyQueryHelper.AnonymousClass1.this.m964x9fe80c32((PartyInviteInfo.InlineParty) obj);
                }
            }));
            String str = this.val$shouldTravelImmediately;
            if (str == null) {
                str = "false";
            }
            PartyLaunchHelper.joinParty(PartyQueryHelper.this.mContext, this.val$partyId, str, this.val$source, A1Y, A1Y2);
        }
    }

    /* renamed from: com.oculus.partyqueryhelper.PartyQueryHelper$2, reason: invalid class name */
    public class AnonymousClass2 implements C05Q<C28d<PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse>> {
        public final /* synthetic */ String val$deeplinkTargetId;
        public final /* synthetic */ String val$linkNonce;
        public final /* synthetic */ String val$shouldTravelImmediately;
        public final /* synthetic */ String val$source;

        public AnonymousClass2(String str, String str2, String str3, String str4) {
            this.val$shouldTravelImmediately = str;
            this.val$deeplinkTargetId = str2;
            this.val$linkNonce = str3;
            this.val$source = str4;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-partyqueryhelper-PartyQueryHelper$2, reason: not valid java name */
        public /* synthetic */ Boolean m965x661d6a54(PartyInviteMeInfo partyInviteMeInfo) {
            return Boolean.valueOf(PartyQueryHelper.this.shouldSkipJoinDialog(partyInviteMeInfo));
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-partyqueryhelper-PartyQueryHelper$2, reason: not valid java name */
        public /* synthetic */ Boolean m966x9fe80c33(PartyInviteInfo.InlineParty inlineParty) {
            return Boolean.valueOf(PartyQueryHelper.this.hasBlockedUsers(inlineParty));
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            C0P1.A04(PartyQueryHelper.TAG, "Error fetching user's join dialog nux flag", th);
            PartyLaunchHelper.joinParty(PartyQueryHelper.this.mContext, this.val$deeplinkTargetId, this.val$linkNonce, this.val$shouldTravelImmediately, this.val$source, false, false);
        }

        @Override // kotlin.C05Q
        public void onSuccess(C28d<PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse> c28d) {
            Optional map = Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$2$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C28t.A00(obj);
                }
            }).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$2$$ExternalSyntheticLambda6
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse) obj).getMe();
                }
            }).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$2$$ExternalSyntheticLambda4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me) obj).asPartyInviteMeInfo();
                }
            }).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$2$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return PartyQueryHelper.AnonymousClass2.this.m965x661d6a54((PartyInviteMeInfo) obj);
                }
            });
            Boolean A0h = C1Gc.A0h();
            boolean A1Y = AnonymousClass001.A1Y(map.orElse(A0h));
            boolean A1Y2 = AnonymousClass001.A1Y(C1Ge.A0c(A0h, Optional.ofNullable(AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$2$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C28t.A00(obj);
                }
            }).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$2$$ExternalSyntheticLambda5
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse) obj).getDeeplinkTargetNode();
                }
            }).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$2$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode) obj).asPartyInviteInfo();
                }
            }), PartyQueryHelper$1$$ExternalSyntheticLambda2.INSTANCE)), new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$2$$ExternalSyntheticLambda0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return PartyQueryHelper.AnonymousClass2.this.m966x9fe80c33((PartyInviteInfo.InlineParty) obj);
                }
            }));
            String str = this.val$shouldTravelImmediately;
            if (str == null) {
                str = "false";
            }
            PartyLaunchHelper.joinParty(PartyQueryHelper.this.mContext, this.val$deeplinkTargetId, this.val$linkNonce, str, this.val$source, A1Y, A1Y2);
        }
    }

    public void partyInviteWithDeeplinkTargetIdAndNonce(String str, String str2, @Nullable String str3, @Nullable String str4) {
        this.mGraphQLExecutor.fetchOculusResponse("partyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse", new PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl.Builder().setDeeplinkTargetId(str).setLinkNonce(str2).build(), new AnonymousClass2(str3, str, str2, str4));
    }

    public void partyInviteWithPartyId(String str, @Nullable String str2, @Nullable String str3) {
        this.mGraphQLExecutor.fetchOculusResponse("partyInviteInfoWithPartyIdQueryResponse", new PartyInviteInfoWithPartyIdQueryImpl.Builder().setPartyId(str).build(), new AnonymousClass1(str2, str, str3));
    }

    @VisibleForTesting
    public void setGraphQLExecutor(GraphQLExecutor graphQLExecutor) {
        this.mGraphQLExecutor = graphQLExecutor;
    }

    public PartyQueryHelper(Context context, Application application) {
        OkHttpClient buildClient = HttpClientUtil.buildClient(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
        this.mOkHttpClient = buildClient;
        UserAppScopedAuthHelper A0N = C1Ge.A0N(application, buildClient);
        this.mOcAuthHelper = A0N;
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        this.mGraphQLExecutor = graphQLExecutor;
        C1Ge.A0w(context, A0N, graphQLExecutor, buildClient);
        this.mContext = context;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean hasBlockedUsers(PartyInviteInfo.InlineParty inlineParty) {
        return !AnonymousClass001.A1Y(Optional.of(inlineParty).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty) obj).getPartyBlockedUsers();
            }
        }).map(new Function() { // from class: com.oculus.partyqueryhelper.PartyQueryHelper$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteInfo.InlineParty.PartyBlockedUsers) obj).getEdges();
            }
        }).map(JoinPartyViewModel$$ExternalSyntheticLambda4.INSTANCE).orElse(C1Gc.A0h()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean shouldSkipJoinDialog(PartyInviteMeInfo partyInviteMeInfo) {
        return AnonymousClass001.A1Y(Optional.of(partyInviteMeInfo).map(PartyBlockViewModel$$ExternalSyntheticLambda1.INSTANCE).map(PartyBlockViewModel$$ExternalSyntheticLambda0.INSTANCE).orElse(C1Gc.A0h()));
    }
}

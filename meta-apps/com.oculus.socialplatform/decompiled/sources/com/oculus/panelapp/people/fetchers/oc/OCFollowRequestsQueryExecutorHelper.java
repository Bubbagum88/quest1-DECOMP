package com.oculus.panelapp.people.fetchers.oc;

import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutorHelper;
import com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C17194Xx;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCFollowRequestsQueryExecutorHelper extends OCGraphQLExecutorHelper<OCFollowRequestsQueryResponse, Pair<Integer, List<SocialUser>>> {
    public static final String TAG = LoggingUtil.tag(OCFollowRequestsQueryExecutorHelper.class);

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public Pair<Integer, List<SocialUser>> processQueryResult(C28d<OCFollowRequestsQueryResponse> c28d) {
        String str;
        String str2;
        OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived followerRequestsReceived;
        if (c28d == null) {
            str = TAG;
            str2 = "Query returned null result!";
        } else {
            OCFollowRequestsQueryResponse oCFollowRequestsQueryResponse = (OCFollowRequestsQueryResponse) ((C28t) c28d).A00;
            if (oCFollowRequestsQueryResponse == null) {
                str = TAG;
                str2 = "Query returned empty OCFollowRequestsQueryResponse result!";
            } else {
                OCFollowRequestsQueryResponse.Me me = oCFollowRequestsQueryResponse.getMe();
                if (me != null && (followerRequestsReceived = me.getFollowerRequestsReceived()) != null) {
                    return new Pair<>(Integer.valueOf(followerRequestsReceived.getCount()), C17194Xx.A0N(new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCFollowRequestsQueryExecutorHelper$$ExternalSyntheticLambda0
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return OCFollowRequestsQueryExecutorHelper.buildSocialUserFromFollowRequests((OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser) obj);
                        }
                    }, getFollowRequests(followerRequestsReceived).stream()));
                }
                str = TAG;
                str2 = "Query returned null follow requests!";
            }
        }
        Log.e(str, str2);
        return new Pair<>(0, ImmutableList.of());
    }

    public OCFollowRequestsQueryExecutorHelper(OCGraphQLExecutor oCGraphQLExecutor) {
        super(oCGraphQLExecutor);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x007b, code lost:
    
        if (r13.getIsFacebookFriend() == false) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.panelapp.people.model.SimileSocialUser buildSocialUserFromFollowRequests(com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser r13) {
        /*
            java.lang.String r3 = r13.getUserId()
            java.lang.String r6 = r13.getDisplayName()
            java.lang.String r0 = r13.getProfileName()
            java.util.Optional r0 = java.util.Optional.ofNullable(r0)
            java.lang.String r1 = ""
            java.lang.Object r7 = r0.orElse(r1)
            java.lang.String r7 = (java.lang.String) r7
            java.lang.String r0 = r13.getProfileUsername()
            java.util.Optional r0 = java.util.Optional.ofNullable(r0)
            java.lang.Object r8 = r0.orElse(r1)
            java.lang.String r8 = (java.lang.String) r8
            java.lang.String r10 = getSocialUserPhotoUrl(r13)
            boolean r11 = r13.getCanViewerMessage()
            com.oculus.horizoncontent.social.SocialUser$UserRowType r12 = com.oculus.horizoncontent.social.SocialUser.UserRowType.FOLLOW_REQUEST
            r4 = 0
            com.oculus.panelapp.people.model.SimileSocialUser r2 = new com.oculus.panelapp.people.model.SimileSocialUser
            r5 = r4
            r9 = r4
            r2.<init>(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12)
            com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus r0 = r13.getFollowStatus()
            if (r0 == 0) goto L44
            com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus r0 = r13.getFollowStatus()
            r2.mFollowStatus = r0
        L44:
            com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum r0 = r13.getFriendStatus()
            if (r0 == 0) goto L5a
            com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum r0 = r13.getFriendStatus()
            java.lang.String r0 = r0.toString()
            com.oculus.horizoncontent.social.SocialUserFriendshipStatus r0 = com.oculus.horizoncontent.social.SocialUserFriendshipStatus.get(r0)
            if (r0 == 0) goto L5a
            r2.mFriendship = r0
        L5a:
            java.lang.String r0 = r13.getFacebookName()
            java.util.Optional r0 = java.util.Optional.ofNullable(r0)
            java.lang.Object r0 = r0.orElse(r4)
            java.lang.String r0 = (java.lang.String) r0
            r2.fbName = r0
            com.google.common.collect.ImmutableList r0 = r13.getInstagramUsernames()
            r2.igNames = r0
            boolean r0 = r13.hasIsFacebookFriend()
            if (r0 == 0) goto L7d
            boolean r1 = r13.getIsFacebookFriend()
            r0 = 1
            if (r1 != 0) goto L7e
        L7d:
            r0 = 0
        L7e:
            r2.isFBFriend = r0
            com.oculus.horizoncontent.social.SocialUserProfileType r0 = com.oculus.horizoncontent.social.SocialUserProfileType.OCULUS
            r2.mDisplayProfileType = r0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.fetchers.oc.OCFollowRequestsQueryExecutorHelper.buildSocialUserFromFollowRequests(com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse$Me$FollowerRequestsReceived$Edges$Node$InlineUser):com.oculus.panelapp.people.model.SimileSocialUser");
    }

    public static List<OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser> getFollowRequests(OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived followerRequestsReceived) {
        if (!followerRequestsReceived.hasCount() || followerRequestsReceived.getCount() == 0) {
            return ImmutableList.of();
        }
        return C17194Xx.A0S(new Predicate() { // from class: com.oculus.panelapp.people.fetchers.oc.OCFollowRequestsQueryExecutorHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, followerRequestsReceived.getEdges().stream().map(new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCFollowRequestsQueryExecutorHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges) obj).getNode();
            }
        }).filter(new Predicate() { // from class: com.oculus.panelapp.people.fetchers.oc.OCFollowRequestsQueryExecutorHelper$$ExternalSyntheticLambda4
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.people.fetchers.oc.OCFollowRequestsQueryExecutorHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node) obj).asInlineUser();
            }
        }));
    }

    public static String getSocialUserPhotoUrl(OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser inlineUser) {
        return (inlineUser.getProfilePhoto() == null || inlineUser.getProfilePhoto().getUri() == null) ? "" : inlineUser.getProfilePhoto().getUri();
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public String getTag() {
        return TAG;
    }

    @Override // com.oculus.graphql.executor.GraphQLExecutorHelper
    public /* bridge */ /* synthetic */ Object processQueryResult(C28d c28d) throws Throwable {
        return processQueryResult((C28d<OCFollowRequestsQueryResponse>) c28d);
    }
}

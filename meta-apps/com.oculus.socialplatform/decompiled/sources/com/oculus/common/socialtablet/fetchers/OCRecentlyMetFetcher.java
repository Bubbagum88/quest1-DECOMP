package com.oculus.common.socialtablet.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.models.FriendRequestSource;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.people.RecentlyMetQueryImpl;
import com.oculus.graphql.oculus.people.RecentlyMetQueryResponse;
import com.oculus.graphql.oculus.people.RecentlyMetQueryResponseImpl;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import java.util.List;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C17194Xx;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2IN;
import kotlin.C2UV;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCRecentlyMetFetcher {
    public static final FriendRequestSource FRIEND_REQUEST_SOURCE = FriendRequestSource.RECENTLY_MET_BLENDED_PEOPLE_TAB;
    public static final String TAG = LoggingUtil.tag(OCRecentlyMetFetcher.class);
    public final OCGraphQLExecutor mExecutor;

    public static /* synthetic */ StrangerSocialUser lambda$getSocialUser$2(String str, RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer peer) {
        try {
            RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser asInlineUser = peer.asInlineUser();
            SocialUserFriendshipStatus socialUserFriendshipStatus = (SocialUserFriendshipStatus) Optional.ofNullable(asInlineUser.getFriendStatus()).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return SocialUserFriendshipStatus.get(((GraphQLUserFriendStatusEnum) obj).toString());
                }
            }).orElse(SocialUserFriendshipStatus.UNKNOWN);
            StrangerSocialUser strangerSocialUser = new StrangerSocialUser(peer.getId(), asInlineUser.getProfileName(), asInlineUser.getProfileUsername(), peer.getName(), peer.getAlias(), C17194Xx.A0K(asInlineUser.getPresenceStatus()).toString(), (String) C1Ge.A0c(null, Optional.ofNullable(asInlineUser.getProfilePhoto()), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto) obj).getUri();
                }
            }), asInlineUser.getCanViewerMessage(), socialUserFriendshipStatus, FRIEND_REQUEST_SOURCE, str);
            strangerSocialUser.mFollowStatus = asInlineUser.getFollowStatus();
            strangerSocialUser.mProfileStatus = asInlineUser.getProfileStatus();
            strangerSocialUser.mFBName = (String) C1Ge.A0c(null, Optional.of(asInlineUser), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda6
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser) obj).getFacebookName();
                }
            });
            strangerSocialUser.mIGNames = C17194Xx.A0F(Optional.of(asInlineUser), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda7
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser) obj).getInstagramUsernames();
                }
            });
            strangerSocialUser.mIsFBFriend = C17194Xx.A0n(Optional.of(asInlineUser), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda5
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return OCRecentlyMetFetcher.lambda$getSocialUser$1((RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser) obj);
                }
            });
            strangerSocialUser.mDisplayProfileType = SocialUserProfileType.OCULUS;
            return strangerSocialUser;
        } catch (NullPointerException unused) {
            return null;
        }
    }

    public OCRecentlyMetFetcher(OCGraphQLExecutor oCGraphQLExecutor) {
        this.mExecutor = oCGraphQLExecutor;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public List<StrangerSocialUser> convertToSocialUser(@Nullable C28d<RecentlyMetQueryResponse> c28d) {
        return C17194Xx.A0S(new Predicate() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda14
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, getEdges(c28d).stream().map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                StrangerSocialUser socialUser;
                socialUser = OCRecentlyMetFetcher.this.getSocialUser((RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges) obj);
                return socialUser;
            }
        }));
    }

    private ImmutableList<? extends RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges> getEdges(@Nullable C28d<RecentlyMetQueryResponse> c28d) {
        return C17194Xx.A0F(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28t) ((C28d) obj)).A00;
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda13
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RecentlyMetQueryResponse) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda12
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RecentlyMetQueryResponse.Viewer) obj).getRecentlyMet();
            }
        }), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RecentlyMetQueryResponse.Viewer.RecentlyMet) obj).getEdges();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public StrangerSocialUser getSocialUser(RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges edges) {
        Optional map = Optional.of(edges).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges) obj).getNode();
            }
        });
        final String str = (String) map.map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node) obj).getContextString();
            }
        }).orElse(null);
        return (StrangerSocialUser) C1Ge.A0c(null, map.map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node) obj).getPeer();
            }
        }), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCRecentlyMetFetcher.lambda$getSocialUser$2(str, (RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer) obj);
            }
        });
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (r1.getIsFacebookFriend() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Boolean lambda$getSocialUser$1(com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser r1) {
        /*
            boolean r0 = r1.hasIsFacebookFriend()
            if (r0 == 0) goto Ld
            boolean r1 = r1.getIsFacebookFriend()
            r0 = 1
            if (r1 != 0) goto Le
        Ld:
            r0 = 0
        Le:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher.lambda$getSocialUser$1(com.oculus.graphql.oculus.people.RecentlyMetQueryResponse$Viewer$RecentlyMet$Edges$Node$Peer$InlineUser):java.lang.Boolean");
    }

    public void fetch(final Consumer<List<StrangerSocialUser>> consumer, final Consumer<Throwable> consumer2) {
        this.mExecutor.fetchOculusResponse("getOCRecentlyMet", C2IN.A00(C2UV.A00(), RecentlyMetQueryResponseImpl.class, RecentlyMetQueryImpl.QUERY_NAME), new C05Q<C28d<RecentlyMetQueryResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<RecentlyMetQueryResponse> c28d) {
                consumer.accept(OCRecentlyMetFetcher.this.convertToSocialUser(c28d));
            }
        });
    }
}

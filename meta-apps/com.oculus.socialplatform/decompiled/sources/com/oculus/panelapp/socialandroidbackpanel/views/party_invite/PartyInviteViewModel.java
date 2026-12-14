package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryImpl;
import com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse;
import com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationImpl;
import com.oculus.graphql.oculus.parties.PartyInviteMultipleMutationResponse;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.List;
import java.util.Optional;
import java.util.Set;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0v9;
import kotlin.C17194Xx;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class PartyInviteViewModel extends C3xn implements ViewModelLifecycle {
    public static final int INVITEE_MIN_LIMIT = 1;
    public static final String TAG = LoggingUtil.tag(PartyInviteViewModel.class);
    public Context mContext;
    public final SocialAndroidBackPanelApp mPanelApp;

    @Nullable
    public String mPartyId;
    public final C0v9<List<PartyInviteUser>> mAllFriends = new C0v9<>();
    public final List<String> mUsersToInvite = AnonymousClass001.A0m();
    public final List<String> mProxyUserIds = AnonymousClass001.A0m();
    public boolean mShouldShowListLoading = true;

    public interface SendInvitesCallback {
        void onError();

        void onSuccess();
    }

    private ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges> getVrInvitedUsersEdges(Optional<PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty> optional) {
        return C17194Xx.A0F(optional.map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty) obj).getVrInvitedUsers();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers) obj).getEdges();
            }
        });
    }

    private ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges> getVrPartyUsersEdges(Optional<PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty> optional) {
        return C17194Xx.A0F(optional.map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda12
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty) obj).getVrPartyUsers();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers) obj).getEdges();
            }
        });
    }

    private boolean isFollowModelEnabled() {
        return this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SIMILE_FRIEND2FOLLOWER_ENABLED) || SimileAccountUtil.isSimileAccount(this.mContext);
    }

    public void fetchFriends() {
        C2CT<PartyInviteFriendsQueryResponse> build = new PartyInviteFriendsQueryImpl.Builder().setProfileTypeFilter(ImmutableList.A07("FACEBOOK", "OCULUS")).setOrderBy(AnonymousClass000.A00(4)).build();
        MessengerVrQplClient qplClient = this.mPanelApp.getQplClient();
        if (qplClient != null) {
            qplClient.markerPoint(911227169, "party_invite_dialog_fetch_friends");
        }
        this.mPanelApp.mGraphQLExecutor.fetchOculusResponse("fetchOculusFriendsInfo", build, new C05Q<C28d<PartyInviteFriendsQueryResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                MessengerVrQplClient qplClient2 = PartyInviteViewModel.this.mPanelApp.getQplClient();
                if (qplClient2 != null) {
                    qplClient2.markerEndFail(911227169, "party_invite_dialog_friend_fetch_failed");
                }
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<PartyInviteFriendsQueryResponse> c28d) {
                PartyInviteViewModel.this.mAllFriends.A0A(PartyInviteViewModel.this.getFriendListFromGqlResult(c28d));
                PartyInviteViewModel.this.setIsListLoading(false);
                MessengerVrQplClient qplClient2 = PartyInviteViewModel.this.mPanelApp.getQplClient();
                if (qplClient2 != null) {
                    qplClient2.markerPoint(911227169, "party_invite_dialog_friends_fetched");
                }
            }
        });
    }

    @Bindable
    public String getDialogTitle() {
        boolean isDeviceConfigEnabled = this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.VR_GROUPS_M2);
        Context context = this.mContext;
        int i = R.string.party_invite_view_title;
        if (isDeviceConfigEnabled) {
            i = R.string.create_group_call_title;
        }
        return context.getString(i);
    }

    public List<String> getEpouIds() {
        return ImmutableList.A0A(this.mProxyUserIds);
    }

    @Bindable
    public boolean getIsPrimaryButtonEnabled() {
        return this.mUsersToInvite.size() >= 1;
    }

    public boolean isSelected(String str) {
        return this.mUsersToInvite.contains(str);
    }

    public void selectUserToInvite(@Nullable String str, @Nullable String str2) {
        if (str != null) {
            boolean contains = this.mUsersToInvite.contains(str);
            List<String> list = this.mUsersToInvite;
            if (contains) {
                list.remove(str);
                this.mProxyUserIds.remove(str2);
            } else {
                list.add(str);
                this.mProxyUserIds.add(str2);
            }
            notifyPropertyChanged(BR.isPrimaryButtonEnabled);
        }
    }

    public void sendInvites(final SendInvitesCallback sendInvitesCallback) {
        String str = this.mPartyId;
        if (str == null) {
            Log.e(TAG, "Not sending invites. Party ID is null.");
        } else {
            this.mPanelApp.mGraphQLExecutor.fetchOculusResponse("partyInviteMultipleMutation", new PartyInviteMultipleMutationImpl.Builder().setPartyId(str).setInvitedUserIds(ImmutableList.A0A(this.mUsersToInvite)).build(), new C05Q<C28d<PartyInviteMultipleMutationResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel.2
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    Log.e(PartyInviteViewModel.TAG, "sendInvites onFailure", th);
                    sendInvitesCallback.onError();
                }

                /* renamed from: onSuccess, reason: avoid collision after fix types in other method */
                public void onSuccess2(C28d<PartyInviteMultipleMutationResponse> c28d) {
                    sendInvitesCallback.onSuccess();
                }

                @Override // kotlin.C05Q
                public /* bridge */ /* synthetic */ void onSuccess(C28d<PartyInviteMultipleMutationResponse> c28d) {
                    sendInvitesCallback.onSuccess();
                }
            });
        }
    }

    public void setIsListLoading(boolean z) {
        this.mShouldShowListLoading = z;
        notifyPropertyChanged(BR.shouldShowListLoading);
    }

    public PartyInviteViewModel(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, @Nullable String str) {
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mPartyId = str;
    }

    private Optional<PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty> getCurrentParty(C28d<PartyInviteFriendsQueryResponse> c28d) {
        return Optional.ofNullable(c28d).map(PartyInviteViewModel$$ExternalSyntheticLambda0.INSTANCE).map(PartyInviteViewModel$$ExternalSyntheticLambda19.INSTANCE).map(PartyInviteViewModel$$ExternalSyntheticLambda18.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda16
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User) obj).getVrCurrentParty();
            }
        });
    }

    private PartyInviteFriendsQueryResponse.Viewer.User getUser(C28d<PartyInviteFriendsQueryResponse> c28d) {
        return (PartyInviteFriendsQueryResponse.Viewer.User) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(PartyInviteViewModel$$ExternalSyntheticLambda0.INSTANCE).map(PartyInviteViewModel$$ExternalSyntheticLambda19.INSTANCE), PartyInviteViewModel$$ExternalSyntheticLambda18.INSTANCE);
    }

    private Set<String> getVrCurrentPartyMembers(ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges> immutableList) {
        return C17194Xx.A0U(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda22
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, immutableList.stream().map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartyInviteViewModel.lambda$getVrCurrentPartyMembers$1((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges) obj);
            }
        }));
    }

    private Set<String> getVrInvitedUsers(ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges> immutableList) {
        return C17194Xx.A0U(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda23
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, immutableList.stream().map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartyInviteViewModel.lambda$getVrInvitedUsers$0((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges) obj);
            }
        }));
    }

    public static /* synthetic */ boolean lambda$getBlendedFollowersAndFollowingPartyInviteUsers$2(Set set, Set set2, PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges edges) {
        return (edges.getNode() == null || edges.getNode().getId() == null || set.contains(edges.getNode().getId()) || set2.contains(edges.getNode().getId())) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x007e, code lost:
    
        if (r1.asInlineUser().getPresenceStatus().equals(com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus.ONLINE) == false) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUser lambda$getBlendedFollowersAndFollowingPartyInviteUsers$3(com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges r2) {
        /*
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node r1 = r2.getNode()
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUser r2 = new com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUser
            r2.<init>()
            if (r1 == 0) goto L83
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            if (r0 == 0) goto L83
            java.lang.String r0 = r1.getId()
            r2.id = r0
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            java.lang.String r0 = r0.getProfileUsername()
            r2.ocName = r0
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser$FbProfile r0 = r0.getFbProfile()
            if (r0 == 0) goto L39
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser$FbProfile r0 = r0.getFbProfile()
            java.lang.String r0 = r0.getName()
            r2.fbName = r0
        L39:
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser$ProfilePicture r0 = r0.getProfilePicture()
            if (r0 == 0) goto L51
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser$ProfilePicture r0 = r0.getProfilePicture()
            java.lang.String r0 = r0.getUri()
            r2.profilePicture = r0
        L51:
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            java.lang.String r0 = r0.getProxyUserId()
            if (r0 == 0) goto L65
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            java.lang.String r0 = r0.getProxyUserId()
            r2.proxyUserId = r0
        L65:
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus r0 = r0.getPresenceStatus()
            if (r0 == 0) goto L80
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges$Node$InlineUser r0 = r1.asInlineUser()
            com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus r1 = r0.getPresenceStatus()
            com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus r0 = com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus.ONLINE
            boolean r1 = r1.equals(r0)
            r0 = 1
            if (r1 != 0) goto L81
        L80:
            r0 = 0
        L81:
            r2.isOnline = r0
        L83:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel.lambda$getBlendedFollowersAndFollowingPartyInviteUsers$3(com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$BlendedFollowersAndFollowing$Edges):com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUser");
    }

    public static /* synthetic */ String lambda$getVrCurrentPartyMembers$1(PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges edges) {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(edges).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges) obj).getNode();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges.Node) obj).getId();
            }
        });
    }

    public static /* synthetic */ boolean lambda$getVrFriendPartyInviteUsers$4(Set set, Set set2, PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges edges) {
        return (edges.getNode() == null || edges.getNode().getId() == null || set.contains(edges.getNode().getId()) || set2.contains(edges.getNode().getId())) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x003e, code lost:
    
        if (r1.getVrPresenceStatus().equals(com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus.ONLINE) == false) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUser lambda$getVrFriendPartyInviteUsers$5(com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges r2) {
        /*
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$VrFriends$Edges$Node r1 = r2.getNode()
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUser r2 = new com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUser
            r2.<init>()
            if (r1 == 0) goto L43
            java.lang.String r0 = r1.getId()
            r2.id = r0
            java.lang.String r0 = r1.getVrAlias()
            r2.ocName = r0
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$VrFriends$Edges$Node$FbProfile r0 = r1.getFbProfile()
            if (r0 == 0) goto L27
            com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$VrFriends$Edges$Node$FbProfile r0 = r1.getFbProfile()
            java.lang.String r0 = r0.getName()
            r2.fbName = r0
        L27:
            java.lang.String r0 = r1.getVrProfilePicture()
            r2.profilePicture = r0
            com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus r0 = r1.getVrPresenceStatus()
            if (r0 == 0) goto L40
            com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus r1 = r1.getVrPresenceStatus()
            com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus r0 = com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus.ONLINE
            boolean r1 = r1.equals(r0)
            r0 = 1
            if (r1 != 0) goto L41
        L40:
            r0 = 0
        L41:
            r2.isOnline = r0
        L43:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel.lambda$getVrFriendPartyInviteUsers$5(com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse$Viewer$User$VrFriends$Edges):com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUser");
    }

    public static /* synthetic */ String lambda$getVrInvitedUsers$0(PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges edges) {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(edges).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges) obj).getNode();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node) obj).getId();
            }
        });
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    public C0v9<List<PartyInviteUser>> getAllFriends() {
        return this.mAllFriends;
    }

    @VisibleForTesting
    public List<PartyInviteUser> getBlendedFollowersAndFollowingPartyInviteUsers(PartyInviteFriendsQueryResponse.Viewer.User user, final Set<String> set, final Set<String> set2) {
        ImmutableList immutableList = (ImmutableList) AnonymousClass001.A0R(Optional.ofNullable(user).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda15
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User) obj).getBlendedFollowersAndFollowing();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing) obj).getEdges();
            }
        });
        if (immutableList == null) {
            return AnonymousClass001.A0m();
        }
        return (List) C17194Xx.A0N(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartyInviteViewModel.lambda$getBlendedFollowersAndFollowingPartyInviteUsers$3((PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges) obj);
            }
        }, immutableList.stream().filter(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda20
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return PartyInviteViewModel.lambda$getBlendedFollowersAndFollowingPartyInviteUsers$2(set2, set, (PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges) obj);
            }
        }));
    }

    @VisibleForTesting
    public List<PartyInviteUser> getFriendListFromGqlResult(C28d<PartyInviteFriendsQueryResponse> c28d) {
        PartyInviteFriendsQueryResponse.Viewer.User user = getUser(c28d);
        Optional<PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty> currentParty = getCurrentParty(c28d);
        Set<String> vrInvitedUsers = getVrInvitedUsers(getVrInvitedUsersEdges(currentParty));
        Set<String> vrCurrentPartyMembers = getVrCurrentPartyMembers(getVrPartyUsersEdges(currentParty));
        return isFollowModelEnabled() ? getBlendedFollowersAndFollowingPartyInviteUsers(user, vrInvitedUsers, vrCurrentPartyMembers) : getVrFriendPartyInviteUsers(user, vrInvitedUsers, vrCurrentPartyMembers);
    }

    @Nullable
    public String getPartyId() {
        return this.mPartyId;
    }

    @Bindable
    public boolean getShouldShowListLoading() {
        return this.mShouldShowListLoading;
    }

    public List<String> getUsersToInvite() {
        return this.mUsersToInvite;
    }

    @VisibleForTesting
    public List<PartyInviteUser> getVrFriendPartyInviteUsers(PartyInviteFriendsQueryResponse.Viewer.User user, final Set<String> set, final Set<String> set2) {
        ImmutableList immutableList = (ImmutableList) AnonymousClass001.A0R(Optional.ofNullable(user).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda17
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User) obj).getVrFriends();
            }
        }), new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda14
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PartyInviteFriendsQueryResponse.Viewer.User.VrFriends) obj).getEdges();
            }
        });
        if (immutableList == null) {
            return AnonymousClass001.A0m();
        }
        return (List) C17194Xx.A0N(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda13
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartyInviteViewModel.lambda$getVrFriendPartyInviteUsers$5((PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges) obj);
            }
        }, immutableList.stream().filter(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel$$ExternalSyntheticLambda21
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return PartyInviteViewModel.lambda$getVrFriendPartyInviteUsers$4(set2, set, (PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges) obj);
            }
        }));
    }
}

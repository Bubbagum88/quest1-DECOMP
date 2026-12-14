package com.oculus.presence.modules.party;

import X.AbstractC00620gb;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import X.C0PR;
import X.C1Ld;
import X.C1Lp;
import X.C1Lu;
import X.C1MK;
import X.C1MN;
import X.C1MX;
import X.C1Mw;
import X.InterfaceC001200u;
import android.content.Context;
import android.os.IBinder;
import android.os.RemoteException;
import android.text.TextUtils;
import androidx.core.app.NotificationCompat;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.graphql.oculus.enums.GraphQLGroupLaunchProposalResponse;
import com.oculus.graphql.oculus.enums.GraphQLGroupLaunchState;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLOCMicrophoneChannelSelection;
import com.oculus.graphql.oculus.enums.GraphQLPartyType;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLVRPresenceStatusDefinitionDeeplinkability;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.presence.party.BlockedUserFragment;
import com.oculus.graphql.oculus.presence.party.BlockedUserFragmentImpl;
import com.oculus.graphql.oculus.presence.party.CreatePartyMutationImpl;
import com.oculus.graphql.oculus.presence.party.CreatePartyMutationResponse;
import com.oculus.graphql.oculus.presence.party.CreatePartyMutationResponseImpl;
import com.oculus.graphql.oculus.presence.party.CurrentPartyInfoLiveQueryImpl;
import com.oculus.graphql.oculus.presence.party.CurrentPartyInfoLiveQueryResponse;
import com.oculus.graphql.oculus.presence.party.CurrentPartyInfoLiveQueryResponseImpl;
import com.oculus.graphql.oculus.presence.party.PartyInfoFragment;
import com.oculus.graphql.oculus.presence.party.PartyInfoFragmentImpl;
import com.oculus.graphql.oculus.presence.party.SocialUserFragment;
import com.oculus.graphql.oculus.presence.party.SocialUserFragmentImpl;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.modulemanager.ModuleManager;
import com.oculus.presence.modules.graphqlexecutor.GraphQLExecutorModule;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule;
import com.oculus.presence.presencestate.IPresenceStateListener;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.home.AnchoredHome;
import com.oculus.presence.stable.party.GroupLaunchProposalResponse;
import com.oculus.presence.stable.party.GroupLaunchState;
import com.oculus.presence.stable.party.IParty;
import com.oculus.presence.stable.party.JoinPolicyType;
import com.oculus.presence.stable.party.MicrophoneButtonState;
import com.oculus.presence.stable.party.PartyActivity;
import com.oculus.presence.stable.party.PartyFields;
import com.oculus.presence.stable.party.PartyGroupLaunchUser;
import com.oculus.presence.stable.party.PartyType;
import com.oculus.presence.stable.party.PartyUser;
import com.oculus.presence.stable.party.UserInvite;
import com.oculus.presence.stable.party.VrApplication;
import com.oculus.presence.stable.party.VrPresenceStatusDefinitionDeeplinkability;
import com.oculus.presence.stable.user.ProfilePhoto;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Optional;
import java.util.concurrent.ExecutionException;
import java.util.function.Function;
import java.util.function.Supplier;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class PartyGraphQLManager implements AutoCloseable {
    public static final ImmutableMap GRAPHQL_TO_JAVA_ENUM_CLASS_MAP;
    public static final int UNSET_OR_UNRECOGNIZED_ENUM_VALUE = 0;
    public Context mContext;
    public Party mCurrentParty;
    public GraphQLDataListener mGraphQLDataListener;
    public final GraphQLExecutorModule mGraphQLExecutorModule;
    public final IModule.IStatusListener mGraphQLExecutorModuleListener;
    public C1Ld mLiveQuerySubscriptionToken;
    public final Object mLock;
    public ICancelableGraphQLQueryExecutor mOcGraphQLExecutor;
    public C1Lp mRealtimeGraphQLExecutor;
    public final RichPresenceManagerModule mRichPresenceManagerModule;
    public HashMap mUserPresenceListeners;

    /* renamed from: com.oculus.presence.modules.party.PartyGraphQLManager$3, reason: invalid class name */
    public class AnonymousClass3 extends IPresenceStateListener.Stub {
        public AnonymousClass3() {
        }

        @Override // com.oculus.presence.presencestate.IPresenceStateListener
        public final void A4l(long j, User user) {
            synchronized (PartyGraphQLManager.this.mLock) {
                PartyGraphQLManager partyGraphQLManager = PartyGraphQLManager.this;
                Party party = partyGraphQLManager.mCurrentParty;
                if (party == null) {
                    C02000zV.A1K(PartyGraphQLManager.class, "Current party was null when onUserPresenceStateChanged was called.");
                    PartyGraphQLManager.this.createUserPresenceListeners(null);
                } else {
                    PartyFields partyFields = party.mPartyData;
                    PartyUser[] partyUserArr = partyFields.partyUsers;
                    int length = partyUserArr.length;
                    int i = 0;
                    while (true) {
                        if (i >= length) {
                            break;
                        }
                        PartyUser partyUser = partyUserArr[i];
                        if (j == partyUser.user.id) {
                            User user2 = partyUser.user;
                            if (user2 != null) {
                                GraphQLDataListener graphQLDataListener = partyGraphQLManager.mGraphQLDataListener;
                                if (graphQLDataListener == null) {
                                    C02000zV.A1K(PartyGraphQLManager.class, "Current party was not null but the GraphQLDataListener was null when onUserPresenceStateChanged was called.");
                                } else {
                                    user2.presenceState = user.presenceState;
                                    graphQLDataListener.callNativeOnGraphQLDataUpdate(party);
                                }
                            }
                        } else {
                            i++;
                        }
                    }
                    partyGraphQLManager.createUserPresenceListeners(partyFields);
                }
            }
        }
    }

    public class Party extends IParty.Stub {
        public PartyFields mPartyData;

        public Party(PartyFields partyFields) {
            this.mPartyData = partyFields;
        }

        @Override // com.oculus.presence.stable.party.IParty
        public final PartyFields A1z() {
            return this.mPartyData;
        }

        @Override // com.oculus.presence.stable.party.IParty
        public final long A2Q() {
            return this.mPartyData.id;
        }
    }

    private int convertFromGraphQLEnumToJavaEnum(Enum r5) {
        int i = 0;
        if (r5 == null) {
            return 0;
        }
        Class cls = (Class) GRAPHQL_TO_JAVA_ENUM_CLASS_MAP.getOrDefault(r5.getClass(), null);
        String name = r5.name();
        if (cls != null && !TextUtils.isEmpty(name)) {
            try {
                i = cls.getDeclaredField(name).getInt(cls);
                return i;
            } catch (IllegalAccessException | IllegalArgumentException | NoSuchFieldException unused) {
            }
        }
        return i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private User convertFromSocialUserFragmentToUser(SocialUserFragment socialUserFragment) {
        if (socialUserFragment == 0) {
            return null;
        }
        User user = new User();
        C1Lu c1Lu = (C1Lu) socialUserFragment;
        Enum A08 = c1Lu.A08(GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "follow_status");
        Enum A082 = c1Lu.A08(GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "profile_status");
        Enum A083 = c1Lu.A08(GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "friend_status");
        user.id = C1Lu.A01(c1Lu, "id");
        user.epouId = C1Lu.A01(c1Lu, "proxy_user_id");
        user.name = c1Lu.A09("name");
        user.alias = c1Lu.A09("alias");
        user.followStatus = A08 == null ? null : A08.toString();
        user.profileStatus = A082 == null ? null : A082.toString();
        user.friendStatus = A083 != null ? A083.toString() : null;
        user.isBlockedByViewer = c1Lu.mRawModel.optBoolean("is_blocked_by_viewer");
        user.canViewerMessage = c1Lu.mRawModel.optBoolean("can_viewer_message");
        user.profilePhoto = convertFromProfilePhoto((SocialUserFragment.ProfilePhoto) c1Lu.A06(SocialUserFragmentImpl.ProfilePhoto.class, "profile_photo"));
        return user;
    }

    public class CreateOrJoinPartyResult {
        public IBinder mPartyBinder;
        public String mPartyDoorId;

        public CreateOrJoinPartyResult(String str, IBinder iBinder) {
            this.mPartyDoorId = str;
            this.mPartyBinder = iBinder;
        }
    }

    static {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put(GraphQLGroupLaunchProposalResponse.class, GroupLaunchProposalResponse.class);
        builder.put(GraphQLGroupLaunchState.class, GroupLaunchState.class);
        builder.put(GraphQLJoinPolicy.class, JoinPolicyType.class);
        builder.put(GraphQLPartyType.class, PartyType.class);
        builder.put(GraphQLOCMicrophoneChannelSelection.class, MicrophoneButtonState.class);
        builder.put(GraphQLVRPresenceStatusDefinitionDeeplinkability.class, VrPresenceStatusDefinitionDeeplinkability.class);
        GRAPHQL_TO_JAVA_ENUM_CLASS_MAP = builder.build();
    }

    public PartyGraphQLManager(Context context) {
        this(context, (RichPresenceManagerModule) ModuleManager.getModule(RichPresenceManagerModule.class));
    }

    /* JADX WARN: Multi-variable type inference failed */
    private UserInvite[] convertFromInvitedUsersToUserInvites(PartyInfoFragment partyInfoFragment) {
        ImmutableList immutableList = (ImmutableList) C1Lu.A04((C1Lu) partyInfoFragment, PartyInfoFragmentImpl.InvitedUsers.class, "invited_users").map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$OGvZAbPW4qagcs5NxUenMng6OYk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((PartyInfoFragment.InvitedUsers) obj)).A07(PartyInfoFragmentImpl.InvitedUsers.Edges.class, "edges");
            }
        }).orElse(null);
        if (immutableList == null) {
            return new UserInvite[0];
        }
        UserInvite[] userInviteArr = new UserInvite[immutableList.size()];
        for (int i = 0; i < immutableList.size(); i++) {
            userInviteArr[i] = new UserInvite();
            userInviteArr[i].sender = ((C1Lu) ((PartyInfoFragment.InvitedUsers.Edges) immutableList.get(i))).A09(NotificationCompat.MessagingStyle.Message.KEY_SENDER);
            SocialUserFragment socialUserFragment = (SocialUserFragment) C02000zV.A0n(C1Lu.A04((C1Lu) ((PartyInfoFragment.InvitedUsers.Edges) immutableList.get(i)), PartyInfoFragmentImpl.InvitedUsers.Edges.Node.class, "node"), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$IRRqtBC2-v7nCWgr__UQjXY3iYk
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return new SocialUserFragmentImpl(((C1Lu) ((PartyInfoFragment.InvitedUsers.Edges.Node) obj)).mRawModel);
                }
            });
            UserInvite userInvite = userInviteArr[i];
            User convertFromSocialUserFragmentToUser = convertFromSocialUserFragmentToUser(socialUserFragment);
            C0PR.A01(convertFromSocialUserFragmentToUser, "User should not be null for UserInvite edge in GraphQL response");
            userInvite.user = convertFromSocialUserFragmentToUser;
        }
        return userInviteArr;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    public PartyFields convertFromLiveQueryPartyIntoPartyFields(PartyInfoFragment partyInfoFragment) {
        PartyFields partyFields = new PartyFields();
        C1Lu c1Lu = (C1Lu) partyInfoFragment;
        C0PR.A00(c1Lu.A09("id"));
        partyFields.id = C1Lu.A01(c1Lu, "id");
        String str = (String) C1Lu.A04(c1Lu, PartyInfoFragmentImpl.CallDoor.class, "call_door").map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$QXzs7sGCA9fzu_5DBC2iM57RD7g
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C1Lu.A03((PartyInfoFragment.CallDoor) obj);
            }
        }).orElse(null);
        partyFields.doorId = str;
        C0PR.A00(str);
        String str2 = (String) C02000zV.A0n(C1Lu.A04(c1Lu, PartyInfoFragmentImpl.AnchoredHomeInstance.class, "anchored_home_instance"), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$NZCjcXmmUp_eUVJQ68E9D7Sek2k
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C1Lu.A03((PartyInfoFragment.AnchoredHomeInstance) obj);
            }
        });
        if (str2 != null) {
            AnchoredHome anchoredHome = new AnchoredHome();
            partyFields.anchoredHome = anchoredHome;
            anchoredHome.id = Long.parseLong(str2);
        }
        partyFields.onlyQuestUsers = c1Lu.mRawModel.optBoolean("only_quest_users");
        partyFields.joinPolicy = convertFromGraphQLEnumToJavaEnum((GraphQLJoinPolicy) c1Lu.A08(GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "join_policy"));
        partyFields.partyType = convertFromGraphQLEnumToJavaEnum((GraphQLPartyType) c1Lu.A08(GraphQLPartyType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "party_type"));
        partyFields.hasActiveLinkSharing = c1Lu.mRawModel.optBoolean("has_active_link_sharing");
        partyFields.maxSize = c1Lu.mRawModel.optInt("max_size");
        partyFields.invitedUsers = convertFromInvitedUsersToUserInvites(partyInfoFragment);
        partyFields.partyUsers = convertFromPartyUsersToPartyUsers(partyInfoFragment);
        SocialUserFragment socialUserFragment = (SocialUserFragment) C02000zV.A0n(C1Lu.A04(c1Lu, PartyInfoFragmentImpl.PartyLeader.class, "party_leader"), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$pFMlwyiy3AA-gIq7QjRC81aZMbA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return new SocialUserFragmentImpl(((C1Lu) ((PartyInfoFragment.PartyLeader) obj)).mRawModel);
            }
        });
        if (partyFields.partyUsers.length > 0) {
            C0PR.A01(socialUserFragment, "Party Leader should not be null if party has users");
        }
        partyFields.partyLeader = convertFromSocialUserFragmentToUser(socialUserFragment);
        partyFields.partyBlockedUsers = convertFromPartyBlockedUsersToUsers(partyInfoFragment);
        partyFields.partyBlockedInvitedUsers = convertFromPartyBlockedInvitedUsersToUsers(partyInfoFragment);
        partyFields.maxSize = c1Lu.mRawModel.optInt("max_size");
        partyFields.partyActivity = convertToPartyActivity(partyInfoFragment);
        return partyFields;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private User[] convertFromPartyBlockedInvitedUsersToUsers(PartyInfoFragment partyInfoFragment) {
        ImmutableList immutableList = (ImmutableList) C1Lu.A04((C1Lu) partyInfoFragment, PartyInfoFragmentImpl.PartyBlockedInvitedUsers.class, "party_blocked_invited_users").map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$JojeEPg7LHrJqln0z9csTBgWQFA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((PartyInfoFragment.PartyBlockedInvitedUsers) obj)).A07(PartyInfoFragmentImpl.PartyBlockedInvitedUsers.Edges.class, "edges");
            }
        }).orElse(null);
        if (immutableList == null) {
            return new User[0];
        }
        User[] userArr = new User[immutableList.size()];
        for (int i = 0; i < immutableList.size(); i++) {
            userArr[i] = new User();
            Object obj = (BlockedUserFragment) C02000zV.A0n(C1Lu.A04((C1Lu) ((PartyInfoFragment.PartyBlockedInvitedUsers.Edges) immutableList.get(i)), PartyInfoFragmentImpl.PartyBlockedInvitedUsers.Edges.Node.class, "node"), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$IkZ59WLZOm_zNsdjonEJoCD7ctA
                @Override // java.util.function.Function
                public final Object apply(Object obj2) {
                    return new BlockedUserFragmentImpl(((C1Lu) ((PartyInfoFragment.PartyBlockedInvitedUsers.Edges.Node) obj2)).mRawModel);
                }
            });
            C1Lu c1Lu = (C1Lu) obj;
            userArr[i].id = C1Lu.A01(c1Lu, "id");
            userArr[i].alias = c1Lu.A09("alias");
        }
        return userArr;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private User[] convertFromPartyBlockedUsersToUsers(PartyInfoFragment partyInfoFragment) {
        ImmutableList immutableList = (ImmutableList) C1Lu.A04((C1Lu) partyInfoFragment, PartyInfoFragmentImpl.PartyBlockedUsers.class, "party_blocked_users").map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$kgXHR6w2C_CEt9wxAYBO1dl_IZM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((PartyInfoFragment.PartyBlockedUsers) obj)).A07(PartyInfoFragmentImpl.PartyBlockedUsers.Edges.class, "edges");
            }
        }).orElse(null);
        if (immutableList == null) {
            return new User[0];
        }
        User[] userArr = new User[immutableList.size()];
        for (int i = 0; i < immutableList.size(); i++) {
            userArr[i] = new User();
            Object obj = (BlockedUserFragment) C02000zV.A0n(C1Lu.A04((C1Lu) ((PartyInfoFragment.PartyBlockedUsers.Edges) immutableList.get(i)), PartyInfoFragmentImpl.PartyBlockedUsers.Edges.Node.class, "node"), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$h6ZvUExr3Qse6MD0JlFsmGSoy_c
                @Override // java.util.function.Function
                public final Object apply(Object obj2) {
                    return new BlockedUserFragmentImpl(((C1Lu) ((PartyInfoFragment.PartyBlockedUsers.Edges.Node) obj2)).mRawModel);
                }
            });
            if (obj != null) {
                C1Lu c1Lu = (C1Lu) obj;
                userArr[i].id = C1Lu.A01(c1Lu, "id");
                userArr[i].alias = c1Lu.A09("alias");
            }
        }
        return userArr;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private PartyGroupLaunchUser[] convertFromPartyGroupLaunchUsersToPartyGroupLaunchUsers(PartyInfoFragment.PartyGroupLaunch partyGroupLaunch) {
        ImmutableList immutableList = (ImmutableList) C1Lu.A04((C1Lu) partyGroupLaunch, PartyInfoFragmentImpl.PartyGroupLaunch.Users.class, "users").map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$vSNoi0mi7mzbFHCn0PUAtFAViYg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((PartyInfoFragment.PartyGroupLaunch.Users) obj)).A07(PartyInfoFragmentImpl.PartyGroupLaunch.Users.Edges.class, "edges");
            }
        }).orElse(null);
        if (immutableList == null) {
            return new PartyGroupLaunchUser[0];
        }
        PartyGroupLaunchUser[] partyGroupLaunchUserArr = new PartyGroupLaunchUser[immutableList.size()];
        for (int i = 0; i < immutableList.size(); i++) {
            partyGroupLaunchUserArr[i] = new PartyGroupLaunchUser();
            partyGroupLaunchUserArr[i].groupLaunchProposalResponse = convertFromGraphQLEnumToJavaEnum((GraphQLGroupLaunchProposalResponse) ((C1Lu) ((PartyInfoFragment.PartyGroupLaunch.Users.Edges) immutableList.get(i))).A08(GraphQLGroupLaunchProposalResponse.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "proposal_response"));
            SocialUserFragment socialUserFragment = (SocialUserFragment) C02000zV.A0n(C1Lu.A04((C1Lu) ((PartyInfoFragment.PartyGroupLaunch.Users.Edges) immutableList.get(i)), PartyInfoFragmentImpl.PartyGroupLaunch.Users.Edges.Node.class, "node").map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$c5JdQt0uasgZdlv5vbLvq5u0G7Q
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    C1Lu c1Lu = (C1Lu) ((PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node) obj);
                    if (C1Lu.A00(c1Lu) != 2645995) {
                        return null;
                    }
                    return new PartyInfoFragmentImpl.PartyGroupLaunch.Users.Edges.Node.InlineUser(c1Lu.mRawModel);
                }
            }), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$dqqVfBU3o1_pOomCbIc3HCndNYo
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return new SocialUserFragmentImpl(((C1Lu) ((PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node.InlineUser) obj)).mRawModel);
                }
            });
            PartyGroupLaunchUser partyGroupLaunchUser = partyGroupLaunchUserArr[i];
            User convertFromSocialUserFragmentToUser = convertFromSocialUserFragmentToUser(socialUserFragment);
            C0PR.A01(convertFromSocialUserFragmentToUser, "User should not be null for PartyGroupLaunchUser edge in GraphQL response");
            partyGroupLaunchUser.user = convertFromSocialUserFragmentToUser;
        }
        return partyGroupLaunchUserArr;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private PartyUser[] convertFromPartyUsersToPartyUsers(PartyInfoFragment partyInfoFragment) {
        ImmutableList immutableList = (ImmutableList) C1Lu.A04((C1Lu) partyInfoFragment, PartyInfoFragmentImpl.PartyUsers.class, "party_users").map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$Hf7krFzkLqwsevMNWwLKfQ_NVp8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((PartyInfoFragment.PartyUsers) obj)).A07(PartyInfoFragmentImpl.PartyUsers.Edges.class, "edges");
            }
        }).orElse(null);
        if (immutableList == null) {
            return new PartyUser[0];
        }
        PartyUser[] partyUserArr = new PartyUser[immutableList.size()];
        for (int i = 0; i < immutableList.size(); i++) {
            partyUserArr[i] = new PartyUser();
            partyUserArr[i].microphoneButtonState = convertFromGraphQLEnumToJavaEnum((GraphQLOCMicrophoneChannelSelection) ((C1Lu) ((PartyInfoFragment.PartyUsers.Edges) immutableList.get(i))).A08(GraphQLOCMicrophoneChannelSelection.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "microphone_channel_selection"));
            SocialUserFragment socialUserFragment = (SocialUserFragment) C02000zV.A0n(C1Lu.A04((C1Lu) ((PartyInfoFragment.PartyUsers.Edges) immutableList.get(i)), PartyInfoFragmentImpl.PartyUsers.Edges.Node.class, "node"), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$zE-LBHyxgePTNz3Ox8W1vq1MXSk
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return new SocialUserFragmentImpl(((C1Lu) ((PartyInfoFragment.PartyUsers.Edges.Node) obj)).mRawModel);
                }
            });
            PartyUser partyUser = partyUserArr[i];
            User convertFromSocialUserFragmentToUser = convertFromSocialUserFragmentToUser(socialUserFragment);
            C0PR.A01(convertFromSocialUserFragmentToUser, "User should not be null for PartyUser edge in GraphQL response");
            partyUser.user = convertFromSocialUserFragmentToUser;
        }
        return partyUserArr;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private ProfilePhoto convertFromProfilePhoto(SocialUserFragment.ProfilePhoto profilePhoto) {
        if (profilePhoto == 0) {
            return null;
        }
        ProfilePhoto profilePhoto2 = new ProfilePhoto();
        C1Lu c1Lu = (C1Lu) profilePhoto;
        profilePhoto2.name = c1Lu.A09("name");
        profilePhoto2.uri = c1Lu.A09("uri");
        profilePhoto2.width = c1Lu.mRawModel.optInt("width");
        profilePhoto2.height = c1Lu.mRawModel.optInt("height");
        return profilePhoto2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private DeeplinkTarget convertFromVrDeeplinkTargetToDeeplinkTarget(PartyInfoFragment.PartyGroupLaunch partyGroupLaunch, PartyActivity partyActivity) {
        String str;
        DeeplinkTarget deeplinkTarget = new DeeplinkTarget();
        C1Lu c1Lu = (C1Lu) partyGroupLaunch;
        deeplinkTarget.id = C1Lu.A01(c1Lu, "id");
        deeplinkTarget.owner = partyActivity.creator;
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        Object obj = null;
        if (c1Lu.A06(PartyInfoFragmentImpl.PartyGroupLaunch.VrDeeplinkTarget.class, "vr_deeplink_target") != null) {
            C1Lu c1Lu2 = (C1Lu) ((PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget) c1Lu.A06(PartyInfoFragmentImpl.PartyGroupLaunch.VrDeeplinkTarget.class, "vr_deeplink_target"));
            AbstractC00620gb it = c1Lu2.A07(PartyInfoFragmentImpl.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget.class, "vr_apps_for_deeplink_target").iterator();
            while (it.hasNext()) {
                Object obj2 = (PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget) it.next();
                VrApplication vrApplication = new VrApplication();
                C1Lu c1Lu3 = (C1Lu) obj2;
                vrApplication.id = C1Lu.A01(c1Lu3, "id");
                vrApplication.displayName = c1Lu3.A09("display_name");
                vrApplication.isViewerEntitled = c1Lu3.mRawModel.optBoolean("is_viewer_entitled");
                vrApplication.iconImageUri = (String) C02000zV.A0n(C1Lu.A04(c1Lu3, PartyInfoFragmentImpl.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget.VrIconImage.class, "vr_icon_image"), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$ZoQfNjVBvuaS5A3YAMwmrGReSA0
                    @Override // java.util.function.Function
                    public final Object apply(Object obj3) {
                        return ((C1Lu) ((PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget.VrIconImage) obj3)).A09("uri");
                    }
                });
                A0v.add(vrApplication);
                String A09 = c1Lu3.A09("id");
                C0PR.A00(A09);
                A0v2.add(A09);
            }
            deeplinkTarget.vrApplications = (VrApplication[]) A0v.toArray(new VrApplication[A0v.size()]);
            deeplinkTarget.appIds = (String[]) A0v2.toArray(new String[0]);
            if (A0v.isEmpty() || (str = ((VrApplication) A0v.get(0)).packageName) == null) {
                str = StringFormatUtil.NULL_STRING;
            }
            deeplinkTarget.appPackageName = str;
            deeplinkTarget.deeplinkMessageForDeeplinkTarget = c1Lu2.A09("deeplink_message_for_deeplink_target");
            if (c1Lu2.A06(PartyInfoFragmentImpl.PartyGroupLaunch.VrDeeplinkTarget.VrDestination.class, "vr_destination") != null) {
                C1Lu c1Lu4 = (C1Lu) ((PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrDestination) c1Lu2.A06(PartyInfoFragmentImpl.PartyGroupLaunch.VrDeeplinkTarget.VrDestination.class, "vr_destination"));
                deeplinkTarget.isExternalDeeplinkable = convertFromGraphQLEnumToJavaEnum((GraphQLVRPresenceStatusDefinitionDeeplinkability) c1Lu4.A08(GraphQLVRPresenceStatusDefinitionDeeplinkability.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "is_external_deeplinkable"));
                deeplinkTarget.maxGroupLaunchCapacity = c1Lu4.mRawModel.optInt("max_group_launch_capacity");
            }
        }
        JSONObject jSONObject = c1Lu.mRawModel;
        deeplinkTarget.descriptionForDeeplinkTargetWebsite = jSONObject.isNull("description_for_deeplink_target_website") ? null : jSONObject.optString("description_for_deeplink_target_website");
        deeplinkTarget.nameForDeeplinkTargetWebsite = jSONObject.isNull("name_for_deeplink_target_website") ? null : jSONObject.optString("name_for_deeplink_target_website");
        JSONObject optJSONObject = jSONObject.optJSONObject("icon_image_for_deeplink_target_website");
        if (optJSONObject != null) {
            try {
                obj = C02000zV.A0l(PartyInfoFragmentImpl.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite.class, optJSONObject);
            } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused) {
            }
        }
        deeplinkTarget.iconImageForDeeplinkTargetWebsiteUri = (String) C02000zV.A0n(Optional.ofNullable(obj), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$a_unMnZ9buM0KEmS43Z-3HXWJHs
            @Override // java.util.function.Function
            public final Object apply(Object obj3) {
                return ((C1Lu) ((PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite) obj3)).A09("uri");
            }
        });
        return deeplinkTarget;
    }

    private long convertToLong(String str) {
        if (str == null) {
            return 0L;
        }
        return Long.parseLong(str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private PartyActivity convertToPartyActivity(PartyInfoFragment partyInfoFragment) {
        PartyInfoFragment.PartyGroupLaunch partyGroupLaunch = (PartyInfoFragment.PartyGroupLaunch) ((C1Lu) partyInfoFragment).A06(PartyInfoFragmentImpl.PartyGroupLaunch.class, "party_group_launch");
        if (partyGroupLaunch == 0) {
            return null;
        }
        PartyActivity partyActivity = new PartyActivity();
        C1Lu c1Lu = (C1Lu) partyGroupLaunch;
        partyActivity.groupLaunchState = convertFromGraphQLEnumToJavaEnum((GraphQLGroupLaunchState) c1Lu.A08(GraphQLGroupLaunchState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "state"));
        partyActivity.onlyQuestUsers = c1Lu.mRawModel.optBoolean("only_quest_users");
        User convertFromSocialUserFragmentToUser = convertFromSocialUserFragmentToUser((SocialUserFragment) C02000zV.A0n(C1Lu.A04(c1Lu, PartyInfoFragmentImpl.PartyGroupLaunch.Creator.class, "creator"), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$tvFFMFwxnJkM0rf3ugoxrqtkBMU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C1Lu c1Lu2 = (C1Lu) ((PartyInfoFragment.PartyGroupLaunch.Creator) obj);
                if (C1Lu.A00(c1Lu2) != 2645995) {
                    return null;
                }
                return new SocialUserFragmentImpl(c1Lu2.mRawModel);
            }
        }));
        C0PR.A00(convertFromSocialUserFragmentToUser);
        partyActivity.creator = convertFromSocialUserFragmentToUser;
        partyActivity.vrDeeplinkTarget = convertFromVrDeeplinkTargetToDeeplinkTarget(partyGroupLaunch, partyActivity);
        String str = (String) C02000zV.A0n(C1Lu.A04(c1Lu, PartyInfoFragmentImpl.PartyGroupLaunch.Room.class, "room"), new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$ypILt3VdJFtygSc9YooDK85F7ug
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C1Lu.A03((PartyInfoFragment.PartyGroupLaunch.Room) obj);
            }
        });
        partyActivity.roomId = str == null ? 0L : Long.parseLong(str);
        partyActivity.partyGroupLaunchUsers = convertFromPartyGroupLaunchUsersToPartyGroupLaunchUsers(partyGroupLaunch);
        return partyActivity;
    }

    private IPresenceStateListener createPresenceStateListener() {
        return new AnonymousClass3();
    }

    private HashMap setupListenerForUser(long j, HashMap hashMap) {
        HashMap hashMap2 = this.mUserPresenceListeners;
        Long valueOf = Long.valueOf(j);
        if (hashMap2.containsKey(valueOf)) {
            hashMap.put(valueOf, this.mUserPresenceListeners.get(valueOf));
            this.mUserPresenceListeners.remove(valueOf);
            return hashMap;
        }
        AnonymousClass3 anonymousClass3 = new AnonymousClass3();
        try {
            this.mRichPresenceManagerModule.A6U(j, anonymousClass3);
            hashMap.put(valueOf, anonymousClass3);
            return hashMap;
        } catch (RemoteException unused) {
            ALog.A01(PartyGraphQLManager.class, "Unable to subscribe to user presence change", C02000zV.A1a());
            return hashMap;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void startLiveQueryForParty(final SettableFuture settableFuture, String str, final GraphQLDataListener graphQLDataListener) {
        synchronized (this.mLock) {
            C0PR.A01(this.mRealtimeGraphQLExecutor, "Realtime GraphQL Executor cannot be null!");
            if (this.mLiveQuerySubscriptionToken != null) {
                stopLiveQueryForParty();
            }
            try {
                C1Lp c1Lp = this.mRealtimeGraphQLExecutor;
                CurrentPartyInfoLiveQueryImpl.Builder builder = new CurrentPartyInfoLiveQueryImpl.Builder();
                C1Mw c1Mw = builder.mParams;
                if (str != null) {
                    c1Mw.A00.put("party_id", str);
                }
                builder.isPartyIdSet = AnonymousClass000.A1X(str);
                this.mLiveQuerySubscriptionToken = c1Lp.A1b(builder.A1L(), new InterfaceC001200u() { // from class: com.oculus.presence.modules.party.PartyGraphQLManager.2
                    @Override // X.InterfaceC001200u
                    public final void A46(Throwable th) {
                        ALog.A00(PartyGraphQLManager.class, "Failed live query for current party.", th, C02000zV.A1a());
                        if (settableFuture.isDone()) {
                            return;
                        }
                        settableFuture.setException(AnonymousClass003.A0P("Failed live query for current party."));
                    }

                    @Override // X.InterfaceC001200u
                    public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                        CreateOrJoinPartyResult createOrJoinPartyResult;
                        SettableFuture settableFuture2;
                        synchronized (this.mLock) {
                            PartyInfoFragment partyInfoFragment = (PartyInfoFragment) Optional.ofNullable(obj).map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$3OAQePjzBWKp4jAC5ZCCyM5YYV8
                                @Override // java.util.function.Function
                                public final Object apply(Object obj2) {
                                    return ((C1MN) obj2).A00;
                                }
                            }).map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$BtJzmssEtaO_QH4Cxnp1K-6xDWA
                                @Override // java.util.function.Function
                                public final Object apply(Object obj2) {
                                    return ((C1Lu) ((CurrentPartyInfoLiveQueryResponse) obj2)).A06(CurrentPartyInfoLiveQueryResponseImpl.Node.class, "node");
                                }
                            }).map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$Bx7m3cqpNuAflD3q0vJsPeq9Lbk
                                @Override // java.util.function.Function
                                public final Object apply(Object obj2) {
                                    C1Lu c1Lu = (C1Lu) ((CurrentPartyInfoLiveQueryResponse.Node) obj2);
                                    if (C1Lu.A00(c1Lu) != 76884678) {
                                        return null;
                                    }
                                    return new PartyInfoFragmentImpl(c1Lu.mRawModel);
                                }
                            }).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.party.-$$Lambda$PartyGraphQLManager$2$yHjKlJQDVrFF6xfOiDabaK1EPls
                                @Override // java.util.function.Supplier
                                public final Object get() {
                                    return null;
                                }
                            });
                            if (partyInfoFragment == null) {
                                this.stopLiveQueryForParty();
                                if (!settableFuture.isDone()) {
                                    settableFuture2 = settableFuture;
                                    createOrJoinPartyResult = null;
                                    settableFuture2.set(createOrJoinPartyResult);
                                }
                            } else {
                                PartyFields convertFromLiveQueryPartyIntoPartyFields = this.convertFromLiveQueryPartyIntoPartyFields(partyInfoFragment);
                                PartyGraphQLManager partyGraphQLManager = this;
                                Party party = partyGraphQLManager.mCurrentParty;
                                if (party == null) {
                                    partyGraphQLManager.mCurrentParty = partyGraphQLManager.new Party(convertFromLiveQueryPartyIntoPartyFields);
                                    PartyGraphQLManager partyGraphQLManager2 = this;
                                    partyGraphQLManager2.mGraphQLDataListener = graphQLDataListener;
                                    partyGraphQLManager2.createUserPresenceListeners(convertFromLiveQueryPartyIntoPartyFields);
                                    if (!settableFuture.isDone()) {
                                        String str2 = convertFromLiveQueryPartyIntoPartyFields.doorId;
                                        Party party2 = this.mCurrentParty;
                                        C0PR.A00(party2);
                                        createOrJoinPartyResult = new CreateOrJoinPartyResult(str2, party2);
                                        settableFuture2 = settableFuture;
                                        settableFuture2.set(createOrJoinPartyResult);
                                    }
                                } else if (convertFromLiveQueryPartyIntoPartyFields.id == party.mPartyData.id) {
                                    party.mPartyData = convertFromLiveQueryPartyIntoPartyFields;
                                    partyGraphQLManager.createUserPresenceListeners(convertFromLiveQueryPartyIntoPartyFields);
                                    graphQLDataListener.callNativeOnGraphQLDataUpdate(this.mCurrentParty);
                                } else {
                                    partyGraphQLManager.stopLiveQueryForParty();
                                }
                            }
                        }
                    }
                });
            } catch (C1MK | JSONException e) {
                settableFuture.setException(new RuntimeException(e.getCause()));
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void stopLiveQueryForParty() {
        synchronized (this.mLock) {
            C1Ld c1Ld = this.mLiveQuerySubscriptionToken;
            if (c1Ld != null) {
                c1Ld.cancel();
                this.mLiveQuerySubscriptionToken = null;
                this.mCurrentParty = null;
                createUserPresenceListeners(null);
                this.mGraphQLDataListener = null;
            }
        }
    }

    @Override // java.lang.AutoCloseable
    public void close() {
        synchronized (this.mLock) {
            stopLiveQueryForParty();
        }
    }

    public CreateOrJoinPartyResult createParty(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4, final GraphQLDataListener graphQLDataListener) {
        ImmutableList A0C;
        final SettableFuture settableFuture = new SettableFuture();
        InterfaceC001200u interfaceC001200u = new InterfaceC001200u() { // from class: com.oculus.presence.modules.party.PartyGraphQLManager.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                ALog.A00(PartyGraphQLManager.class, "Party Create Mutation failed", th, C02000zV.A1a());
                settableFuture.setException(th);
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                String str2;
                SettableFuture settableFuture2;
                RuntimeException A0P;
                Object obj2 = (CreatePartyMutationResponse.PartyCreate) Optional.ofNullable(obj).map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$qwdeJkQ8DHC4F8Uc4c8mTu1AlOY
                    @Override // java.util.function.Function
                    public final Object apply(Object obj3) {
                        return ((C1MN) obj3).A00;
                    }
                }).map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$0unrPGHa_2bgQcUlsEEv5rr2v9w
                    @Override // java.util.function.Function
                    public final Object apply(Object obj3) {
                        return ((C1Lu) ((CreatePartyMutationResponse) obj3)).A06(CreatePartyMutationResponseImpl.PartyCreate.class, "party_create");
                    }
                }).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.party.-$$Lambda$PartyGraphQLManager$1$o8mic0V3ZbSiAKpn5OUKfSsmiqI
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        return null;
                    }
                });
                if (obj2 == null) {
                    str2 = "Party create Mutation result was null";
                } else {
                    if (((C1Lu) obj2).mRawModel.optBoolean("did_create_party")) {
                        String str3 = (String) Optional.ofNullable(obj2).map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$BX85RdU6_ZKPnZITd6JbRljOc5M
                            @Override // java.util.function.Function
                            public final Object apply(Object obj3) {
                                return ((C1Lu) ((CreatePartyMutationResponse.PartyCreate) obj3)).A06(CreatePartyMutationResponseImpl.PartyCreate.Party.class, "party");
                            }
                        }).map(new Function() { // from class: com.oculus.presence.modules.party.-$$Lambda$WGiTod8C8IPC1HwCDrnozpztehw
                            @Override // java.util.function.Function
                            public final Object apply(Object obj3) {
                                return C1Lu.A03((CreatePartyMutationResponse.PartyCreate.Party) obj3);
                            }
                        }).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.party.-$$Lambda$PartyGraphQLManager$1$Q1oL2GaFFotn9-hHrBsDphggu30
                            @Override // java.util.function.Supplier
                            public final Object get() {
                                return null;
                            }
                        });
                        if (str3 != null) {
                            this.startLiveQueryForParty(settableFuture, str3, graphQLDataListener);
                            return;
                        }
                        C02000zV.A1K(PartyGraphQLManager.class, "Party Id from party create mutation is null");
                        settableFuture2 = settableFuture;
                        A0P = AnonymousClass003.A0P("Party Id from party create mutation is null");
                        settableFuture2.setException(A0P);
                    }
                    str2 = "Party was not created properly";
                }
                C02000zV.A1K(PartyGraphQLManager.class, str2);
                settableFuture2 = settableFuture;
                A0P = AnonymousClass003.A0P(str2);
                settableFuture2.setException(A0P);
            }
        };
        C1Mw c1Mw = new C1Mw();
        Boolean valueOf = Boolean.valueOf(z);
        if (valueOf != null) {
            c1Mw.A00.put("is_home_in_parties_enabled", valueOf);
        }
        Boolean valueOf2 = Boolean.valueOf(z2);
        if (valueOf2 != null) {
            c1Mw.A00.put(SocialPlatformContent.Parties3pApi.In.IS_HOME_OPEN, valueOf2);
        }
        Boolean valueOf3 = Boolean.valueOf(z3);
        if (valueOf3 != null) {
            c1Mw.A00.put("should_auto_set_destination", valueOf3);
        }
        Boolean valueOf4 = Boolean.valueOf(z4);
        if (valueOf4 != null) {
            c1Mw.A00.put("force_call_door", valueOf4);
        }
        if (str != null) {
            c1Mw.A00.put(SocialPlatformContent.Parties3pApi.In.MESSAGE_THREAD_KEY, str);
        }
        if (strArr.length > 0 && (A0C = ImmutableList.A0C(strArr)) != null) {
            c1Mw.A00.put(SocialPlatformContent.Parties3pApi.In.INVITED_USER_IDS, A0C);
        }
        C0PR.A01(this.mOcGraphQLExecutor, "OC GraphQL executor should not be null when creating party");
        this.mOcGraphQLExecutor.A1x(new C1MX(c1Mw, CreatePartyMutationResponseImpl.class, CreatePartyMutationImpl.QUERY_NAME), interfaceC001200u);
        try {
            CreateOrJoinPartyResult createOrJoinPartyResult = (CreateOrJoinPartyResult) settableFuture.get();
            graphQLDataListener.callNativeOnGraphQLDataUpdate(this.mCurrentParty);
            return createOrJoinPartyResult;
        } catch (InterruptedException | ExecutionException e) {
            ALog.A00(PartyGraphQLManager.class, "Failed to get graphql create mutation result", e, C02000zV.A1a());
            return null;
        }
    }

    public IParty getCurrentParty() {
        return this.mCurrentParty;
    }

    public C1Ld getLiveQuerySubscriptionToken() {
        return this.mLiveQuerySubscriptionToken;
    }

    public CreateOrJoinPartyResult joinParty(String str, GraphQLDataListener graphQLDataListener) {
        if (this.mLiveQuerySubscriptionToken != null) {
            stopLiveQueryForParty();
        }
        SettableFuture settableFuture = new SettableFuture();
        startLiveQueryForParty(settableFuture, str, graphQLDataListener);
        try {
            CreateOrJoinPartyResult createOrJoinPartyResult = (CreateOrJoinPartyResult) settableFuture.get();
            graphQLDataListener.callNativeOnGraphQLDataUpdate(this.mCurrentParty);
            return createOrJoinPartyResult;
        } catch (InterruptedException | ExecutionException e) {
            ALog.A00(PartyGraphQLManager.class, "Failed to get graphql join party live query result", e, new Object[0]);
            return null;
        }
    }

    public /* synthetic */ void lambda$new$0$PartyGraphQLManager(IModule.Status status) {
        RealtimeGraphQLQueryExecutor realtimeGraphQLQueryExecutor;
        synchronized (this.mLock) {
            if (status == IModule.Status.READY) {
                GraphQLExecutorModule graphQLExecutorModule = this.mGraphQLExecutorModule;
                synchronized (graphQLExecutorModule.mLock) {
                    realtimeGraphQLQueryExecutor = graphQLExecutorModule.mRealtimeGraphQLExecutor;
                }
                this.mRealtimeGraphQLExecutor = realtimeGraphQLQueryExecutor;
                this.mOcGraphQLExecutor = this.mGraphQLExecutorModule.A02();
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void createUserPresenceListeners(PartyFields partyFields) {
        HashMap A11 = AnonymousClass001.A11();
        if (partyFields != null) {
            for (PartyUser partyUser : partyFields.partyUsers) {
                setupListenerForUser(partyUser.user.id, A11);
            }
            for (UserInvite userInvite : partyFields.invitedUsers) {
                setupListenerForUser(userInvite.user.id, A11);
            }
        }
        Iterator A0z = AnonymousClass002.A0z(this.mUserPresenceListeners);
        while (A0z.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A0z);
            this.mRichPresenceManagerModule.A6r(AnonymousClass001.A0U(A17.getKey()), (IPresenceStateListener) A17.getValue());
        }
        this.mUserPresenceListeners = A11;
    }

    public PartyGraphQLManager(Context context, RichPresenceManagerModule richPresenceManagerModule) {
        this.mLock = AnonymousClass002.A0j();
        this.mUserPresenceListeners = AnonymousClass001.A11();
        this.mLiveQuerySubscriptionToken = null;
        this.mCurrentParty = null;
        this.mContext = context;
        GraphQLExecutorModule graphQLExecutorModule = (GraphQLExecutorModule) ModuleManager.getModule(GraphQLExecutorModule.class);
        this.mGraphQLExecutorModule = graphQLExecutorModule;
        IModule.IStatusListener iStatusListener = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.party.-$$Lambda$PartyGraphQLManager$sSSGqjF_a6OZnCqSBj0DD_wdpcI
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                PartyGraphQLManager.this.lambda$new$0$PartyGraphQLManager(status);
            }
        };
        this.mGraphQLExecutorModuleListener = iStatusListener;
        graphQLExecutorModule.subscribeToStatus(iStatusListener);
        this.mRichPresenceManagerModule = richPresenceManagerModule;
    }
}

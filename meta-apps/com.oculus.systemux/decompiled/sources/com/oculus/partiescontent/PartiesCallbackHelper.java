package com.oculus.partiescontent;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Handler;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import androidx.annotation.Nullable;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.Futures;
import com.google.common.util.concurrent.ListeningExecutorService;
import com.google.common.util.concurrent.MoreExecutors;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.horizoncontent.social.SocialDestinationDeeplinkabilityType;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.horizoncontent.social.SocialGroupLaunchResponse;
import com.oculus.horizoncontent.social.SocialGroupLaunchState;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialPartyType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.partiescontent.PartiesCallbackHelper;
import com.oculus.presence.IHomeProviderListener;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.party.GroupLaunchProposalResponse;
import com.oculus.presence.stable.party.GroupLaunchState;
import com.oculus.presence.stable.party.ICallStateListener;
import com.oculus.presence.stable.party.JoinPolicyType;
import com.oculus.presence.stable.party.PartyActivity;
import com.oculus.presence.stable.party.PartyFields;
import com.oculus.presence.stable.party.PartyGroupLaunchUser;
import com.oculus.presence.stable.party.PartyUser;
import com.oculus.presence.stable.party.UserInvite;
import com.oculus.presence.stable.party.VrApplication;
import com.oculus.presence.stable.party.VrPresenceStatusDefinitionDeeplinkability;
import com.oculus.presence.stable.presencestate.MostRecentPresence;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.function.Function;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class PartiesCallbackHelper {
    private static final String TAG = LoggingUtil.tag(PartiesCallbackHelper.class);
    private static final ListeningExecutorService mCallbackExecutor = MoreExecutors.listeningDecorator(Executors.newSingleThreadExecutor());
    private static final Map<PartiesCallbackObserver, ICallStateListener> mCallStateListenerMap = new HashMap();
    private static final Map<PartiesCallbackObserver, IHomeProviderListener> mHomeProviderListenerMap = new HashMap();

    private static String convertExternalDeeplinkable(@VrPresenceStatusDefinitionDeeplinkability int i) {
        return i != 1 ? i != 2 ? i != 3 ? "" : SocialDestinationDeeplinkabilityType.TUTORIAL : SocialDestinationDeeplinkabilityType.DISABLED : SocialDestinationDeeplinkabilityType.ENABLED;
    }

    public static void registerObserver(Context context, PartiesCallbackObserver partiesCallbackObserver) {
        context.getContentResolver().registerContentObserver(PartiesContent.CONTENT_AUTHORITY_BASE_URI, true, partiesCallbackObserver);
        registerPresenceObserver(context, partiesCallbackObserver, new Handler(context.getMainLooper()));
    }

    public static void unregisterObserver(Context context, PartiesCallbackObserver partiesCallbackObserver) {
        context.getContentResolver().unregisterContentObserver(partiesCallbackObserver);
        unregisterPresenceObserver(context, partiesCallbackObserver);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void registerPresenceObserver(final Context context, final PartiesCallbackObserver partiesCallbackObserver, final Handler handler) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE)) {
            Futures.addCallback(PartiesContentProviderHelper.getPresenceServiceApi(context), new FutureCallback<IPresenceServiceApi>() { // from class: com.oculus.partiescontent.PartiesCallbackHelper.1
                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(IPresenceServiceApi iPresenceServiceApi) throws RemoteException {
                    try {
                        iPresenceServiceApi.asBinder().linkToDeath(new IBinder.DeathRecipient() { // from class: com.oculus.partiescontent.PartiesCallbackHelper.1.1
                            @Override // android.os.IBinder.DeathRecipient
                            public void binderDied() {
                                PartiesCallbackHelper.registerPresenceObserver(context, partiesCallbackObserver, handler);
                            }
                        }, 0);
                        Log.d(PartiesCallbackHelper.TAG, "Successfully subscribed to party data using presence service");
                        AnonymousClass2 anonymousClass2 = new AnonymousClass2();
                        AnonymousClass3 anonymousClass3 = new AnonymousClass3();
                        synchronized (PartiesCallbackHelper.mCallStateListenerMap) {
                            PartiesCallbackHelper.mCallStateListenerMap.put(partiesCallbackObserver, anonymousClass2);
                        }
                        synchronized (PartiesCallbackHelper.mHomeProviderListenerMap) {
                            PartiesCallbackHelper.mHomeProviderListenerMap.put(partiesCallbackObserver, anonymousClass3);
                        }
                        iPresenceServiceApi.getPartyManager().subscribeToCallStateChange(anonymousClass2);
                        iPresenceServiceApi.getHomeProvider().addConnectionListener(anonymousClass3);
                    } catch (RemoteException e) {
                        Log.e(PartiesCallbackHelper.TAG, "RemoteException error while subscribing to party data", e);
                        PartiesCallbackHelper.registerPresenceObserver(context, partiesCallbackObserver, handler);
                    }
                }

                /* renamed from: com.oculus.partiescontent.PartiesCallbackHelper$1$2, reason: invalid class name */
                class AnonymousClass2 extends ICallStateListener.Stub {
                    AnonymousClass2() {
                    }

                    @Override // com.oculus.presence.stable.party.ICallStateListener
                    public void onCallStateChange(@Nullable final PartyFields partyFields) {
                        Handler handler = handler;
                        final PartiesCallbackObserver partiesCallbackObserver = partiesCallbackObserver;
                        handler.post(new Runnable() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesCallbackHelper$1$2$_c5ZRMOIin8TJQd6Dqx6EcZlfvQ
                            @Override // java.lang.Runnable
                            public final void run() {
                                PartiesCallbackHelper.AnonymousClass1.AnonymousClass2.lambda$onCallStateChange$0(partiesCallbackObserver, partyFields);
                            }
                        });
                    }

                    static /* synthetic */ void lambda$onCallStateChange$0(PartiesCallbackObserver partiesCallbackObserver, PartyFields partyFields) {
                        partiesCallbackObserver.onPartyGraphQlDataChanged(partyFields == null ? null : PartiesCallbackHelper.convertPartyFieldsToSocialParty(partyFields));
                        partiesCallbackObserver.onPartyMicrophoneStateChanged();
                    }
                }

                /* renamed from: com.oculus.partiescontent.PartiesCallbackHelper$1$3, reason: invalid class name */
                class AnonymousClass3 extends IHomeProviderListener.Stub {
                    AnonymousClass3() {
                    }

                    @Override // com.oculus.presence.IHomeProviderListener
                    public void onConnectionChanged(final boolean z) {
                        Handler handler = handler;
                        final PartiesCallbackObserver partiesCallbackObserver = partiesCallbackObserver;
                        handler.post(new Runnable() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesCallbackHelper$1$3$A6SIYJERP-JmuXwjHJG28ZRsBII
                            @Override // java.lang.Runnable
                            public final void run() {
                                PartiesCallbackHelper.AnonymousClass1.AnonymousClass3.lambda$onConnectionChanged$0(z, partiesCallbackObserver);
                            }
                        });
                    }

                    static /* synthetic */ void lambda$onConnectionChanged$0(boolean z, PartiesCallbackObserver partiesCallbackObserver) {
                        if (z) {
                            partiesCallbackObserver.onCopresenceConnected();
                        } else {
                            partiesCallbackObserver.onCopresenceDisconnected();
                        }
                    }
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(Throwable th) {
                    Log.e(PartiesCallbackHelper.TAG, "Error while subscribing to party data", th);
                    PartiesCallbackHelper.registerPresenceObserver(context, partiesCallbackObserver, handler);
                }
            }, mCallbackExecutor);
        }
    }

    private static void unregisterPresenceObserver(Context context, final PartiesCallbackObserver partiesCallbackObserver) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE)) {
            Futures.addCallback(PartiesContentProviderHelper.getPresenceServiceApi(context), new FutureCallback<IPresenceServiceApi>() { // from class: com.oculus.partiescontent.PartiesCallbackHelper.2
                @Override // com.google.common.util.concurrent.FutureCallback
                public void onFailure(Throwable th) {
                }

                @Override // com.google.common.util.concurrent.FutureCallback
                public void onSuccess(IPresenceServiceApi iPresenceServiceApi) {
                    ICallStateListener iCallStateListener;
                    IHomeProviderListener iHomeProviderListener;
                    try {
                        synchronized (PartiesCallbackHelper.mCallStateListenerMap) {
                            iCallStateListener = (ICallStateListener) PartiesCallbackHelper.mCallStateListenerMap.remove(partiesCallbackObserver);
                        }
                        synchronized (PartiesCallbackHelper.mHomeProviderListenerMap) {
                            iHomeProviderListener = (IHomeProviderListener) PartiesCallbackHelper.mHomeProviderListenerMap.remove(partiesCallbackObserver);
                        }
                        if (iCallStateListener != null) {
                            iPresenceServiceApi.getPartyManager().unsubscribeToCallStateChange(iCallStateListener);
                        }
                        if (iHomeProviderListener != null) {
                            iPresenceServiceApi.getHomeProvider().removeConnectionListener(iHomeProviderListener);
                        }
                    } catch (RemoteException e) {
                        Log.e(PartiesCallbackHelper.TAG, "RemoteException when unsubscribing presence observer, benign.", e);
                    }
                }
            }, mCallbackExecutor);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @SuppressLint({"Parameter Not Nullable"})
    public static SocialParty convertPartyFieldsToSocialParty(final PartyFields partyFields) {
        return new SocialParty(Long.toString(partyFields.id), (List) Arrays.asList(partyFields.partyUsers).stream().map(new Function() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesCallbackHelper$RumuKW5vWXVSbixlmED6iUoZyzw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartiesCallbackHelper.convertUserToToSocialUser(((PartyUser) obj).user, SocialUser.UserRowType.PARTY_MEMBER, partyFields);
            }
        }).collect(Collectors.toList()), convertPartyType(partyFields.partyType), partyFields.hasActiveLinkSharing, partyFields.partyLeader == null ? null : convertUserToToSocialUser(partyFields.partyLeader, SocialUser.UserRowType.PARTY_MEMBER, partyFields), (List) Arrays.asList(partyFields.invitedUsers).stream().map(new Function() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesCallbackHelper$bDdH9JSRYn90g9GTa4CJFKqf38E
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartiesCallbackHelper.convertUserToToSocialUser(((UserInvite) obj).user, SocialUser.UserRowType.INVITED, partyFields);
            }
        }).collect(Collectors.toList()), (List) Arrays.asList(partyFields.partyBlockedUsers).stream().map(new Function() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesCallbackHelper$uJVEcJ7VF7yRGcvxUKa82Nt3ank
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartiesCallbackHelper.convertUserToToSocialUser((User) obj, SocialUser.UserRowType.BLOCKED_USER, partyFields);
            }
        }).collect(Collectors.toList()), (List) Arrays.asList(partyFields.partyBlockedInvitedUsers).stream().map(new Function() { // from class: com.oculus.partiescontent.-$$Lambda$PartiesCallbackHelper$rDdcuYJhrNlCyWeEiRUw30O3CA4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartiesCallbackHelper.convertUserToToSocialUser((User) obj, SocialUser.UserRowType.BLOCKED_INVITED, partyFields);
            }
        }).collect(Collectors.toList()), null, partyFields.maxSize, partyFields.partyActivity != null ? convertGroupLaunch(partyFields) : null, true, null, null, false, null, null, null, null, null, null, partyFields.doorId);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static SocialUser convertUserToToSocialUser(User user, SocialUser.UserRowType userRowType, PartyFields partyFields) {
        String str = null;
        SocialUser socialUser = new SocialUser(Long.toString(user.id), user.name, user.alias, user.presenceState != null ? user.presenceState.presence : null, user.profilePhoto != null ? user.profilePhoto.uri : null, user.canViewerMessage, userRowType);
        socialUser.setDisplayProfileType(SocialUserProfileType.OCULUS);
        socialUser.setFollowStatus(GraphQLXOCHorizonProfileFollowStatus.fromString(user.followStatus));
        socialUser.setProfileStatus(GraphQLXOCHorizonProfileStatus.fromString(user.profileStatus));
        socialUser.setFriendship(SocialUserFriendshipStatus.get(user.friendStatus));
        int i = partyFields.joinPolicy;
        String str2 = i != 1 ? i != 2 ? null : "DIRECT_JOIN" : "INVITE_ONLY";
        if (str2 != null) {
            socialUser.setCurrentPartyJoinPolicy(str2);
        }
        if (user.presenceState != null) {
            int i2 = user.presenceState.presenceStatus;
            if (i2 == 1) {
                str = "ONLINE";
            } else if (i2 == 2) {
                str = "OFFLINE";
            }
            if (str != null) {
                socialUser.setPresenceStatus(str);
            }
            if (user.presenceState.mostRecentPresence != null) {
                MostRecentPresence mostRecentPresence = user.presenceState.mostRecentPresence;
                socialUser.setMostRecentPresenceId(Long.toString(mostRecentPresence.id));
                if (mostRecentPresence.lastActiveDescription != null) {
                    socialUser.setLastActive(mostRecentPresence.lastActiveDescription);
                }
            }
        }
        return socialUser;
    }

    private static SocialPartyType convertPartyType(@JoinPolicyType int i) {
        if (i == 1) {
            return SocialPartyType.fromPartyType("INVITE_ONLY");
        }
        if (i == 2) {
            return SocialPartyType.fromPartyType("DIRECT_JOIN");
        }
        return SocialPartyType.getDefault();
    }

    private static SocialGroupLaunchAppDestination convertGroupLaunch(PartyFields partyFields) {
        PartyActivity partyActivity = partyFields.partyActivity;
        VrApplication vrApplication = partyActivity.vrDeeplinkTarget.vrApplications.length > 0 ? partyActivity.vrDeeplinkTarget.vrApplications[0] : null;
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = new SocialGroupLaunchAppDestination(Long.toString(partyActivity.vrDeeplinkTarget.id), convertGroupLaunchState(partyActivity.groupLaunchState), vrApplication == null ? "" : Long.toString(vrApplication.id), vrApplication == null ? "" : vrApplication.displayName, vrApplication == null ? false : vrApplication.isViewerEntitled, partyActivity.vrDeeplinkTarget.deeplinkMessageForDeeplinkTarget == null ? "" : partyActivity.vrDeeplinkTarget.deeplinkMessageForDeeplinkTarget, partyActivity.vrDeeplinkTarget.nameForDeeplinkTargetWebsite == null ? "" : partyActivity.vrDeeplinkTarget.nameForDeeplinkTargetWebsite, Long.toString(partyActivity.vrDeeplinkTarget.id), partyActivity.vrDeeplinkTarget.iconImageForDeeplinkTargetWebsiteUri == null ? "" : partyActivity.vrDeeplinkTarget.iconImageForDeeplinkTargetWebsiteUri, partyActivity.vrDeeplinkTarget.maxGroupLaunchCapacity, null, partyFields.onlyQuestUsers, convertExternalDeeplinkable(partyActivity.vrDeeplinkTarget.isExternalDeeplinkable), "", false, partyActivity.vrDeeplinkTarget.owner != null ? Long.toString(partyActivity.vrDeeplinkTarget.owner.id) : null);
        HashMap map = new HashMap();
        for (PartyGroupLaunchUser partyGroupLaunchUser : partyActivity.partyGroupLaunchUsers) {
            map.put(Long.toString(partyGroupLaunchUser.user.id), convertGroupLaunchProposalResponse(partyGroupLaunchUser.groupLaunchProposalResponse));
        }
        socialGroupLaunchAppDestination.setUserResponse(map);
        return socialGroupLaunchAppDestination;
    }

    private static SocialGroupLaunchResponse convertGroupLaunchProposalResponse(@GroupLaunchProposalResponse int i) {
        if (i == 1) {
            return SocialGroupLaunchResponse.ACCEPT;
        }
        if (i == 2) {
            return SocialGroupLaunchResponse.REJECT;
        }
        return SocialGroupLaunchResponse.PENDING_RESPONSE;
    }

    private static SocialGroupLaunchState convertGroupLaunchState(@GroupLaunchState int i) {
        if (i == 1) {
            return SocialGroupLaunchState.fromString("PROPOSED");
        }
        if (i == 2) {
            return SocialGroupLaunchState.fromString("PREPARING");
        }
        if (i == 3) {
            return SocialGroupLaunchState.fromString("LAUNCHED");
        }
        return SocialGroupLaunchState.fromString(null);
    }
}

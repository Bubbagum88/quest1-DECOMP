package com.oculus.panelapp.people.data;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse;
import com.oculus.panelapp.people.model.BlendedViewerSocialParty;
import com.oculus.panelapp.people.model.InvitedParty;
import com.oculus.panelapp.people.model.PreviousParty;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.socialplatform.R;
import java.util.HashSet;
import java.util.List;
import java.util.Optional;
import java.util.Set;
import java.util.function.Function;
import java.util.function.Predicate;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C17194Xx;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCFetchBlendedPeopleListResponseHelper {
    public static final String FIRST_PAGE_START_CURSOR = "0";
    public static final String TAG = LoggingUtil.tag(OCFetchBlendedPeopleListResponseHelper.class);

    public static int getUserVrLastActiveTime(@Nullable OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence mostRecentPresence) {
        if (mostRecentPresence != null) {
            return mostRecentPresence.getVrLastActiveTime();
        }
        return -1;
    }

    public static String getUserVrRichPresence(Context context, @Nullable OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence mostRecentPresence) {
        if (mostRecentPresence != null && mostRecentPresence.getPresence() != null && !mostRecentPresence.getPresence().isEmpty()) {
            return mostRecentPresence.getPresence();
        }
        boolean z = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META);
        Resources resources = context.getResources();
        int i = R.string.people_tablet_active_status_in_oculus;
        if (z) {
            i = R.string.people_tablet_active_status_in_meta_horizon;
        }
        return resources.getString(i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0059, code lost:
    
        if (r3.getCanViewerMessage() == false) goto L7;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ com.oculus.panelapp.people.model.SimileSocialUser lambda$getSimileSocialUser$5(android.content.Context r15, com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node r16) {
        /*
            java.lang.String r4 = ""
            r1 = 0
            com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser r3 = r16.asInlineUser()     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r0 = r3.getPresence()     // Catch: java.lang.NullPointerException -> Lc1
            java.util.Optional r0 = java.util.Optional.ofNullable(r0)     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.Object r11 = r0.orElse(r4)     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r11 = (java.lang.String) r11     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser$ProfilePicture r0 = r3.getProfilePicture()     // Catch: java.lang.NullPointerException -> Lc1
            java.util.Optional r2 = java.util.Optional.ofNullable(r0)     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17
                static {
                    /*
                        com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17 r0 = new com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17) com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17.INSTANCE com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser$ProfilePicture r2 = (com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture) r2
                        java.lang.String r0 = r2.getUri()
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda17.apply(java.lang.Object):java.lang.Object");
                }
            }     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.Object r12 = kotlin.C1Ge.A0c(r4, r2, r0)     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r12 = (java.lang.String) r12     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser$FbProfile r0 = r3.getFbProfile()     // Catch: java.lang.NullPointerException -> Lc1
            java.util.Optional r2 = java.util.Optional.ofNullable(r0)     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r5 = r16.getId()     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r6 = r3.getProxyUserId()     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15
                static {
                    /*
                        com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15 r0 = new com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15) com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15.INSTANCE com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser$FbProfile r2 = (com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile) r2
                        java.lang.String r0 = r2.getId()
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda15.apply(java.lang.Object):java.lang.Object");
                }
            }     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.Object r7 = kotlin.C1Ge.A0c(r1, r2, r0)     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r7 = (java.lang.String) r7     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16
                static {
                    /*
                        com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16 r0 = new com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16) com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16.INSTANCE com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser$FbProfile r2 = (com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile) r2
                        java.lang.String r0 = r2.getName()
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda16.apply(java.lang.Object):java.lang.Object");
                }
            }     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.Object r8 = kotlin.C1Ge.A0c(r1, r2, r0)     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r8 = (java.lang.String) r8     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r9 = r3.getProfileName()     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r10 = r3.getProfileUsername()     // Catch: java.lang.NullPointerException -> Lc1
            boolean r0 = r3.hasCanViewerMessage()     // Catch: java.lang.NullPointerException -> Lc1
            r2 = 1
            if (r0 == 0) goto L5b
            boolean r0 = r3.getCanViewerMessage()     // Catch: java.lang.NullPointerException -> Lc1
            r13 = 1
            if (r0 != 0) goto L5c
        L5b:
            r13 = 0
        L5c:
            com.oculus.horizoncontent.social.SocialUser$UserRowType r14 = com.oculus.horizoncontent.social.SocialUser.UserRowType.FRIEND     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.panelapp.people.model.SimileSocialUser r4 = new com.oculus.panelapp.people.model.SimileSocialUser     // Catch: java.lang.NullPointerException -> Lc1
            r4.<init>(r5, r6, r7, r8, r9, r10, r11, r12, r13, r14)     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.String r0 = r3.getFacebookName()     // Catch: java.lang.NullPointerException -> Lc1
            r4.fbName = r0     // Catch: java.lang.NullPointerException -> Lc1
            com.google.common.collect.ImmutableList r0 = r3.getInstagramUsernames()     // Catch: java.lang.NullPointerException -> Lc1
            r4.igNames = r0     // Catch: java.lang.NullPointerException -> Lc1
            boolean r0 = r3.hasIsFacebookFriend()     // Catch: java.lang.NullPointerException -> Lc1
            if (r0 == 0) goto Lbe
            boolean r0 = r3.getIsFacebookFriend()     // Catch: java.lang.NullPointerException -> Lc1
            if (r0 == 0) goto Lbe
        L7b:
            r4.isFBFriend = r2     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum r0 = r3.getFriendStatus()     // Catch: java.lang.NullPointerException -> Lc1
            java.util.Optional r2 = java.util.Optional.ofNullable(r0)     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3
                static {
                    /*
                        com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3 r0 = new com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3) com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3.INSTANCE com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum r2 = (com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum) r2
                        java.lang.String r0 = r2.toString()
                        com.oculus.horizoncontent.social.SocialUserFriendshipStatus r0 = com.oculus.horizoncontent.social.SocialUserFriendshipStatus.get(r0)
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda3.apply(java.lang.Object):java.lang.Object");
                }
            }     // Catch: java.lang.NullPointerException -> Lc1
            java.util.Optional r2 = r2.map(r0)     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.horizoncontent.social.SocialUserFriendshipStatus r0 = com.oculus.horizoncontent.social.SocialUserFriendshipStatus.UNKNOWN     // Catch: java.lang.NullPointerException -> Lc1
            java.lang.Object r0 = r2.orElse(r0)     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.horizoncontent.social.SocialUserFriendshipStatus r0 = (com.oculus.horizoncontent.social.SocialUserFriendshipStatus) r0     // Catch: java.lang.NullPointerException -> Lc1
            r4.mFriendship = r0     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus r0 = r3.getFollowStatus()     // Catch: java.lang.NullPointerException -> Lc1
            java.util.Optional r2 = java.util.Optional.ofNullable(r0)     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4
                static {
                    /*
                        com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4 r0 = new com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4) com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4.INSTANCE com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus r2 = (com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus) r2
                        java.lang.String r0 = r2.name()
                        com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus r0 = com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus.fromString(r0)
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda4.apply(java.lang.Object):java.lang.Object");
                }
            }     // Catch: java.lang.NullPointerException -> Lc1
            kotlin.C17194Xx.A0g(r4, r2, r0)     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus r0 = r3.getProfileStatus()     // Catch: java.lang.NullPointerException -> Lc1
            java.util.Optional r2 = java.util.Optional.ofNullable(r0)     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5
                static {
                    /*
                        com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5 r0 = new com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5) com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5.INSTANCE com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus r2 = (com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus) r2
                        java.lang.String r0 = r2.name()
                        com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus r0 = com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus.fromString(r0)
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda5.apply(java.lang.Object):java.lang.Object");
                }
            }     // Catch: java.lang.NullPointerException -> Lc1
            kotlin.C17194Xx.A0h(r4, r2, r0)     // Catch: java.lang.NullPointerException -> Lc1
            setSocialUserPresence(r4, r3, r15)     // Catch: java.lang.NullPointerException -> Lc1
            com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser$CurrentParty r0 = r3.getCurrentParty()     // Catch: java.lang.NullPointerException -> Lc1
            java.util.Optional r0 = java.util.Optional.ofNullable(r0)     // Catch: java.lang.NullPointerException -> Lc1
            setSocialUserParty(r4, r0)     // Catch: java.lang.NullPointerException -> Lc1
            goto Lc0
        Lbe:
            r2 = 0
            goto L7b
        Lc0:
            return r4
        Lc1:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper.lambda$getSimileSocialUser$5(android.content.Context, com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node):com.oculus.panelapp.people.model.SimileSocialUser");
    }

    public static /* synthetic */ InvitedParty lambda$getViewerInvitedParty$7(OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node node) {
        if (node == null || node.getId() == null || node.getInvitedBy() == null || node.getInvitedBy().getVrAlias() == null || !node.hasHasAnchoredHomeInstance()) {
            return null;
        }
        return new InvitedParty(node.getId(), node.getInvitedBy().getVrAlias(), node.getHasAnchoredHomeInstance());
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x002c, code lost:
    
        if (r2.getHasActiveLinkSharing() == false) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ com.oculus.panelapp.people.model.BlendedViewerSocialParty lambda$getViewerUserCurrentPartyData$6(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer r4, com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User r5) {
        /*
            com.oculus.panelapp.people.model.BlendedViewerSocialParty r3 = new com.oculus.panelapp.people.model.BlendedViewerSocialParty
            r3.<init>()
            java.util.List r0 = getViewerInvitedPartiesList(r5)
            r3.setInvitedPartyList(r0)
            if (r4 == 0) goto L15
            java.util.List r0 = getViewerPreviousPartiesList(r4)
            r3.setPreviousPartyList(r0)
        L15:
            com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$CurrentParty r2 = r5.getCurrentParty()
            if (r2 == 0) goto L38
            java.lang.String r0 = r2.getId()
            r3.currentPartyId = r0
            boolean r0 = r2.hasHasActiveLinkSharing()
            if (r0 == 0) goto L2e
            boolean r1 = r2.getHasActiveLinkSharing()
            r0 = 1
            if (r1 != 0) goto L2f
        L2e:
            r0 = 0
        L2f:
            r3.linkSharking = r0
            java.util.Set r0 = getViewerPartyInvitedUsersList(r2)
            r3.setCurrentPartyInvitedUserIDs(r0)
        L38:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper.lambda$getViewerUserCurrentPartyData$6(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer, com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User):com.oculus.panelapp.people.model.BlendedViewerSocialParty");
    }

    public static void setSocialUserParty(SimileSocialUser simileSocialUser, Optional<OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty> optional) {
        simileSocialUser.mCurrentPartyID = (String) optional.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty) obj).getId();
            }
        }).orElse(null);
        simileSocialUser.mCurrentPartyJoinPolicy = ((GraphQLJoinPolicy) optional.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty) obj).getJoinPolicy();
            }
        }).orElse(GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE)).toString();
        boolean z = false;
        simileSocialUser.canViewerJoinParty = AnonymousClass001.A1Y(optional.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda14
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Boolean.valueOf(((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty) obj).getVrCanViewerJoin());
            }
        }).orElse(false));
        simileSocialUser.mCurrentPartyHasAnchoredHomeInstance = AnonymousClass001.A1Y(C1Ge.A0c(false, optional, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.lambda$setSocialUserParty$10((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty) obj);
            }
        }));
        OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers partyUsers = (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers) C1Ge.A0c(null, optional, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda13
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty) obj).getPartyUsers();
            }
        });
        if (partyUsers != null) {
            if ((partyUsers.hasCount() ? partyUsers.getCount() : 0) >= C17194Xx.A06(optional.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda12
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return Integer.valueOf(((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty) obj).getMaxSize());
                }
            }))) {
                z = true;
            }
        }
        simileSocialUser.mIsPartyFull = z;
    }

    public static boolean getHasNextPage(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return C17194Xx.A0n(getPageInfo(oCFetchBlendedPeopleListResponse).filter(new Predicate() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda39
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo) obj).hasHasNextPage();
            }
        }), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda20
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Boolean.valueOf(((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo) obj).getHasNextPage());
            }
        });
    }

    public static boolean getIsFirstPage(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return "0".equals(getPageStartCursor(oCFetchBlendedPeopleListResponse));
    }

    public static String getPageEndCursor(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return (String) AnonymousClass001.A0R(getPageInfo(oCFetchBlendedPeopleListResponse), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda19
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo) obj).getEndCursor();
            }
        });
    }

    public static Optional<OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo> getPageInfo(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return getPeople(oCFetchBlendedPeopleListResponse).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda24
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing) obj).getPageInfo();
            }
        });
    }

    @Nullable
    public static String getPageStartCursor(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return (String) AnonymousClass001.A0R(getPageInfo(oCFetchBlendedPeopleListResponse), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda21
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo) obj).getStartCursor();
            }
        });
    }

    public static Optional<OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing> getPeople(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return getViewerUser(oCFetchBlendedPeopleListResponse).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda31
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User) obj).asInlineVRProfileWithFollowers();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda25
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers) obj).getBlendedFollowersAndFollowing();
            }
        });
    }

    public static List<SimileSocialUser> getPeopleList(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse, final Context context) {
        return C17194Xx.A0S(new Predicate() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda43
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, C17194Xx.A0F(getPeople(oCFetchBlendedPeopleListResponse), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda23
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing) obj).getEdges();
            }
        }).stream().map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.getSimileSocialUser((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges) obj, context);
            }
        }));
    }

    public static int getPeopleListCount(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return C17194Xx.A06(getPeople(oCFetchBlendedPeopleListResponse).filter(new Predicate() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda40
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing) obj).hasCount();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda22
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Integer.valueOf(((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing) obj).getCount());
            }
        }));
    }

    @Nullable
    public static SimileSocialUser getSimileSocialUser(OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges edges, final Context context) {
        return (SimileSocialUser) AnonymousClass001.A0R(Optional.of(edges).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda18
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges) obj).getNode();
            }
        }), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.lambda$getSimileSocialUser$5(context, (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node) obj);
            }
        });
    }

    public static Optional<OCFetchBlendedPeopleListResponse.Viewer> getViewer(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return Optional.ofNullable(oCFetchBlendedPeopleListResponse).map(OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda38.INSTANCE);
    }

    public static List<InvitedParty> getViewerInvitedPartiesList(OCFetchBlendedPeopleListResponse.Viewer.User user) {
        return C17194Xx.A0S(new Predicate() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda41
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, C17194Xx.A0F(Optional.ofNullable(user.getInvitedParties()), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda29
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties) obj).getEdges();
            }
        }).stream().map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda27
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.getViewerInvitedParty((OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges) obj);
            }
        }));
    }

    @Nullable
    public static InvitedParty getViewerInvitedParty(OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges edges) {
        return (InvitedParty) AnonymousClass001.A0R(Optional.ofNullable(edges).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda28
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges) obj).getNode();
            }
        }), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda26
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.lambda$getViewerInvitedParty$7((OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node) obj);
            }
        });
    }

    public static Set<String> getViewerPartyInvitedUsersList(OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty currentParty) {
        if (currentParty.getInvitedUsers() == null) {
            return new HashSet();
        }
        return C17194Xx.A0U(new Predicate() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda44
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, currentParty.getInvitedUsers().getEdges().stream().map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.lambda$getViewerPartyInvitedUsersList$9((OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges) obj);
            }
        }));
    }

    public static List<PreviousParty> getViewerPreviousPartiesList(OCFetchBlendedPeopleListResponse.Viewer viewer) {
        return C17194Xx.A0S(new Predicate() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda42
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, C17194Xx.A0F(Optional.ofNullable(viewer.getVrPreviousParties()), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda36
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties) obj).getEdges();
            }
        }).stream().map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda34
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.getViewerPreviousParty((OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges) obj);
            }
        }));
    }

    @Nullable
    public static PreviousParty getViewerPreviousParty(OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges edges) {
        return (PreviousParty) AnonymousClass001.A0R(Optional.ofNullable(edges).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda35
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges) obj).getNode();
            }
        }), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda33
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.lambda$getViewerPreviousParty$8((OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node) obj);
            }
        });
    }

    public static Optional<OCFetchBlendedPeopleListResponse.Viewer.User> getViewerUser(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return Optional.ofNullable(oCFetchBlendedPeopleListResponse).map(OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda38.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda37
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer) obj).getUser();
            }
        });
    }

    public static boolean getViewerUserCanViewFBPresence(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return C17194Xx.A0n(getViewerUser(oCFetchBlendedPeopleListResponse), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda30
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.lambda$getViewerUserCanViewFBPresence$0((OCFetchBlendedPeopleListResponse.Viewer.User) obj);
            }
        });
    }

    @Nullable
    public static BlendedViewerSocialParty getViewerUserCurrentPartyData(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        final OCFetchBlendedPeopleListResponse.Viewer orElse = getViewer(oCFetchBlendedPeopleListResponse).orElse(null);
        return (BlendedViewerSocialParty) C1Ge.A0c(null, getViewerUser(oCFetchBlendedPeopleListResponse), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleListResponseHelper.lambda$getViewerUserCurrentPartyData$6(OCFetchBlendedPeopleListResponse.Viewer.this, (OCFetchBlendedPeopleListResponse.Viewer.User) obj);
            }
        });
    }

    public static String getViewerUserName(@Nullable OCFetchBlendedPeopleListResponse oCFetchBlendedPeopleListResponse) {
        return C17194Xx.A0R(getViewerUser(oCFetchBlendedPeopleListResponse), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda32
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User) obj).getName();
            }
        });
    }

    public static /* synthetic */ String lambda$getViewerPartyInvitedUsersList$9(OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges edges) {
        return (String) AnonymousClass001.A0R(Optional.of(edges).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges) obj).getNode();
            }
        }), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges.Node) obj).getId();
            }
        });
    }

    public static /* synthetic */ PreviousParty lambda$getViewerPreviousParty$8(OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node node) {
        if (node.getId() == null || node.getVrPartyLeader() == null || node.getVrPartyLeader().getVrAlias() == null || node.getVrPartyUsers() == null) {
            return null;
        }
        return new PreviousParty(node.getId(), node.getVrPartyLeader().getVrAlias(), node.getHasAnchoredHomeInstance(), node.getVrPartyUsers().getCount());
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (r1.getCanViewFbPresence() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Boolean lambda$getViewerUserCanViewFBPresence$0(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User r1) {
        /*
            boolean r0 = r1.hasCanViewFbPresence()
            if (r0 == 0) goto Ld
            boolean r1 = r1.getCanViewFbPresence()
            r0 = 1
            if (r1 != 0) goto Le
        Ld:
            r0 = 0
        Le:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper.lambda$getViewerUserCanViewFBPresence$0(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User):java.lang.Boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (r1.getHasAnchoredHomeInstance() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Boolean lambda$setSocialUserParty$10(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty r1) {
        /*
            boolean r0 = r1.hasHasAnchoredHomeInstance()
            if (r0 == 0) goto Ld
            boolean r1 = r1.getHasAnchoredHomeInstance()
            r0 = 1
            if (r1 != 0) goto Le
        Ld:
            r0 = 0
        Le:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper.lambda$setSocialUserParty$10(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser$CurrentParty):java.lang.Boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x001a, code lost:
    
        if (r5.getIsPresenceDeeplinkJoinable() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void setSocialUserPresence(com.oculus.panelapp.people.model.SimileSocialUser r4, com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser r5, android.content.Context r6) {
        /*
            com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus r0 = r5.getPresenceStatus()
            com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus r0 = kotlin.C17194Xx.A0K(r0)
            java.lang.String r0 = r0.toString()
            r4.setPresenceStatus(r0)
            boolean r0 = r5.hasIsPresenceDeeplinkJoinable()
            if (r0 == 0) goto L1c
            boolean r1 = r5.getIsPresenceDeeplinkJoinable()
            r0 = 1
            if (r1 != 0) goto L1d
        L1c:
            r0 = 0
        L1d:
            r4.mIsJoinable = r0
            com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser$MostRecentPresence r3 = r5.getMostRecentPresence()
            com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser$FbProfile r2 = r5.getFbProfile()
            com.oculus.horizoncontent.social.SocialUserPresenceStatus r1 = r4.mPresenceStatus
            com.oculus.horizoncontent.social.SocialUserPresenceStatus r0 = com.oculus.horizoncontent.social.SocialUserPresenceStatus.OFFLINE
            boolean r0 = com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0.m(r1, r0)
            if (r0 == 0) goto L36
            if (r3 != 0) goto L36
            if (r2 != 0) goto L36
            return
        L36:
            int r1 = getUserVrLastActiveTime(r3)
            java.lang.String r0 = getUserVrRichPresence(r6, r3)
            com.oculus.panelapp.people.data.BlendedPeopleDataUtil.setPresence(r6, r4, r1, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleListResponseHelper.setSocialUserPresence(com.oculus.panelapp.people.model.SimileSocialUser, com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse$Viewer$User$InlineVRProfileWithFollowers$BlendedFollowersAndFollowing$Edges$Node$InlineUser, android.content.Context):void");
    }
}

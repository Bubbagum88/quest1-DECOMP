package com.oculus.panelapp.people.data;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse;
import com.oculus.horizoncontent.social.BlendedSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.List;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C17194Xx;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCFetchBlendedPeopleSearchResponseHelper {
    public static final String TAG = LoggingUtil.tag(OCFetchBlendedPeopleSearchResponseHelper.class);

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0051, code lost:
    
        if (r1.getCanViewerMessage() == false) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0053, code lost:
    
        r12 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0054, code lost:
    
        r5 = new com.oculus.horizoncontent.social.BlendedSocialUser(r6, r7, r8, r9, r10, "", r12, com.oculus.horizoncontent.social.SocialUser.UserRowType.FRIEND);
        r5.mDisplayProfileType = com.oculus.horizoncontent.social.SocialUserProfileType.valueOf(r4.toString());
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0065, code lost:
    
        if (r1 == null) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x006b, code lost:
    
        if (r1.getProfilePhoto() == null) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0075, code lost:
    
        if (r1.getProfilePhoto().getDownloadableUri() == null) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0077, code lost:
    
        r0 = r1.getProfilePhoto().getDownloadableUri();
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x007f, code lost:
    
        r5.mProfilePhotoURL = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0085, code lost:
    
        if (r1.getFriendStatus() != null) goto L58;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0087, code lost:
    
        r0 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0088, code lost:
    
        r5.mFriendship = com.oculus.horizoncontent.social.SocialUserFriendshipStatus.valueOf(r0);
        r5.mFollowStatus = r1.getFollowStatus();
        r5.mProfileStatus = r1.getProfileStatus();
        r5.setPresenceStatus(java.lang.String.valueOf(r1.getPresenceStatus()));
        r5.mIsJoinable = r1.hasIsPresenceDeeplinkJoinable();
        r2 = r1.getMostRecentPresence();
        r1 = r1.getVrCurrentParty();
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00b3, code lost:
    
        if (r1 == null) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00b5, code lost:
    
        r5.mCurrentPartyID = r1.getId();
        r5.mCurrentPartyJoinPolicy = java.lang.String.valueOf(r1.getVrJoinPolicy());
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00ff, code lost:
    
        r0 = r1.getFriendStatus().toString();
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0108, code lost:
    
        r0 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00c5, code lost:
    
        if (r3 == null) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00cb, code lost:
    
        if (r3.getId() != null) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00cd, code lost:
    
        r0 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00ce, code lost:
    
        r5.mFBID = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00d4, code lost:
    
        if (r3.getName() != null) goto L56;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00d6, code lost:
    
        r0 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00d7, code lost:
    
        r5.mFBName = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00dd, code lost:
    
        if (r3.getProfilePictureUri() == null) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00df, code lost:
    
        r11 = r3.getProfilePictureUri();
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00e3, code lost:
    
        r5.mFBProfilePhotoURL = r11;
        r5.mFBFriendshipStatus = com.oculus.horizoncontent.social.SocialUserFriendshipStatus.ARE_FRIENDS;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00f5, code lost:
    
        r0 = r3.getName();
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00fa, code lost:
    
        r0 = r3.getId();
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00e9, code lost:
    
        com.oculus.panelapp.people.data.BlendedPeopleDataUtil.setPresence(r14, r5, getUserVrLastActiveTime(r2), getUserVrRichPresence(r14, r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00f4, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0120, code lost:
    
        if (r1 != null) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x011b, code lost:
    
        if (r1 != null) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x0116, code lost:
    
        if (r1 != null) goto L21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x0111, code lost:
    
        if (r1 != null) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x010c, code lost:
    
        if (r1 != null) goto L15;
     */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.horizoncontent.social.BlendedSocialUser getBlendedSocialUserFromResult(@androidx.annotation.Nullable com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo r13, android.content.Context r14) {
        /*
            Method dump skipped, instructions count: 292
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper.getBlendedSocialUserFromResult(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse$Viewer$ContextualSearch$AllCategoryResults$SearchResults$Edges$Node$Source$BlendedPersonInfo, android.content.Context):com.oculus.horizoncontent.social.BlendedSocialUser");
    }

    public static int getUserVrLastActiveTime(@Nullable OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence mostRecentPresence) {
        if (mostRecentPresence != null) {
            return mostRecentPresence.getVrLastActiveTime();
        }
        return -1;
    }

    public static String getUserVrRichPresence(Context context, @Nullable OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence mostRecentPresence) {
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

    public static void setSocialUserParty(SimileSocialUser simileSocialUser, Optional<OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty> optional) {
        simileSocialUser.mCurrentPartyID = (String) AnonymousClass001.A0R(optional, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty) obj).getId();
            }
        });
        simileSocialUser.mCurrentPartyJoinPolicy = ((GraphQLJoinPolicy) optional.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty) obj).getVrJoinPolicy();
            }
        }).orElse(GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE)).toString();
    }

    public static void setSocialUserPresence(SocialUser socialUser, Optional<OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile> optional, Optional<OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile> optional2, Context context) {
        socialUser.setPresenceStatus(((GraphQLUserPresenceStatus) optional.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda20
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getPresenceStatus();
            }
        }).orElse(GraphQLUserPresenceStatus.OFFLINE)).toString());
        socialUser.mIsJoinable = C17194Xx.A0n(optional, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleSearchResponseHelper.lambda$setSocialUserPresence$5((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj);
            }
        });
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence mostRecentPresence = (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence) optional.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda17
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getMostRecentPresence();
            }
        }).orElse(null);
        if (StrangerSocialUser$$ExternalSyntheticBackport0.m(socialUser.mPresenceStatus, SocialUserPresenceStatus.OFFLINE) && mostRecentPresence == null && optional2.orElse(null) == null) {
            return;
        }
        BlendedPeopleDataUtil.setPresence(context, socialUser, getUserVrLastActiveTime(mostRecentPresence), getUserVrRichPresence(context, mostRecentPresence));
    }

    @Nullable
    public static OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults getCategoryResultsForBlendedPeopleCategory(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
        ImmutableList<? extends OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults> of = (oCFetchBlendedPeopleSearchResponse.getViewer() == null || oCFetchBlendedPeopleSearchResponse.getViewer().getContextualSearch() == null) ? ImmutableList.of() : oCFetchBlendedPeopleSearchResponse.getViewer().getContextualSearch().getAllCategoryResults();
        if (of.isEmpty()) {
            return null;
        }
        return of.get(0);
    }

    public static boolean getHasNextPage(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
        return getPageInfo(oCFetchBlendedPeopleSearchResponse) != null && getPageInfo(oCFetchBlendedPeopleSearchResponse).hasHasNextPage() && getPageInfo(oCFetchBlendedPeopleSearchResponse).getHasNextPage();
    }

    public static String getPageEndCursor(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
        return (getPageInfo(oCFetchBlendedPeopleSearchResponse) == null || getPageInfo(oCFetchBlendedPeopleSearchResponse).getEndCursor() == null) ? "" : getPageInfo(oCFetchBlendedPeopleSearchResponse).getEndCursor();
    }

    @Nullable
    public static OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo getPageInfo(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
        if (getSearchResults(oCFetchBlendedPeopleSearchResponse) == null) {
            return null;
        }
        return getSearchResults(oCFetchBlendedPeopleSearchResponse).getPageInfo();
    }

    @Nullable
    public static OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo getSearchResultBlendedPersonInfoByIndex(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse, int i) {
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source searchResultSourceByIndex = getSearchResultSourceByIndex(oCFetchBlendedPeopleSearchResponse, i);
        if (searchResultSourceByIndex != null) {
            return searchResultSourceByIndex.getBlendedPersonInfo();
        }
        return null;
    }

    @Nullable
    public static OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node getSearchResultByIndex(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse, int i) {
        ImmutableList<? extends OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges> edges;
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults searchResults = getSearchResults(oCFetchBlendedPeopleSearchResponse);
        if (searchResults == null || (edges = searchResults.getEdges()) == null || i < 0 || i >= edges.size()) {
            return null;
        }
        return edges.get(i).getNode();
    }

    public static int getSearchResultCurrentPageCount(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults searchResults = getSearchResults(oCFetchBlendedPeopleSearchResponse);
        if (searchResults == null || searchResults.getEdges() == null) {
            return 0;
        }
        return searchResults.getEdges().size();
    }

    @Nullable
    public static OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile getSearchResultFBProfileByIndex(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse, int i) {
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo searchResultBlendedPersonInfoByIndex = getSearchResultBlendedPersonInfoByIndex(oCFetchBlendedPeopleSearchResponse, i);
        if (searchResultBlendedPersonInfoByIndex != null) {
            return searchResultBlendedPersonInfoByIndex.getFbProfile();
        }
        return null;
    }

    @Nullable
    public static OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile getSearchResultOCProfileByIndex(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse, int i) {
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo searchResultBlendedPersonInfoByIndex = getSearchResultBlendedPersonInfoByIndex(oCFetchBlendedPeopleSearchResponse, i);
        if (searchResultBlendedPersonInfoByIndex != null) {
            return searchResultBlendedPersonInfoByIndex.getOcProfile();
        }
        return null;
    }

    @Nullable
    public static GraphQLVRProfileType getSearchResultPrimaryProfileTypeByIndex(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse, int i) {
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo searchResultBlendedPersonInfoByIndex = getSearchResultBlendedPersonInfoByIndex(oCFetchBlendedPeopleSearchResponse, i);
        if (searchResultBlendedPersonInfoByIndex != null) {
            return searchResultBlendedPersonInfoByIndex.getVrDisplayProfileType();
        }
        return null;
    }

    @Nullable
    public static OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source getSearchResultSourceByIndex(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse, int i) {
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node searchResultByIndex = getSearchResultByIndex(oCFetchBlendedPeopleSearchResponse, i);
        if (searchResultByIndex != null) {
            return searchResultByIndex.getSource();
        }
        return null;
    }

    public static int getSearchResultTotalCount(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults searchResults = getSearchResults(oCFetchBlendedPeopleSearchResponse);
        if (searchResults == null) {
            return 0;
        }
        return searchResults.getCount();
    }

    @Nullable
    public static OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults getSearchResults(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults categoryResultsForBlendedPeopleCategory = getCategoryResultsForBlendedPeopleCategory(oCFetchBlendedPeopleSearchResponse);
        if (categoryResultsForBlendedPeopleCategory != null) {
            return categoryResultsForBlendedPeopleCategory.getSearchResults();
        }
        return null;
    }

    public static String getSessionId(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse) {
        return (oCFetchBlendedPeopleSearchResponse.getViewer() == null || oCFetchBlendedPeopleSearchResponse.getViewer().getContextualSearch() == null || oCFetchBlendedPeopleSearchResponse.getViewer().getContextualSearch().getSerpId() == null) ? "" : oCFetchBlendedPeopleSearchResponse.getViewer().getContextualSearch().getSerpId();
    }

    @Nullable
    public static SimileSocialUser getSimileSocialUser(final Context context, OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges edges) {
        return (SimileSocialUser) AnonymousClass001.A0R(Optional.ofNullable(edges).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda29
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges) obj).getNode();
            }
        }), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleSearchResponseHelper.lambda$getSimileSocialUser$4(context, (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node) obj);
            }
        });
    }

    public static List<? extends SocialUser> getUserDataFromQueryResponse(OCFetchBlendedPeopleSearchResponse oCFetchBlendedPeopleSearchResponse, final Context context) {
        int searchResultCurrentPageCount = getSearchResultCurrentPageCount(oCFetchBlendedPeopleSearchResponse);
        if (searchResultCurrentPageCount <= 0) {
            return ImmutableList.of();
        }
        if (FriendToFollowerUtils.isFollowModelEnabled(context)) {
            return C17194Xx.A0S(new Predicate() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda31
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1W(obj);
                }
            }, C17194Xx.A0F(Optional.ofNullable(getSearchResults(oCFetchBlendedPeopleSearchResponse)), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda30
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults) obj).getEdges();
                }
            }).stream().map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return OCFetchBlendedPeopleSearchResponseHelper.getSimileSocialUser(context, (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges) obj);
                }
            }));
        }
        ArrayList A0m = AnonymousClass001.A0m();
        int i = 0;
        do {
            BlendedSocialUser blendedSocialUserFromResult = getBlendedSocialUserFromResult(getSearchResultBlendedPersonInfoByIndex(oCFetchBlendedPeopleSearchResponse, i), context);
            if (blendedSocialUserFromResult != null) {
                A0m.add(blendedSocialUserFromResult);
            }
            i++;
        } while (i < searchResultCurrentPageCount);
        return A0m;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (r1.getCanViewerMessage() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Boolean lambda$getSimileSocialUser$1(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile r1) {
        /*
            boolean r0 = r1.hasCanViewerMessage()
            if (r0 == 0) goto Ld
            boolean r1 = r1.getCanViewerMessage()
            r0 = 1
            if (r1 != 0) goto Le
        Ld:
            r0 = 0
        Le:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper.lambda$getSimileSocialUser$1(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse$Viewer$ContextualSearch$AllCategoryResults$SearchResults$Edges$Node$Source$BlendedPersonInfo$OcProfile):java.lang.Boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (r1.getIsFacebookFriend() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Boolean lambda$getSimileSocialUser$3(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile r1) {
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
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper.lambda$getSimileSocialUser$3(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse$Viewer$ContextualSearch$AllCategoryResults$SearchResults$Edges$Node$Source$BlendedPersonInfo$OcProfile):java.lang.Boolean");
    }

    public static /* synthetic */ SimileSocialUser lambda$getSimileSocialUser$4(Context context, OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node node) {
        OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo blendedPersonInfo = node.getSource().getBlendedPersonInfo();
        Optional map = Optional.ofNullable(blendedPersonInfo).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda28
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo) obj).getOcProfile();
            }
        });
        Optional map2 = Optional.ofNullable(blendedPersonInfo).map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda27
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo) obj).getFbProfile();
            }
        });
        SimileSocialUser simileSocialUser = new SimileSocialUser((String) map.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda15
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getId();
            }
        }).orElse(""), (String) map.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda25
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getProxyUserId();
            }
        }).orElse(null), (String) C1Ge.A0c(null, map2, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile) obj).getId();
            }
        }), (String) C1Ge.A0c(null, map, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda18
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getName();
            }
        }), (String) C1Ge.A0c("", map, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda21
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getProfileName();
            }
        }), (String) C1Ge.A0c("", map, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda24
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getProfileUsername();
            }
        }), (String) C1Ge.A0c(null, map, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda19
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getPresence();
            }
        }), (String) C1Ge.A0c(null, map.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda22
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getProfilePhoto();
            }
        }), new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.ProfilePhoto) obj).getDownloadableUri();
            }
        }), AnonymousClass001.A1Y(map.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFetchBlendedPeopleSearchResponseHelper.lambda$getSimileSocialUser$1((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj);
            }
        }).orElse(false)), SocialUser.UserRowType.FRIEND);
        map.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda14
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getFriendStatus();
            }
        }).ifPresent(new Consumer() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda0
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SocialUserFriendshipStatus.valueOf(((GraphQLUserFriendStatusEnum) obj).toString());
            }
        });
        C17194Xx.A0g(simileSocialUser, map, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda13
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getFollowStatus();
            }
        });
        C17194Xx.A0h(simileSocialUser, map, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda23
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getProfileStatus();
            }
        });
        simileSocialUser.igNames = (List) map.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda16
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getInstagramUsernames();
            }
        }).orElse(ImmutableList.of());
        if (map.isPresent() || !map2.isPresent()) {
            simileSocialUser.fbName = (String) C1Ge.A0c(null, map, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda12
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getFacebookName();
                }
            });
            simileSocialUser.isFBFriend = AnonymousClass001.A1Y(C1Ge.A0c(false, map, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda10
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return OCFetchBlendedPeopleSearchResponseHelper.lambda$getSimileSocialUser$3((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj);
                }
            }));
        } else {
            simileSocialUser.fbName = (String) C1Ge.A0c(null, map2, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile) obj).getName();
                }
            });
            simileSocialUser.isFBFriend = true;
            simileSocialUser.mProfilePhotoURL = (String) C1Ge.A0c("", map2, new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda5
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile) obj).getProfilePictureUri();
                }
            });
        }
        setSocialUserPresence(simileSocialUser, map, map2, context);
        setSocialUserParty(simileSocialUser, map.map(new Function() { // from class: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper$$ExternalSyntheticLambda26
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) obj).getVrCurrentParty();
            }
        }));
        return simileSocialUser;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (r1.getIsPresenceDeeplinkJoinable() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ java.lang.Boolean lambda$setSocialUserPresence$5(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile r1) {
        /*
            boolean r0 = r1.hasIsPresenceDeeplinkJoinable()
            if (r0 == 0) goto Ld
            boolean r1 = r1.getIsPresenceDeeplinkJoinable()
            r0 = 1
            if (r1 != 0) goto Le
        Ld:
            r0 = 0
        Le:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.data.OCFetchBlendedPeopleSearchResponseHelper.lambda$setSocialUserPresence$5(com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse$Viewer$ContextualSearch$AllCategoryResults$SearchResults$Edges$Node$Source$BlendedPersonInfo$OcProfile):java.lang.Boolean");
    }
}

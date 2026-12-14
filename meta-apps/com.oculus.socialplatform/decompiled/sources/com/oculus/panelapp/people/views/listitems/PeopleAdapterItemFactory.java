package com.oculus.panelapp.people.views.listitems;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.model.InvitedParty;
import com.oculus.panelapp.people.model.JoinableParty;
import com.oculus.panelapp.people.model.PreviousParty;
import com.oculus.panelapp.people.views.PeopleAdapterItem;
import com.oculus.panelapp.people.views.PeopleCardsRowAdapterItem;
import com.oculus.panelapp.people.views.PeopleJoinablePartyAdapterItem;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleViewType;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleAdapterItemFactory {
    public static final String TAG = LoggingUtil.tag(PeopleAdapterItemFactory.class);
    public final Context mContext;
    public final PeopleTabletPanelApp mPanelApp;

    @Nullable
    private PeopleJoinablePartyAdapterItem getLatestPartyInvite() {
        List<InvitedParty> invitedPartyList;
        if (this.mPanelApp.getCurrentPartyFetcher() == null || this.mPanelApp.getCurrentPartyFetcher().getViewerSocialParty() == null || (invitedPartyList = this.mPanelApp.getCurrentPartyFetcher().getViewerSocialParty().getInvitedPartyList()) == null || invitedPartyList.size() < 1) {
            return null;
        }
        return new PeopleJoinablePartyAdapterItem((JoinableParty) AnonymousClass002.A04(invitedPartyList), this.mContext);
    }

    @Nullable
    private PeopleJoinablePartyAdapterItem getLatestPreviousParty() {
        List<PreviousParty> previousPartyList;
        if (this.mPanelApp.getCurrentPartyFetcher() == null || this.mPanelApp.getCurrentPartyFetcher().getViewerSocialParty() == null || (previousPartyList = this.mPanelApp.getCurrentPartyFetcher().getViewerSocialParty().getPreviousPartyList()) == null || previousPartyList.size() < 1 || !DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_JOIN_PARTY_AS_PREVIOUS_USER)) {
            return null;
        }
        return new PeopleJoinablePartyAdapterItem((JoinableParty) AnonymousClass002.A04(previousPartyList), this.mContext);
    }

    public static /* synthetic */ boolean lambda$buildUserCardRow$1(SocialUser socialUser) {
        return socialUser instanceof StrangerSocialUser;
    }

    public static /* synthetic */ StrangerUserAdapterItem lambda$buildUserCardRow$2(SocialUser socialUser) {
        return new StrangerUserAdapterItem((StrangerSocialUser) socialUser, false);
    }

    public static /* synthetic */ PeopleUserAdapterItem lambda$buildUserCardRowForSearch$0(SocialUser socialUser) {
        return new PeopleUserAdapterItem(socialUser, PeopleViewType.SEARCH);
    }

    private boolean shouldShowAllFriends(PeopleViewType peopleViewType) {
        return (peopleViewType == PeopleViewType.FRIENDS || peopleViewType == PeopleViewType.FOLLOWING || peopleViewType == PeopleViewType.FOLLOWERS) && DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_BPT_ADD_INFINITE_FRIEND_CARD_COUNT);
    }

    @Nullable
    public PeopleJoinablePartyAdapterItem getPeopleJoinablePartyAdapterItem(@Nullable PeopleViewType peopleViewType) {
        if (!this.mPanelApp.getCurrentPartyFetcher().isPartyDataValid() || (peopleViewType != PeopleViewType.FRIENDS && peopleViewType != PeopleViewType.FOLLOWING)) {
            return null;
        }
        PeopleJoinablePartyAdapterItem latestPartyInvite = getLatestPartyInvite();
        return latestPartyInvite == null ? getLatestPreviousParty() : latestPartyInvite;
    }

    public PeopleAdapterItemFactory(Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        this.mContext = context;
        this.mPanelApp = peopleTabletPanelApp;
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x007c  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0095  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.List<com.oculus.panelapp.people.views.PeopleAdapterItem> buildUserCardRow(java.util.List<com.oculus.horizoncontent.social.SocialUser> r8, com.oculus.panelapp.people.views.PeopleViewType r9, boolean r10) {
        /*
            r7 = this;
            boolean r0 = r8.isEmpty()
            if (r0 == 0) goto Lb
            com.google.common.collect.ImmutableList r0 = com.google.common.collect.ImmutableList.of()
            return r0
        Lb:
            java.util.ArrayList r3 = kotlin.AnonymousClass001.A0m()
            java.util.ArrayList r2 = kotlin.AnonymousClass001.A0m()
            com.oculus.panelapp.people.PeopleTabletPanelApp r0 = r7.mPanelApp
            boolean r1 = r0.getShouldShowPartyUpsell()
            com.oculus.panelapp.people.views.PeopleViewType r0 = com.oculus.panelapp.people.views.PeopleViewType.FRIENDS
            if (r9 == r0) goto Lc0
            com.oculus.panelapp.people.views.PeopleViewType r0 = com.oculus.panelapp.people.views.PeopleViewType.FOLLOWING
            if (r9 == r0) goto Lc0
            com.oculus.panelapp.people.views.PeopleViewType r0 = com.oculus.panelapp.people.views.PeopleViewType.REQUESTS
            if (r9 != r0) goto L43
            android.content.Context r1 = r7.mContext
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VRCOMMS_BPT_SHOW_REQUESTS_TAB
            boolean r0 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r1, r0)
            if (r0 != 0) goto L43
            android.content.Context r0 = r7.mContext
            boolean r0 = com.oculus.common.follow.util.FriendToFollowerUtils.isFollowModelEnabled(r0)
            if (r0 == 0) goto Lbc
            com.oculus.panelapp.people.views.PeopleUpsellAdapterItemType r4 = com.oculus.panelapp.people.views.PeopleUpsellAdapterItemType.FIND_PEOPLE
        L39:
            android.content.Context r1 = r7.mContext
            com.oculus.panelapp.people.views.PeopleUpsellAdapterItem r0 = new com.oculus.panelapp.people.views.PeopleUpsellAdapterItem
            r0.<init>(r4, r1)
            r2.add(r0)
        L43:
            com.oculus.panelapp.people.views.PeopleJoinablePartyAdapterItem r1 = r7.getPeopleJoinablePartyAdapterItem(r9)
            com.oculus.panelapp.people.PeopleTabletPanelApp r0 = r7.mPanelApp
            boolean r0 = r0.isViewerInParty()
            if (r0 != 0) goto L54
            if (r1 == 0) goto L54
            r2.add(r1)
        L54:
            com.oculus.panelapp.people.views.PeopleViewType r0 = com.oculus.panelapp.people.views.PeopleViewType.RECENTLY_MET
            r6 = 0
            if (r9 != r0) goto L95
            java.util.stream.Stream r1 = r8.stream()
            com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2 r0 = new java.util.function.Predicate() { // from class: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2
                static {
                    /*
                        com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2 r0 = new com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2) com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2.INSTANCE com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2.<init>():void");
                }

                @Override // java.util.function.Predicate
                public final boolean test(java.lang.Object r2) {
                    /*
                        r1 = this;
                        boolean r0 = r2 instanceof com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda2.test(java.lang.Object):boolean");
                }
            }
            java.util.stream.Stream r1 = r1.filter(r0)
            com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0 r0 = new java.util.function.Function() { // from class: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0
                static {
                    /*
                        com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0 r0 = new com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0) com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0.INSTANCE com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0.<init>():void");
                }

                @Override // java.util.function.Function
                public final java.lang.Object apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        com.oculus.horizoncontent.social.SocialUser r2 = (com.oculus.horizoncontent.social.SocialUser) r2
                        com.oculus.panelapp.people.views.listitems.StrangerUserAdapterItem r0 = com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory.lambda$buildUserCardRow$2(r2)
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda0.apply(java.lang.Object):java.lang.Object");
                }
            }
            java.util.stream.Stream r0 = r1.map(r0)
            java.lang.Object r0 = kotlin.C1Gd.A0g(r0)
            java.util.Collection r0 = (java.util.Collection) r0
            r2.addAll(r0)
        L72:
            int r1 = com.oculus.panelapp.people.PeopleTabletPanelApp.getMaxUserCardNum(r9)
            boolean r0 = r7.shouldShowAllFriends(r9)
            if (r0 == 0) goto L8a
            if (r10 == 0) goto L86
            int r0 = r8.size()
            java.util.List r2 = r2.subList(r6, r0)
        L86:
            r3.addAll(r2)
            return r3
        L8a:
            int r0 = r2.size()
            if (r0 <= r1) goto L86
            java.util.List r2 = r2.subList(r6, r1)
            goto L86
        L95:
            java.util.Iterator r5 = r8.iterator()
        L99:
            boolean r0 = r5.hasNext()
            if (r0 == 0) goto L72
            com.oculus.horizoncontent.social.SocialUser r4 = kotlin.C1Ge.A0Q(r5)
            com.oculus.panelapp.people.views.PeopleViewType r0 = com.oculus.panelapp.people.views.PeopleViewType.REQUESTS
            if (r9 != r0) goto Lb2
            android.content.Context r1 = r7.mContext
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VRCOMMS_BPT_SHOW_REQUESTS_TAB
            boolean r0 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r1, r0)
            r1 = 1
            if (r0 != 0) goto Lb3
        Lb2:
            r1 = 0
        Lb3:
            com.oculus.panelapp.people.views.PeopleUserAdapterItem r0 = new com.oculus.panelapp.people.views.PeopleUserAdapterItem
            r0.<init>(r4, r1, r9)
            r2.add(r0)
            goto L99
        Lbc:
            com.oculus.panelapp.people.views.PeopleUpsellAdapterItemType r4 = com.oculus.panelapp.people.views.PeopleUpsellAdapterItemType.FIND_FRIENDS
            goto L39
        Lc0:
            if (r1 == 0) goto L43
            com.oculus.panelapp.people.views.PeopleUpsellAdapterItemType r4 = com.oculus.panelapp.people.views.PeopleUpsellAdapterItemType.CREATE_PARTY
            goto L39
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory.buildUserCardRow(java.util.List, com.oculus.panelapp.people.views.PeopleViewType, boolean):java.util.List");
    }

    public List<PeopleAdapterItem> buildUserCardRowForSearch(List<SocialUser> list) {
        ArrayList A0m = AnonymousClass001.A0m();
        if (!list.isEmpty()) {
            A0m.add(new PeopleCardsRowAdapterItem(AnonymousClass001.A0v(list.stream().map(new Function() { // from class: com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return new PeopleUserAdapterItem((SocialUser) obj, PeopleViewType.SEARCH);
                }
            }))));
        }
        return A0m;
    }
}

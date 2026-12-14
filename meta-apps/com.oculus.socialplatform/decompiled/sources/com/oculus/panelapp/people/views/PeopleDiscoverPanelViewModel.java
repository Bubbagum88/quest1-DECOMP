package com.oculus.panelapp.people.views;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.CallSuper;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.AppComponentStats;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.data.LinkedIdentitiesNetworkDataSource;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogList;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.AbstractC01500Ee;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass323;
import kotlin.C07961lJ;
import kotlin.C09192Rq;
import kotlin.C0Eg;
import kotlin.C0Em;
import kotlin.C0v9;
import kotlin.C11882qc;
import kotlin.C157530j;
import kotlin.C163633b;
import kotlin.C1Gc;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C2QE;
import kotlin.C2RG;
import kotlin.C2RQ;
import kotlin.C2RT;
import kotlin.C32B;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0094\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u000f\u0018\u0000 I2\u00020\u0001:\u0001IB'\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\u0016\u00102\u001a\u0002032\f\u00104\u001a\b\u0012\u0004\u0012\u00020\u001e0\rH\u0002J\u000e\u00105\u001a\u00020\t2\u0006\u00106\u001a\u00020\u001eJ\b\u00107\u001a\u000203H\u0002J\u0014\u00108\u001a\u00020\t2\f\u00109\u001a\b\u0012\u0004\u0012\u00020\u001e0\rJ\u0010\u0010:\u001a\u00020;2\u0006\u0010<\u001a\u00020\u0012H\u0007J8\u0010=\u001a\b\u0012\u0004\u0012\u00020\u001e0\r2\u0018\u0010'\u001a\u0014\u0012\u0004\u0012\u00020\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00120\r0\u00102\u000e\b\u0002\u0010#\u001a\b\u0012\u0004\u0012\u00020\u000e0\rH\u0007J\u0006\u0010>\u001a\u000203J\u0006\u0010?\u001a\u00020\tJ\u0006\u0010@\u001a\u00020\tJ\b\u0010A\u001a\u00020\tH\u0007J\b\u0010B\u001a\u000203H\u0014J(\u0010C\u001a\b\u0012\u0004\u0012\u00020\u00120\r2\u0018\u0010D\u001a\u0014\u0012\u0004\u0012\u00020\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00120\r0\u0010H\u0007J\u000e\u0010E\u001a\u00020\t2\u0006\u00106\u001a\u00020\u001eJ\u0006\u0010F\u001a\u000203J\u000e\u0010G\u001a\u0002032\u0006\u0010H\u001a\u00020,R\u001a\u0010\u000b\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000e0\r0\fX\u0082\u0004¢\u0006\u0002\n\u0000R&\u0010\u000f\u001a\u001a\u0012\u0016\u0012\u0014\u0012\u0004\u0012\u00020\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00120\r0\u00100\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00150\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R(\u0010\u0016\u001a\u000e\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u00170\u00108\u0006X\u0087\u0004¢\u0006\u000e\n\u0000\u0012\u0004\b\u0018\u0010\u0019\u001a\u0004\b\u001a\u0010\u001bR\u0014\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u001e0\u001dX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u001f\u001a\b\u0012\u0004\u0012\u00020!0 X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\"\u001a\b\u0012\u0004\u0012\u00020\u001e0\u001dX\u0082\u0004¢\u0006\u0002\n\u0000R\u001d\u0010#\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000e0\r0$¢\u0006\b\n\u0000\u001a\u0004\b%\u0010&R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R)\u0010'\u001a\u001a\u0012\u0016\u0012\u0014\u0012\u0004\u0012\u00020\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00120\r0\u00100$¢\u0006\b\n\u0000\u001a\u0004\b(\u0010&R\u0017\u0010)\u001a\b\u0012\u0004\u0012\u00020\u00150$¢\u0006\b\n\u0000\u001a\u0004\b*\u0010&R\u000e\u0010+\u001a\u00020,X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010-\u001a\u00020.X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010/\u001a\b\u0012\u0004\u0012\u00020\u00110 X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u00100\u001a\u000201X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006J"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelViewModel;", "Landroidx/lifecycle/ViewModel;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "identitiesNetworkDataSource", "Lcom/oculus/panelapp/people/data/LinkedIdentitiesNetworkDataSource;", "showUpsells", "", "(Landroid/content/Context;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/data/LinkedIdentitiesNetworkDataSource;Z)V", "_linkedIdentities", "Landroidx/lifecycle/MutableLiveData;", "", "Lcom/oculus/graphql/oculus/enums/GraphQLFXIdentityType;", "_peopleData", "", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "Lcom/oculus/horizoncontent/social/SocialUser;", "_peopleDiscoverPanelUIModel", "Landroidx/lifecycle/MediatorLiveData;", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelUIModel;", "fetchers", "Lcom/oculus/panelapp/people/fetchers/BaseFetcher;", "getFetchers$annotations", "()V", "getFetchers", "()Ljava/util/Map;", "followBackItems", "", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;", "invalidFollowStatuses", "", "Lcom/oculus/graphql/oculus/enums/GraphQLXOCHorizonProfileFollowStatus;", "itemsCurrentlyExecuting", "linkedIdentities", "Landroidx/lifecycle/LiveData;", "getLinkedIdentities", "()Landroidx/lifecycle/LiveData;", "peopleData", "getPeopleData", "peopleDiscoverPanelUIModel", "getPeopleDiscoverPanelUIModel", "peopleListDataObserver", "Lcom/oculus/panelapp/people/fetchers/PeopleListDataObserver;", AppComponentStats.TAG_PROVIDER, "Lcom/oculus/panelapp/people/views/ServiceProvider;", "requiredPeopleViewTypes", "viewModelScope", "Lkotlinx/coroutines/CoroutineScope;", "addFollowBackItems", "", "finishedExecutingItems", "addItemExecuting", "item", "attachObserverToFetchers", "clearItemsExecuting", DialogList.DIALOG_LIST_ITEMS_KEY, "genDPUItem", "Lcom/oculus/panelapp/people/views/DPUItem;", "user", "getAdapterItems", "getDiscoverPeopleData", "hasLinkedIdentities", "hasRecentlyMet", "isPeopleDataReady", "onCleared", "rankPeopleData", "fetchedDataMap", "removeFollowBackItem", "removeObserverAndReleaseFetchers", "setPeopleListDataObserver", "observer", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleDiscoverPanelViewModel extends C0Em {
    public static final String TAG = LoggingUtil.tag(PeopleDiscoverPanelViewModel.class);

    @NotNull
    public final C0v9<List<GraphQLFXIdentityType>> _linkedIdentities;

    @NotNull
    public final C0v9<Map<PeopleViewType, List<SocialUser>>> _peopleData;

    @NotNull
    public final C11882qc<PeopleDiscoverPanelUIModel> _peopleDiscoverPanelUIModel;

    @NotNull
    public final Context context;

    @NotNull
    public final Map<PeopleViewType, BaseFetcher> fetchers;

    @NotNull
    public final List<PeopleDiscoverPanelAdapterItem> followBackItems;

    @NotNull
    public final LinkedIdentitiesNetworkDataSource identitiesNetworkDataSource;

    @NotNull
    public final Set<GraphQLXOCHorizonProfileFollowStatus> invalidFollowStatuses;

    @NotNull
    public final List<PeopleDiscoverPanelAdapterItem> itemsCurrentlyExecuting;

    @NotNull
    public final AbstractC01500Ee<List<GraphQLFXIdentityType>> linkedIdentities;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public final AbstractC01500Ee<Map<PeopleViewType, List<SocialUser>>> peopleData;

    @NotNull
    public final AbstractC01500Ee<PeopleDiscoverPanelUIModel> peopleDiscoverPanelUIModel;
    public PeopleListDataObserver peopleListDataObserver;

    @NotNull
    public final ServiceProvider provider;

    @NotNull
    public final Set<PeopleViewType> requiredPeopleViewTypes;
    public final boolean showUpsells;

    @NotNull
    public final C32B viewModelScope;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[PeopleViewType.values().length];
            try {
                iArr[PeopleViewType.REQUESTS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleViewType.SUGGESTIONS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleViewType.RECENTLY_MET.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
            try {
                iArr2[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    @VisibleForTesting
    public static /* synthetic */ void getFetchers$annotations() {
    }

    public final boolean addItemExecuting(@NotNull PeopleDiscoverPanelAdapterItem item) {
        C2PO.A0K(item, 0);
        return this.itemsCurrentlyExecuting.add(item);
    }

    public final boolean clearItemsExecuting(@NotNull List<PeopleDiscoverPanelAdapterItem> items) {
        C2PO.A0K(items, 0);
        return this.itemsCurrentlyExecuting.removeAll(items);
    }

    @VisibleForTesting
    @NotNull
    public final DPUItem genDPUItem(@NotNull SocialUser user) {
        DPUType dPUType;
        Resources resources;
        int i;
        C2PO.A0K(user, 0);
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = user.mFollowStatus;
        if (graphQLXOCHorizonProfileFollowStatus != null) {
            int i2 = WhenMappings.$EnumSwitchMapping$1[graphQLXOCHorizonProfileFollowStatus.ordinal()];
            if (i2 == 1 || i2 == 2 || i2 == 3) {
                dPUType = DPUType.FOLLOW_REQUEST;
                resources = this.context.getResources();
                i = R.string.dpu_incoming_request_message;
            } else if (i2 == 4) {
                dPUType = DPUType.FOLLOW_BACK;
                resources = this.context.getResources();
                i = R.string.dpu_suggested_for_you_message;
            }
            return new DPUItem(dPUType, C2PO.A05(resources, i));
        }
        String A05 = C2PO.A05(this.context.getResources(), R.string.dpu_suggested_for_you_message);
        DPUType dPUType2 = DPUType.SUGGESTION;
        if (user instanceof StrangerSocialUser) {
            StrangerSocialUser strangerSocialUser = (StrangerSocialUser) user;
            String str = strangerSocialUser.mStrangerContext;
            if (str == null || str.length() == 0) {
                String str2 = strangerSocialUser.mMutualContext;
                if (str2 != null && str2.length() != 0 && (A05 = strangerSocialUser.mMutualContext) == null) {
                    throw C1Gc.A0l("Required value was null.");
                }
            } else {
                A05 = strangerSocialUser.mFBName;
                String iGName = strangerSocialUser.getIGName();
                if (C2RG.A03(str, AdvancedCryptoTransport.FACEBOOK_PLATFORM, 0) >= 0 && A05 != null && A05.length() != 0 && this.panelApp.getIsDPUFoAMetaDataQe()) {
                    dPUType2 = DPUType.FB_SUGGESTION;
                } else if (C2RG.A03(str, AdvancedCryptoTransport.INSTAGRAM_PLATFORM, 0) < 0 || iGName == null || iGName.length() == 0 || !this.panelApp.getIsDPUFoAMetaDataQe()) {
                    A05 = str;
                } else {
                    dPUType2 = DPUType.IG_SUGGESTION;
                    A05 = iGName;
                }
            }
        }
        return new DPUItem(dPUType2, A05);
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x00a7, code lost:
    
        r13 = new com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem(com.oculus.panelapp.people.views.PeopleDiscoverPanelViewType.USER, null, r5, genDPUItem(r5), null, null, false);
     */
    @androidx.annotation.VisibleForTesting
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem> getAdapterItems(@org.jetbrains.annotations.NotNull java.util.Map<com.oculus.panelapp.people.views.PeopleViewType, java.util.List<com.oculus.horizoncontent.social.SocialUser>> r22, @org.jetbrains.annotations.NotNull java.util.List<? extends com.oculus.graphql.oculus.enums.GraphQLFXIdentityType> r23) {
        /*
            r21 = this;
            r12 = 0
            r4 = r23
            r2 = r22
            kotlin.C2PO.A0Q(r2, r4)
            java.util.ArrayList r1 = kotlin.AnonymousClass001.A0m()
            r0 = r21
            boolean r3 = r0.showUpsells
            if (r3 == 0) goto L58
            com.oculus.graphql.oculus.enums.GraphQLFXIdentityType r3 = com.oculus.graphql.oculus.enums.GraphQLFXIdentityType.IG_USER
            boolean r3 = r4.contains(r3)
            if (r3 != 0) goto L2a
            com.oculus.panelapp.people.views.PeopleDiscoverPanelViewType r6 = com.oculus.panelapp.people.views.PeopleDiscoverPanelViewType.UPSELL
            com.oculus.panelapp.people.views.PeopleDiscoverPanel$UpsellItem r7 = com.oculus.panelapp.people.views.PeopleDiscoverPanel.UpsellItem.INSTAGRAM_ACCOUNT_LINKING
            r8 = 0
            com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem r5 = new com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem
            r9 = r8
            r10 = r8
            r11 = r8
            r5.<init>(r6, r7, r8, r9, r10, r11, r12)
            r1.add(r5)
        L2a:
            com.oculus.graphql.oculus.enums.GraphQLFXIdentityType r3 = com.oculus.graphql.oculus.enums.GraphQLFXIdentityType.FB_USER
            boolean r3 = r4.contains(r3)
            if (r3 != 0) goto L42
            com.oculus.panelapp.people.views.PeopleDiscoverPanelViewType r6 = com.oculus.panelapp.people.views.PeopleDiscoverPanelViewType.UPSELL
            com.oculus.panelapp.people.views.PeopleDiscoverPanel$UpsellItem r7 = com.oculus.panelapp.people.views.PeopleDiscoverPanel.UpsellItem.FACEBOOK_ACCOUNT_LINKING
            r8 = 0
            com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem r5 = new com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem
            r9 = r8
            r10 = r8
            r11 = r8
            r5.<init>(r6, r7, r8, r9, r10, r11, r12)
            r1.add(r5)
        L42:
            boolean r3 = r0.hasRecentlyMet()
            if (r3 != 0) goto L58
            com.oculus.panelapp.people.views.PeopleDiscoverPanelViewType r6 = com.oculus.panelapp.people.views.PeopleDiscoverPanelViewType.UPSELL
            com.oculus.panelapp.people.views.PeopleDiscoverPanel$UpsellItem r7 = com.oculus.panelapp.people.views.PeopleDiscoverPanel.UpsellItem.MULTIPLAYER
            r8 = 0
            com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem r5 = new com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem
            r9 = r8
            r10 = r8
            r11 = r8
            r5.<init>(r6, r7, r8, r9, r10, r11, r12)
            r1.add(r5)
        L58:
            com.oculus.panelapp.people.util.QuickFollowBackExperimentUtil r6 = com.oculus.panelapp.people.util.QuickFollowBackExperimentUtil.INSTANCE
            android.content.Context r3 = r0.context
            boolean r3 = r6.isQuickFollowBackFromRequestsEnabled(r3)
            if (r3 == 0) goto L67
            java.util.List<com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem> r3 = r0.followBackItems
            r1.addAll(r3)
        L67:
            java.util.List r2 = r0.rankPeopleData(r2)
            java.util.Iterator r7 = r2.iterator()
        L6f:
            boolean r2 = r7.hasNext()
            if (r2 == 0) goto Lbc
            java.lang.Object r5 = r7.next()
            com.oculus.horizoncontent.social.SocialUser r5 = (com.oculus.horizoncontent.social.SocialUser) r5
            java.util.List<com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem> r2 = r0.itemsCurrentlyExecuting
            java.util.Iterator r4 = r2.iterator()
        L81:
            boolean r2 = r4.hasNext()
            r3 = 0
            if (r2 == 0) goto La7
            java.lang.Object r13 = r4.next()
            r2 = r13
            com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem r2 = (com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem) r2
            com.oculus.horizoncontent.social.SocialUser r2 = r2.userData
            if (r2 == 0) goto L97
            java.lang.String r3 = r2.getDisplayProfileID()
        L97:
            java.lang.String r2 = r5.getDisplayProfileID()
            boolean r2 = kotlin.C2PO.A0Y(r3, r2)
            if (r2 == 0) goto L81
            if (r13 == 0) goto La7
        La3:
            r1.add(r13)
            goto L6f
        La7:
            com.oculus.panelapp.people.views.PeopleDiscoverPanelViewType r14 = com.oculus.panelapp.people.views.PeopleDiscoverPanelViewType.USER
            r15 = 0
            com.oculus.panelapp.people.views.DPUItem r17 = r0.genDPUItem(r5)
            com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem r13 = new com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem
            r18 = r15
            r19 = r15
            r20 = r12
            r16 = r5
            r13.<init>(r14, r15, r16, r17, r18, r19, r20)
            goto La3
        Lbc:
            java.util.List<com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapterItem> r2 = r0.itemsCurrentlyExecuting
            java.util.ArrayList r5 = kotlin.AnonymousClass001.A0m()
            java.util.Iterator r4 = r2.iterator()
        Lc6:
            boolean r2 = r4.hasNext()
            if (r2 == 0) goto Ldc
            java.lang.Object r3 = r4.next()
            boolean r2 = r1.contains(r3)
            r2 = r2 ^ 1
            if (r2 == 0) goto Lc6
            r5.add(r3)
            goto Lc6
        Ldc:
            r0.clearItemsExecuting(r5)
            android.content.Context r2 = r0.context
            boolean r2 = r6.isQuickFollowBackFromRequestsEnabled(r2)
            if (r2 == 0) goto Lea
            r0.addFollowBackItems(r5)
        Lea:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.PeopleDiscoverPanelViewModel.getAdapterItems(java.util.Map, java.util.List):java.util.List");
    }

    @VisibleForTesting
    @NotNull
    public final List<SocialUser> rankPeopleData(@NotNull Map<PeopleViewType, List<SocialUser>> fetchedDataMap) {
        C2PO.A0K(fetchedDataMap, 0);
        ArrayList A0m = AnonymousClass001.A0m();
        List<SocialUser> list = fetchedDataMap.get(PeopleViewType.REQUESTS);
        if (list != null) {
            A0m.addAll(list);
        }
        List<SocialUser> list2 = fetchedDataMap.get(PeopleViewType.SUGGESTIONS);
        if (list2 != null) {
            A0m.addAll(list2);
        }
        List<SocialUser> list3 = fetchedDataMap.get(PeopleViewType.RECENTLY_MET);
        if (list3 != null) {
            A0m.addAll(list3);
        }
        ArrayList A0m2 = AnonymousClass001.A0m();
        for (Object obj : A0m) {
            if (!C2QE.A04(this.invalidFollowStatuses, ((SocialUser) obj).mFollowStatus)) {
                A0m2.add(obj);
            }
        }
        return A0m2;
    }

    public final boolean removeFollowBackItem(@NotNull PeopleDiscoverPanelAdapterItem item) {
        C2PO.A0K(item, 0);
        return C2RT.A0A(this.followBackItems, new PeopleDiscoverPanelViewModel$removeFollowBackItem$1(item));
    }

    public final void setPeopleListDataObserver(@NotNull PeopleListDataObserver observer) {
        C2PO.A0K(observer, 0);
        this.peopleListDataObserver = observer;
        attachObserverToFetchers();
    }

    private final void attachObserverToFetchers() {
        if (this.peopleListDataObserver != null) {
            BaseFetcher acquireFriendRequestFetcher = this.provider.acquireFriendRequestFetcher();
            Map<PeopleViewType, BaseFetcher> map = this.fetchers;
            PeopleViewType peopleViewType = PeopleViewType.REQUESTS;
            C2PO.A0E(acquireFriendRequestFetcher);
            map.put(peopleViewType, acquireFriendRequestFetcher);
            PeopleListDataObserver peopleListDataObserver = this.peopleListDataObserver;
            if (peopleListDataObserver != null) {
                acquireFriendRequestFetcher.registerPeopleListObserver(peopleListDataObserver);
                BaseFetcher acquirePYMKFetcher = this.provider.acquirePYMKFetcher();
                Map<PeopleViewType, BaseFetcher> map2 = this.fetchers;
                PeopleViewType peopleViewType2 = PeopleViewType.SUGGESTIONS;
                C2PO.A0E(acquirePYMKFetcher);
                map2.put(peopleViewType2, acquirePYMKFetcher);
                PeopleListDataObserver peopleListDataObserver2 = this.peopleListDataObserver;
                if (peopleListDataObserver2 != null) {
                    acquirePYMKFetcher.registerPeopleListObserver(peopleListDataObserver2);
                    RecentlyMetDataProvider recentlyMetDataProvider = this.provider.getRecentlyMetDataProvider();
                    Map<PeopleViewType, BaseFetcher> map3 = this.fetchers;
                    PeopleViewType peopleViewType3 = PeopleViewType.RECENTLY_MET;
                    C2PO.A0E(recentlyMetDataProvider);
                    map3.put(peopleViewType3, recentlyMetDataProvider);
                    PeopleListDataObserver peopleListDataObserver3 = this.peopleListDataObserver;
                    if (peopleListDataObserver3 != null) {
                        recentlyMetDataProvider.registerPeopleListObserver(peopleListDataObserver3);
                        recentlyMetDataProvider.fetch();
                        return;
                    }
                }
            }
            C2PO.A0U("peopleListDataObserver");
            throw null;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ List getAdapterItems$default(PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel, Map map, List list, int i, Object obj) {
        if ((i & 2) != 0) {
            list = C2RQ.A00;
        }
        return peopleDiscoverPanelViewModel.getAdapterItems(map, list);
    }

    public final void getDiscoverPeopleData() {
        AnonymousClass323.A00(this.viewModelScope, new C163633b(new PeopleDiscoverPanelViewModel$getDiscoverPeopleData$1(this, null), this.identitiesNetworkDataSource.loadLinkedIdentities()));
        LinkedHashMap A0S = C1Gf.A0S();
        Iterator A0t = AnonymousClass001.A0t(this.fetchers);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Object key = A0w.getKey();
            BaseFetcher baseFetcher = (BaseFetcher) A0w.getValue();
            if (baseFetcher.getEnoughDataFetched()) {
                List<SocialUser> data = baseFetcher.getData();
                C2PO.A0E(data);
                A0S.put(key, data);
            }
        }
        this._peopleData.A0A(A0S);
    }

    @NotNull
    public final Map<PeopleViewType, BaseFetcher> getFetchers() {
        return this.fetchers;
    }

    @NotNull
    public final AbstractC01500Ee<List<GraphQLFXIdentityType>> getLinkedIdentities() {
        return this.linkedIdentities;
    }

    @NotNull
    public final AbstractC01500Ee<Map<PeopleViewType, List<SocialUser>>> getPeopleData() {
        return this.peopleData;
    }

    @NotNull
    public final AbstractC01500Ee<PeopleDiscoverPanelUIModel> getPeopleDiscoverPanelUIModel() {
        return this.peopleDiscoverPanelUIModel;
    }

    public final boolean hasLinkedIdentities() {
        List<GraphQLFXIdentityType> A02 = this.linkedIdentities.A02();
        if (A02 != null && A02.contains(GraphQLFXIdentityType.FB_USER)) {
            return true;
        }
        List<GraphQLFXIdentityType> A022 = this.linkedIdentities.A02();
        return A022 != null && A022.contains(GraphQLFXIdentityType.IG_USER);
    }

    public final boolean hasRecentlyMet() {
        List<SocialUser> list;
        Map<PeopleViewType, List<SocialUser>> A02 = this.peopleData.A02();
        if (A02 == null || (list = A02.get(PeopleViewType.RECENTLY_MET)) == null) {
            return false;
        }
        return C1Gf.A0i(list);
    }

    @VisibleForTesting
    public final boolean isPeopleDataReady() {
        Map<PeopleViewType, List<SocialUser>> A02 = this.peopleData.A02();
        return C2PO.A0Y(A02 != null ? A02.keySet() : null, this.requiredPeopleViewTypes);
    }

    @Override // kotlin.C0Em
    public void onCleared() {
        C157530j.A02(this.viewModelScope);
    }

    public final void removeObserverAndReleaseFetchers() {
        for (PeopleViewType peopleViewType : this.requiredPeopleViewTypes) {
            BaseFetcher baseFetcher = this.fetchers.get(peopleViewType);
            if (baseFetcher != null) {
                PeopleListDataObserver peopleListDataObserver = this.peopleListDataObserver;
                if (peopleListDataObserver == null) {
                    C2PO.A0U("peopleListDataObserver");
                    throw null;
                }
                baseFetcher.removePeopleListObserver(peopleListDataObserver);
            }
            switch (peopleViewType.ordinal()) {
                case 4:
                    this.provider.releaseFriendRequestFetcher();
                    break;
                case 6:
                    this.provider.releasePYMKFetcher();
                    break;
                case 7:
                    this.provider.getRecentlyMetDataProvider().destroy();
                    break;
            }
        }
    }

    /* JADX WARN: Type inference failed for: r1v2, types: [X.0Ee<com.oculus.panelapp.people.views.PeopleDiscoverPanelUIModel>, X.2qc, X.2qc<com.oculus.panelapp.people.views.PeopleDiscoverPanelUIModel>] */
    public PeopleDiscoverPanelViewModel(@NotNull Context context, @NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull LinkedIdentitiesNetworkDataSource linkedIdentitiesNetworkDataSource, boolean z) {
        C2PO.A0O(context, peopleTabletPanelApp);
        C2PO.A0K(linkedIdentitiesNetworkDataSource, 3);
        this.panelApp = peopleTabletPanelApp;
        this.identitiesNetworkDataSource = linkedIdentitiesNetworkDataSource;
        this.showUpsells = z;
        this.context = context;
        this.fetchers = C1Gf.A0S();
        this.provider = peopleTabletPanelApp;
        this.requiredPeopleViewTypes = C09192Rq.A00(PeopleViewType.SUGGESTIONS, PeopleViewType.REQUESTS, PeopleViewType.RECENTLY_MET);
        this.invalidFollowStatuses = C09192Rq.A00(GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER, GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_AND_VIEWER_CANNOT_REQUEST_FOLLOW);
        C0v9<List<GraphQLFXIdentityType>> c0v9 = new C0v9<>();
        this._linkedIdentities = c0v9;
        this.linkedIdentities = c0v9;
        C0v9<Map<PeopleViewType, List<SocialUser>>> c0v92 = new C0v9<>();
        this._peopleData = c0v92;
        this.peopleData = c0v92;
        ?? r1 = new C0v9<T>() { // from class: X.2qc
            public C03J<AbstractC01500Ee<?>, C11892qd<?>> A00 = new C03J<>();

            @Override // kotlin.AbstractC01500Ee
            @CallSuper
            public final void A03() {
                Iterator<Map.Entry<AbstractC01500Ee<?>, C11892qd<?>>> it = this.A00.iterator();
                while (it.hasNext()) {
                    C11892qd c11892qd = (C11892qd) AnonymousClass001.A0w(it).getValue();
                    c11892qd.A02.A08(c11892qd);
                }
            }

            @Override // kotlin.AbstractC01500Ee
            @CallSuper
            public final void A04() {
                Iterator<Map.Entry<AbstractC01500Ee<?>, C11892qd<?>>> it = this.A00.iterator();
                while (it.hasNext()) {
                    C11892qd c11892qd = (C11892qd) AnonymousClass001.A0w(it).getValue();
                    c11892qd.A02.A09(c11892qd);
                }
            }

            @MainThread
            public final <S> void A0C(@NonNull AbstractC01500Ee<S> source, @NonNull C0Eg<? super S> onChanged) {
                C11892qd<?> c11892qd = new C11892qd<>(source, onChanged);
                C11892qd<?> A02 = this.A00.A02(source, c11892qd);
                if (A02 != null) {
                    if (A02.A01 != onChanged) {
                        throw AnonymousClass001.A0M("This source was already added with the different observer");
                    }
                } else if (super.A00 > 0) {
                    c11892qd.A02.A08(c11892qd);
                }
            }
        };
        this._peopleDiscoverPanelUIModel = r1;
        this.peopleDiscoverPanelUIModel = r1;
        this.itemsCurrentlyExecuting = AnonymousClass001.A0m();
        this.viewModelScope = C157530j.A00();
        this.followBackItems = AnonymousClass001.A0m();
        r1.A0C(c0v9, new C0Eg() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelViewModel.1
            @Override // kotlin.C0Eg
            public final void onChanged(List<? extends GraphQLFXIdentityType> list) {
                if (PeopleDiscoverPanelViewModel.this.peopleData.A02() == null || !PeopleDiscoverPanelViewModel.this.isPeopleDataReady()) {
                    return;
                }
                PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = PeopleDiscoverPanelViewModel.this;
                C11882qc<PeopleDiscoverPanelUIModel> c11882qc = peopleDiscoverPanelViewModel._peopleDiscoverPanelUIModel;
                Map<PeopleViewType, List<SocialUser>> A02 = peopleDiscoverPanelViewModel.peopleData.A02();
                if (A02 == null) {
                    throw C1Gc.A0l("Required value was null.");
                }
                C2PO.A0F(list);
                c11882qc.A0A(new PeopleDiscoverPanelUIModel(peopleDiscoverPanelViewModel.getAdapterItems(A02, list)));
            }
        });
        r1.A0C(c0v92, new C0Eg() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelViewModel.2
            @Override // kotlin.C0Eg
            public final void onChanged(Map<PeopleViewType, List<SocialUser>> map) {
                C11882qc<PeopleDiscoverPanelUIModel> c11882qc;
                List<GraphQLFXIdentityType> list;
                PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = PeopleDiscoverPanelViewModel.this;
                if (!peopleDiscoverPanelViewModel.showUpsells) {
                    c11882qc = peopleDiscoverPanelViewModel._peopleDiscoverPanelUIModel;
                    C2PO.A0F(map);
                    list = C2RQ.A00;
                } else {
                    if (peopleDiscoverPanelViewModel.linkedIdentities.A02() == null || !PeopleDiscoverPanelViewModel.this.isPeopleDataReady()) {
                        return;
                    }
                    peopleDiscoverPanelViewModel = PeopleDiscoverPanelViewModel.this;
                    c11882qc = peopleDiscoverPanelViewModel._peopleDiscoverPanelUIModel;
                    C2PO.A0F(map);
                    List<GraphQLFXIdentityType> A02 = PeopleDiscoverPanelViewModel.this.linkedIdentities.A02();
                    if (A02 == null) {
                        throw C1Gc.A0l("Required value was null.");
                    }
                    list = A02;
                }
                c11882qc.A0A(new PeopleDiscoverPanelUIModel(peopleDiscoverPanelViewModel.getAdapterItems(map, list)));
            }
        });
    }

    private final void addFollowBackItems(List<PeopleDiscoverPanelAdapterItem> finishedExecutingItems) {
        DPUItem genDPUItem;
        for (PeopleDiscoverPanelAdapterItem peopleDiscoverPanelAdapterItem : finishedExecutingItems) {
            SocialUser socialUser = peopleDiscoverPanelAdapterItem.userData;
            if (socialUser != null && (genDPUItem = genDPUItem(socialUser)) != null) {
                DPUItem dPUItem = peopleDiscoverPanelAdapterItem.dpuItem;
                if ((dPUItem != null ? dPUItem.dpuType : null) == DPUType.FOLLOW_REQUEST && genDPUItem.dpuType == DPUType.FOLLOW_BACK) {
                    this.followBackItems.add(peopleDiscoverPanelAdapterItem);
                    peopleDiscoverPanelAdapterItem.dpuItem = genDPUItem;
                    peopleDiscoverPanelAdapterItem.actionExecuting = false;
                }
            }
            removeFollowBackItem(peopleDiscoverPanelAdapterItem);
        }
    }

    public /* synthetic */ PeopleDiscoverPanelViewModel(Context context, PeopleTabletPanelApp peopleTabletPanelApp, LinkedIdentitiesNetworkDataSource linkedIdentitiesNetworkDataSource, boolean z, int i, C07961lJ c07961lJ) {
        this(context, peopleTabletPanelApp, linkedIdentitiesNetworkDataSource, (i & 8) != 0 ? true : z);
    }
}

package com.oculus.common.socialtablet.fetchers;

import android.os.SystemClock;
import androidx.annotation.MainThread;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryImpl;
import com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import java.util.List;
import java.util.Optional;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCMergedThreadListForSidebarFetcher implements AndroidPanelApp.PanelFrameCallback {
    public static final long GROUP_LIST_DATA_UPDATE_RATE_MILLIS = 4900;
    public static final String TAG = "OCMergedThreadListForSidebarFetcher";

    @VisibleForTesting
    public GraphQLExecutor mGraphQLExecutor;
    public long mLastSideNavThreadListRefreshTime;
    public MessengerVrLogger mLogger;
    public int mNumThreads = 10;
    public final Set<SideNavThreadListDataObserver> mObservers = new CopyOnWriteArraySet();

    @Nullable
    public ImmutableList<SlimSideNavThread> mSlimSideNavThreads;
    public String mViewerId;

    public interface SideNavThreadListDataObserver {
        void onSideNavThreadListUpdated(@Nullable ImmutableList<SlimSideNavThread> immutableList);
    }

    private void fetch(final int i) {
        this.mNumThreads = i;
        C2CT<OCMergedThreadListForSidebarQueryResponse> build = new OCMergedThreadListForSidebarQueryImpl.Builder().setNumThreads(Integer.valueOf(i)).build();
        final long currentTimeMillis = System.currentTimeMillis();
        this.mGraphQLExecutor.fetchOculusResponse("getMergedThreadListForSidebar", build, new C05Q<C28d<OCMergedThreadListForSidebarQueryResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                C0P1.A0A(OCMergedThreadListForSidebarFetcher.TAG, "querying merged thread list for sidebar failed: %s", C1Ge.A1b(th));
                OCMergedThreadListForSidebarFetcher.this.mLogger.logActionFailure(ActionId.FETCH_MERGED_THREAD_LIST_FOR_SIDENAV, ClickEventButtonId.NO_BUTTON, SurfaceType.SLIM_SIDE_NAV, th.getMessage(), LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
                OCMergedThreadListForSidebarFetcher.this.setSideNavThreadList(null);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<OCMergedThreadListForSidebarQueryResponse> c28d) {
                OCMergedThreadListForSidebarFetcher oCMergedThreadListForSidebarFetcher;
                List<SlimSideNavThread> list;
                T t;
                C1Ge.A15(ActionId.FETCH_MERGED_THREAD_LIST_FOR_SIDENAV, ClickEventButtonId.NO_BUTTON, OCMergedThreadListForSidebarFetcher.this.mLogger, SurfaceType.SLIM_SIDE_NAV, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
                if (i == OCMergedThreadListForSidebarFetcher.this.mNumThreads) {
                    if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                        OCMergedThreadListForSidebarQueryResponse oCMergedThreadListForSidebarQueryResponse = (OCMergedThreadListForSidebarQueryResponse) t;
                        if (oCMergedThreadListForSidebarQueryResponse.getMergedThreadList() != null && oCMergedThreadListForSidebarQueryResponse.getMergedThreadList().getMergedThreads() != null) {
                            oCMergedThreadListForSidebarQueryResponse.getMergedThreadList().getMergedThreads().size();
                            oCMergedThreadListForSidebarFetcher = OCMergedThreadListForSidebarFetcher.this;
                            list = oCMergedThreadListForSidebarFetcher.convertToSlimSidenavThread(oCMergedThreadListForSidebarQueryResponse);
                            oCMergedThreadListForSidebarFetcher.setSideNavThreadList(list);
                        }
                    }
                    C0P1.A01(OCMergedThreadListForSidebarFetcher.TAG, "No Threads fetched");
                    oCMergedThreadListForSidebarFetcher = OCMergedThreadListForSidebarFetcher.this;
                    list = null;
                    oCMergedThreadListForSidebarFetcher.setSideNavThreadList(list);
                }
            }
        });
    }

    private void refreshSideNavThreadListData() {
        fetch(this.mNumThreads);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setSideNavThreadList(@Nullable List<SlimSideNavThread> list) {
        this.mSlimSideNavThreads = list == null ? null : ImmutableList.A0A(list);
        for (SideNavThreadListDataObserver sideNavThreadListDataObserver : this.mObservers) {
            if (this.mObservers.contains(sideNavThreadListDataObserver)) {
                sideNavThreadListDataObserver.toString();
                sideNavThreadListDataObserver.onSideNavThreadListUpdated(this.mSlimSideNavThreads);
            }
        }
    }

    @Nullable
    @VisibleForTesting
    public List<SlimSideNavThread> convertToSlimSidenavThread(@javax.annotation.Nullable OCMergedThreadListForSidebarQueryResponse oCMergedThreadListForSidebarQueryResponse) {
        if (oCMergedThreadListForSidebarQueryResponse == null || oCMergedThreadListForSidebarQueryResponse.getMergedThreadList() == null) {
            return null;
        }
        return AnonymousClass001.A0v(oCMergedThreadListForSidebarQueryResponse.getMergedThreadList().getMergedThreads().stream().map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                SlimSideNavThread slimSideNavThread;
                slimSideNavThread = OCMergedThreadListForSidebarFetcher.this.getSlimSideNavThread((OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads) obj);
                return slimSideNavThread;
            }
        }));
    }

    @Nullable
    public ImmutableList<SlimSideNavThread> getSideNavThreadList() {
        return this.mSlimSideNavThreads;
    }

    @MainThread
    public void registerObserver(SideNavThreadListDataObserver sideNavThreadListDataObserver) {
        this.mObservers.add(sideNavThreadListDataObserver);
        ImmutableList<SlimSideNavThread> immutableList = this.mSlimSideNavThreads;
        if (immutableList != null) {
            sideNavThreadListDataObserver.onSideNavThreadListUpdated(immutableList);
        }
    }

    @MainThread
    public void removeObserver(SideNavThreadListDataObserver sideNavThreadListDataObserver) {
        this.mObservers.remove(sideNavThreadListDataObserver);
    }

    public void requestSideNavThreadListDataRefresh(int i) {
        this.mNumThreads = i;
        this.mSlimSideNavThreads = null;
        fetch(i);
    }

    public OCMergedThreadListForSidebarFetcher(MessengerVrLogger messengerVrLogger, GraphQLExecutor graphQLExecutor, String str) {
        this.mGraphQLExecutor = graphQLExecutor;
        this.mLogger = messengerVrLogger;
        this.mViewerId = str;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public String getParticipantAlias(OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges edges) {
        Optional map = Optional.of(edges).map(OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda3.INSTANCE);
        if (C1Gd.A0T(map) == null || C1Gd.A0T(map).getOcId() == null || C1Gd.A0T(map).getAlias() == null) {
            return "";
        }
        if (C1Gd.A0T(map).getOcId().equals(this.mViewerId)) {
            return null;
        }
        return C1Gd.A0T(map).getAlias();
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public String getProfilePhotoUri(OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges edges) {
        Optional map = Optional.of(edges).map(OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda3.INSTANCE);
        if (C1Gd.A0T(map) == null || C1Gd.A0T(map).getOcId() == null || C1Gd.A0T(map).getProfilePhoto() == null || C1Gd.A0T(map).getProfilePhoto().getUri() == null) {
            return "";
        }
        if (C1Gd.A0T(map).getOcId().equals(this.mViewerId)) {
            return null;
        }
        return C1Gd.A0T(map).getProfilePhoto().getUri();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0076, code lost:
    
        if (r3.getPartyId().isEmpty() != false) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x007f, code lost:
    
        if (r3.getPartyId() == null) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0085, code lost:
    
        if (r3.hasInParty() == false) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x008b, code lost:
    
        if (r3.getInParty() == false) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x00be, code lost:
    
        return new com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread(r15.getId(), r5, java.lang.Boolean.valueOf(r15.getHasActiveMember()), java.lang.Boolean.valueOf(r15.getIsCommunicatorThread()), java.lang.Boolean.valueOf(r15.getIsUnread()), java.lang.Boolean.valueOf(r1), java.lang.Boolean.valueOf(r2), r15.getParticipants().getCount(), r12, r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x00bf, code lost:
    
        r2 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0079, code lost:
    
        if (r3 != null) goto L20;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread getSlimSideNavThread(com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads r15) {
        /*
            r14 = this;
            com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse$MergedThreadList$MergedThreads$Participants r0 = r15.getParticipants()
            r3 = 0
            if (r0 == 0) goto Lbe
            com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse$MergedThreadList$MergedThreads$Participants r0 = r15.getParticipants()
            com.google.common.collect.ImmutableList r0 = r0.getEdges()
            if (r0 == 0) goto Lbe
            com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse$MergedThreadList$MergedThreads$Participants r0 = r15.getParticipants()
            com.google.common.collect.ImmutableList r2 = r0.getEdges()
            java.util.stream.Stream r1 = r2.stream()
            com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda1 r0 = new com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda1
            r0.<init>()
            java.util.stream.Stream r1 = r1.map(r0)
            com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4 r0 = new java.util.function.Predicate() { // from class: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4
                static {
                    /*
                        com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4 r0 = new com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4) com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4.INSTANCE com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4.<init>():void");
                }

                @Override // java.util.function.Predicate
                public final boolean test(java.lang.Object r2) {
                    /*
                        r1 = this;
                        boolean r0 = kotlin.AnonymousClass001.A1W(r2)
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda4.test(java.lang.Object):boolean");
                }
            }
            java.util.stream.Stream r0 = r1.filter(r0)
            java.lang.Object r0 = kotlin.C1Gd.A0g(r0)
            java.util.Collection r0 = (java.util.Collection) r0
            com.google.common.collect.ImmutableList r12 = com.google.common.collect.ImmutableList.A0A(r0)
            java.util.stream.Stream r1 = r2.stream()
            com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda0 r0 = new com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda0
            r0.<init>()
            java.util.stream.Stream r1 = r1.map(r0)
            com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5 r0 = new java.util.function.Predicate() { // from class: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5
                static {
                    /*
                        com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5 r0 = new com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5) com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5.INSTANCE com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5.<init>():void");
                }

                @Override // java.util.function.Predicate
                public final boolean test(java.lang.Object r2) {
                    /*
                        r1 = this;
                        boolean r0 = kotlin.AnonymousClass001.A1W(r2)
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher$$ExternalSyntheticLambda5.test(java.lang.Object):boolean");
                }
            }
            java.util.stream.Stream r0 = r1.filter(r0)
            java.lang.Object r0 = kotlin.C1Gd.A0g(r0)
            java.util.Collection r0 = (java.util.Collection) r0
            com.google.common.collect.ImmutableList r13 = com.google.common.collect.ImmutableList.A0A(r0)
            com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse$MergedThreadList$MergedThreads$Group r0 = r15.getGroup()
            if (r0 != 0) goto Lc1
            r5 = r3
        L5a:
            com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse$MergedThreadList$MergedThreads$ActiveParty r0 = r15.getActiveParty()
            if (r0 == 0) goto L64
            com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse$MergedThreadList$MergedThreads$ActiveParty r3 = r15.getActiveParty()
        L64:
            r2 = 1
            if (r3 == 0) goto L78
            java.lang.String r0 = r3.getPartyId()
            if (r0 == 0) goto L78
            java.lang.String r0 = r3.getPartyId()
            boolean r0 = r0.isEmpty()
            r1 = 1
            if (r0 == 0) goto L7b
        L78:
            r1 = 0
            if (r3 == 0) goto Lbf
        L7b:
            java.lang.String r0 = r3.getPartyId()
            if (r0 == 0) goto Lbf
            boolean r0 = r3.hasInParty()
            if (r0 == 0) goto Lbf
            boolean r0 = r3.getInParty()
            if (r0 == 0) goto Lbf
        L8d:
            java.lang.String r4 = r15.getId()
            boolean r0 = r15.getHasActiveMember()
            java.lang.Boolean r6 = java.lang.Boolean.valueOf(r0)
            boolean r0 = r15.getIsCommunicatorThread()
            java.lang.Boolean r7 = java.lang.Boolean.valueOf(r0)
            boolean r0 = r15.getIsUnread()
            java.lang.Boolean r8 = java.lang.Boolean.valueOf(r0)
            java.lang.Boolean r9 = java.lang.Boolean.valueOf(r1)
            java.lang.Boolean r10 = java.lang.Boolean.valueOf(r2)
            com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse$MergedThreadList$MergedThreads$Participants r0 = r15.getParticipants()
            int r11 = r0.getCount()
            com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread r3 = new com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread
            r3.<init>(r4, r5, r6, r7, r8, r9, r10, r11, r12, r13)
        Lbe:
            return r3
        Lbf:
            r2 = 0
            goto L8d
        Lc1:
            com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse$MergedThreadList$MergedThreads$Group r0 = r15.getGroup()
            java.lang.String r5 = r0.getId()
            goto L5a
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher.getSlimSideNavThread(com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse$MergedThreadList$MergedThreads):com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread");
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
        long uptimeMillis = SystemClock.uptimeMillis();
        if (uptimeMillis - this.mLastSideNavThreadListRefreshTime > 4900) {
            this.mLastSideNavThreadListRefreshTime = (uptimeMillis / 4900) * 4900;
            refreshSideNavThreadListData();
        }
    }
}

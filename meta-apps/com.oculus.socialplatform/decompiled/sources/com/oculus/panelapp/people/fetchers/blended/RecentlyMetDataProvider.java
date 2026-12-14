package com.oculus.panelapp.people.fetchers.blended;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.FetcherPriority;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.io.IOException;
import java.util.List;
import java.util.function.Consumer;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RecentlyMetDataProvider extends BaseFetcher {
    public static final String TAG = LoggingUtil.tag(RecentlyMetDataProvider.class);
    public final OCRecentlyMetFetcher mFetcher;
    public ImmutableList<SocialUser> mRecentlyMet;

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public List<SocialUser> getData() {
        return this.mRecentlyMet;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public String getLoggingTag() {
        return TAG;
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public FetcherPriority getRefetchPriority() {
        return FetcherPriority.HIGH;
    }

    /* renamed from: lambda$fetch$0$com-oculus-panelapp-people-fetchers-blended-RecentlyMetDataProvider, reason: not valid java name */
    public /* synthetic */ void m660xe9c32e9c(long j, List list) {
        logFetchSuccess(ActionId.FETCH_OCULUS_RECENTLY_MET, j);
        this.mIsErrored = false;
        setData(list);
    }

    /* renamed from: lambda$fetch$2$com-oculus-panelapp-people-fetchers-blended-RecentlyMetDataProvider, reason: not valid java name */
    public /* synthetic */ void m662xcc664d9e(long j, Throwable th) {
        if (th == null || th.getClass() != IOException.class || th.getMessage() == null || !th.getMessage().equals("Canceled")) {
            logFetchFailure(ActionId.FETCH_OCULUS_RECENTLY_MET, j, th);
            this.mIsErrored = true;
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        this.mRecentlyMet = maybeMemoryGateListResults(this.mRecentlyMet);
        notifyPeopleListObservers();
    }

    public RecentlyMetDataProvider(Context context, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating, OCRecentlyMetFetcher oCRecentlyMetFetcher) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mRecentlyMet = ImmutableList.of();
        this.mFetcher = oCRecentlyMetFetcher;
    }

    private void setData(List<? extends SocialUser> list) {
        list.size();
        this.mRecentlyMet = maybeMemoryGateListResults(ImmutableList.A0A(list));
        C1Ge.A19(this);
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        super.destroy();
    }

    public void fetch() {
        final long currentTimeMillis = System.currentTimeMillis();
        this.mFetcher.fetch(new Consumer() { // from class: com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider$$ExternalSyntheticLambda2
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                RecentlyMetDataProvider.this.m661xdb14be1d(currentTimeMillis, (List) obj);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider$$ExternalSyntheticLambda1
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                RecentlyMetDataProvider.this.m662xcc664d9e(currentTimeMillis, (Throwable) obj);
            }
        });
    }

    /* renamed from: lambda$fetch$1$com-oculus-panelapp-people-fetchers-blended-RecentlyMetDataProvider, reason: not valid java name */
    public /* synthetic */ void m661xdb14be1d(final long j, final List list) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                RecentlyMetDataProvider.this.m660xe9c32e9c(j, list);
            }
        });
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher
    public void refetchData() {
        fetch();
    }
}

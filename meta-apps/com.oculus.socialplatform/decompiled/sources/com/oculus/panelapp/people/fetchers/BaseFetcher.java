package com.oculus.panelapp.people.fetchers;

import android.content.Context;
import android.net.ConnectivityManager;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;
import okhttp3.internal.http2.StreamResetException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class BaseFetcher implements IFetcher, MemoryGating.MemoryPressureGateListener {
    public static final long HI_PRI_DATA_UPDATE_RATE_MILLIS = 11000;
    public static final long INACTIVE_DATA_UPDATE_RATE_MILLIS = 45000;
    public static final long LOW_PRI_DATA_UPDATE_RATE_MILLIS = 21000;
    public static final int MEMORY_GATED_LIST_COUNT_MAX = 5;
    public static final long SYSTEM_DATA_UPDATE_RATE_MILLIS = 5000;

    @Nullable
    public final ConnectivityManager mConnection;
    public boolean mEnoughDataFetched;
    public boolean mHasInternetConnection;
    public SocialTabletMemoryGating mMemoryGating;

    @VisibleForTesting
    public MessengerVrLogger mMessengerVrLogger;

    @VisibleForTesting(otherwise = 2)
    public int mRefCount = 0;
    public long mLastServerUpdateTimeMillis = 0;
    public long mLastSystemUpdateTimeMillis = 0;
    public boolean mIsErrored = false;

    @VisibleForTesting(otherwise = 4)
    public ArrayList<PeopleListDataObserver> mPeopleListObservers = AnonymousClass001.A0m();

    public abstract String getLoggingTag();

    public abstract FetcherPriority getRefetchPriority();

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
    }

    public abstract void refetchData();

    /* renamed from: com.oculus.panelapp.people.fetchers.BaseFetcher$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$fetchers$FetcherPriority;

        static {
            int[] iArr = new int[FetcherPriority.values().length];
            $SwitchMap$com$oculus$panelapp$people$fetchers$FetcherPriority = iArr;
            try {
                iArr[FetcherPriority.NONE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FetcherPriority.LOW.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[FetcherPriority.HIGH.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private Long getUpdateRate() {
        long j;
        if (this.mRefCount != 0) {
            int ordinal = getRefetchPriority().ordinal();
            j = RecyclerView.FOREVER_NS;
            switch (ordinal) {
                case 1:
                    j = LOW_PRI_DATA_UPDATE_RATE_MILLIS;
                    break;
                case 2:
                    j = 11000;
                    break;
            }
        } else {
            j = INACTIVE_DATA_UPDATE_RATE_MILLIS;
        }
        return Long.valueOf(j);
    }

    public void decrementRefCount() {
        int i = this.mRefCount;
        if (i > 0) {
            this.mRefCount = i - 1;
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        this.mPeopleListObservers.clear();
        this.mMemoryGating.removeListener(this);
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public boolean getEnoughDataFetched() {
        return this.mEnoughDataFetched || this.mIsErrored;
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public boolean getIsErrored() {
        return this.mIsErrored;
    }

    public boolean hasInternetConnection() {
        return this.mHasInternetConnection;
    }

    public void incrementRefCount() {
        this.mRefCount++;
    }

    public boolean isOnline(SocialUser socialUser) {
        return AnonymousClass001.A1Z(socialUser.mPresenceStatus, SocialUserPresenceStatus.ONLINE);
    }

    public void logFetchFailure(ActionId actionId, long j, Throwable th, @Nullable Map<String, String> map) {
        if (this.mMessengerVrLogger != null) {
            String A0k = C1Gd.A0k(System.currentTimeMillis(), j);
            HashMap A0p = AnonymousClass001.A0p();
            A0p.put(LoggingConstants.TIME_TO_COMPLETE_MS, A0k);
            if (map != null) {
                A0p.putAll(map);
            }
            this.mMessengerVrLogger.logActionFailure(actionId, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, th, A0p);
        }
    }

    public void logFetchSuccess(ActionId actionId, long j) {
        MessengerVrLogger messengerVrLogger = this.mMessengerVrLogger;
        if (messengerVrLogger != null) {
            C1Ge.A15(actionId, ClickEventButtonId.NO_BUTTON, messengerVrLogger, SurfaceType.BACKGROUND_FETCHER, C1Gd.A0k(System.currentTimeMillis(), j));
        }
    }

    public ImmutableList<SocialUser> maybeMemoryGateListResults(ImmutableList<SocialUser> immutableList) {
        return (!this.mMemoryGating.shouldGate() || immutableList.isEmpty()) ? immutableList : ImmutableList.A0A(immutableList.subList(0, Math.min(immutableList.size(), 5)));
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public void notifyPeopleListObservers() {
        Iterator<PeopleListDataObserver> it = this.mPeopleListObservers.iterator();
        while (it.hasNext()) {
            it.next().onPeopleListsUpdated();
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public void registerPeopleListObserver(PeopleListDataObserver peopleListDataObserver) {
        if (this.mPeopleListObservers.contains(peopleListDataObserver)) {
            return;
        }
        this.mPeopleListObservers.add(peopleListDataObserver);
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public void removePeopleListObserver(PeopleListDataObserver peopleListDataObserver) {
        if (this.mPeopleListObservers.contains(peopleListDataObserver)) {
            this.mPeopleListObservers.remove(peopleListDataObserver);
        }
    }

    @VisibleForTesting
    public void setEnoughDataFetched(boolean z) {
        this.mEnoughDataFetched = z;
    }

    public void setIsErrored(boolean z) {
        this.mIsErrored = z;
    }

    public BaseFetcher(Context context, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating) {
        boolean z = false;
        ConnectivityManager connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
        this.mConnection = connectivityManager;
        this.mEnoughDataFetched = false;
        if (connectivityManager != null && connectivityManager.getActiveNetwork() != null) {
            z = true;
        }
        this.mHasInternetConnection = z;
        this.mMessengerVrLogger = messengerVrLogger;
        this.mMemoryGating = socialTabletMemoryGating;
        socialTabletMemoryGating.addListener(this);
    }

    @Override // com.oculus.panelapp.people.fetchers.IFetcher
    public boolean hasNoData() {
        List<SocialUser> data = getData();
        return data == null || data.isEmpty();
    }

    public boolean isFetchErrorDueToCancel(Throwable th) {
        Class<?> cls = th.getClass();
        if (cls == StreamResetException.class && th.getMessage() != null && th.getMessage().contains("CANCEL")) {
            return true;
        }
        return cls == IOException.class && th.getMessage() != null && th.getMessage().equals("Canceled");
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0019, code lost:
    
        if (r0.getActiveNetwork() == null) goto L8;
     */
    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onBeginFrame(com.oculus.vrshell.panels.InputFrame r8) {
        /*
            r7 = this;
            long r5 = android.os.SystemClock.uptimeMillis()
            long r0 = r7.mLastSystemUpdateTimeMillis
            long r3 = r5 - r0
            r1 = 5000(0x1388, double:2.4703E-320)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L2c
            r7.mLastSystemUpdateTimeMillis = r5
            android.net.ConnectivityManager r0 = r7.mConnection
            if (r0 == 0) goto L1b
            android.net.Network r0 = r0.getActiveNetwork()
            r1 = 1
            if (r0 != 0) goto L1c
        L1b:
            r1 = 0
        L1c:
            boolean r0 = r7.mHasInternetConnection
            if (r0 == r1) goto L2c
            r7.mHasInternetConnection = r1
            if (r1 == 0) goto L29
            r7.mLastServerUpdateTimeMillis = r5
            r7.refetchData()
        L29:
            r7.notifyPeopleListObservers()
        L2c:
            boolean r0 = r7.mHasInternetConnection
            if (r0 == 0) goto L45
            long r0 = r7.mLastServerUpdateTimeMillis
            long r3 = r5 - r0
            java.lang.Long r0 = r7.getUpdateRate()
            long r1 = r0.longValue()
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L45
            r7.refetchData()
            r7.mLastServerUpdateTimeMillis = r5
        L45:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.fetchers.BaseFetcher.onBeginFrame(com.oculus.vrshell.panels.InputFrame):void");
    }

    public void logFetchFailure(ActionId actionId, long j, String str) {
        if (this.mMessengerVrLogger != null) {
            String A0k = C1Gd.A0k(System.currentTimeMillis(), j);
            HashMap A0p = AnonymousClass001.A0p();
            A0p.put(LoggingConstants.TIME_TO_COMPLETE_MS, A0k);
            this.mMessengerVrLogger.logActionFailure(actionId, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, str, A0p);
        }
    }

    public void logFetchFailure(ActionId actionId, long j, Throwable th) {
        logFetchFailure(actionId, j, th, null);
    }
}

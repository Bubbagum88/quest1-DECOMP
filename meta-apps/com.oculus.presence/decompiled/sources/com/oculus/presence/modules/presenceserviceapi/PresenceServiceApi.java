package com.oculus.presence.modules.presenceserviceapi;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C01340sF;
import X.C01350sG;
import X.C02000zV;
import X.C0PR;
import X.InterfaceC01160rV;
import android.content.Context;
import android.os.Binder;
import android.os.IBinder;
import android.os.Process;
import android.os.RemoteException;
import android.text.TextUtils;
import com.oculus.presence.IApiStatusListener;
import com.oculus.presence.IHomeProvider;
import com.oculus.presence.IIdAnonymizer;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.cowatching.ICowatchingManager;
import com.oculus.presence.datasync.IDataSyncManager;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.currentuserfetcher.CurrentUserFetcherModule;
import com.oculus.presence.modules.datasyncmanager.DataSyncManagerModule;
import com.oculus.presence.modules.groupmanager.GroupManagerModule;
import com.oculus.presence.modules.homeprovider.HomeProviderModule;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderModule;
import com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule;
import com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule;
import com.oculus.presence.modules.travelprovider.TravelProviderModule;
import com.oculus.presence.presencestate.IRichPresenceManager;
import com.oculus.presence.realtimeinfra.IRequestStreamService;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IClientManager;
import com.oculus.presence.stable.grouping.IProviderManager;
import com.oculus.presence.stable.party.IPartyManager;
import com.oculus.presence.syncengine.IMediaSessionSyncEngine;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes2.dex */
public class PresenceServiceApi extends IPresenceServiceApi.Stub {
    public static final String COWATCHING = "com.oculus.presence.fbpermission.COWATCHING";
    public static final String GROUPING = "com.oculus.presence.fbpermission.GROUPING";
    public static final String GROUP_PROVIDER = "com.oculus.presence.fbpermission.GROUP_PROVIDER";
    public static final String HOME = "com.oculus.presence.fbpermission.HOME";
    public static final String RICH_PRESENCE = "com.oculus.presence.fbpermission.RICH_PRESENCE";
    public static final String RTGQL = "com.oculus.presence.fbpermission.RTGQL";
    public final Context mContext;
    public ICowatchingManager mCowatchingManager;
    public CurrentUserFetcherModule mCurrentUserFetcher;
    public DataSyncManagerModule mDataSyncManager;
    public InterfaceC01160rV mFbPermissionReporter;
    public GroupManagerModule mGroupManager;
    public HomeProviderModule mHomeProvider;
    public ServiceIdAnonymizer mIdAnonymizer;
    public IPartyManager mPartyManager;
    public RequestStreamClientProviderModule mRequestStreamClientProvider;
    public RichPresenceManagerModule mRichPresenceManager;
    public MediaSessionSyncEngineModule mSyncEngineManager;
    public TravelProviderModule mTravelProvider;
    public final Map mDependencyStatuses = AnonymousClass001.A11();
    public final Map mDependencyListeners = AnonymousClass001.A11();
    public final Object mLock = AnonymousClass002.A0j();
    public final Set mListeners = AnonymousClass002.A0w();
    public IModule.Status mStatus = IModule.Status.NOT_READY;

    private native IBinder createNativeCowatchingManagerModule();

    private native IBinder createNativePartyManager();

    private void A00(IApiStatusListener iApiStatusListener) {
        try {
            if (this.mStatus == IModule.Status.READY) {
                iApiStatusListener.A3s();
            } else {
                iApiStatusListener.A3r();
            }
        } catch (RemoteException e) {
            C02000zV.A1K(PresenceServiceApi.class, AnonymousClass000.A0j(e.getStackTrace(), AnonymousClass000.A0o("RemoteException when notifying client of Api status: ")));
        }
    }

    public static void A01(IModule.Status status, PresenceServiceApi presenceServiceApi) {
        IPartyManager asInterface;
        synchronized (presenceServiceApi.mLock) {
            if (presenceServiceApi.mStatus != status) {
                if (status == IModule.Status.NOT_READY) {
                    TelemetryUtils.qplStartMarkerApiStatus("PresenceServiceApi no longer ready");
                    TelemetryUtils.qplEndMarkerApiStatus();
                    asInterface = null;
                } else {
                    IBinder createNativePartyManager = presenceServiceApi.createNativePartyManager();
                    if (createNativePartyManager == null) {
                        throw AnonymousClass003.A0P("Create PartyManager failed.");
                    }
                    asInterface = IPartyManager.Stub.asInterface(createNativePartyManager);
                }
                presenceServiceApi.mPartyManager = asInterface;
                presenceServiceApi.mStatus = status;
                Iterator it = presenceServiceApi.mListeners.iterator();
                while (it.hasNext()) {
                    presenceServiceApi.A00((IApiStatusListener) it.next());
                }
            }
        }
    }

    public final void A03(CurrentUserFetcherModule currentUserFetcherModule, DataSyncManagerModule dataSyncManagerModule, GroupManagerModule groupManagerModule, HomeProviderModule homeProviderModule, RequestStreamClientProviderModule requestStreamClientProviderModule, RichPresenceManagerModule richPresenceManagerModule, MediaSessionSyncEngineModule mediaSessionSyncEngineModule, TravelProviderModule travelProviderModule) {
        C0PR.A01(groupManagerModule, "GroupManagerModule cannot be null!");
        this.mGroupManager = groupManagerModule;
        C0PR.A01(richPresenceManagerModule, "RichPresenceManagerModule cannot be null!");
        this.mRichPresenceManager = richPresenceManagerModule;
        C0PR.A01(travelProviderModule, "TravelProviderModule cannot be null!");
        this.mTravelProvider = travelProviderModule;
        C0PR.A01(requestStreamClientProviderModule, "RequestStreamClientProviderModule cannot be null!");
        this.mRequestStreamClientProvider = requestStreamClientProviderModule;
        C0PR.A01(dataSyncManagerModule, "DataSyncManagerModule cannot be null!");
        this.mDataSyncManager = dataSyncManagerModule;
        C0PR.A01(homeProviderModule, "HomeProviderModule cannot be null!");
        this.mHomeProvider = homeProviderModule;
        C0PR.A01(currentUserFetcherModule, "CurrentUserFetcherModule cannot be null!");
        this.mCurrentUserFetcher = currentUserFetcherModule;
        C0PR.A01(mediaSessionSyncEngineModule, "MediaSessionSyncEngineModule cannot be null!");
        this.mSyncEngineManager = mediaSessionSyncEngineModule;
        IBinder createNativeCowatchingManagerModule = createNativeCowatchingManagerModule();
        if (createNativeCowatchingManagerModule == null) {
            throw AnonymousClass003.A0P("Create CowatchingManagerModule failed.");
        }
        ICowatchingManager asInterface = ICowatchingManager.Stub.asInterface(createNativeCowatchingManagerModule);
        C0PR.A01(asInterface, "CowatchingManager cannot be null!");
        this.mCowatchingManager = asInterface;
        ArrayList A0v = AnonymousClass000.A0v();
        A0v.add(this.mGroupManager);
        A0v.add(this.mRichPresenceManager);
        A0v.add(this.mTravelProvider);
        A0v.add(this.mHomeProvider);
        A0v.add(this.mCurrentUserFetcher);
        A0v.add(this.mRequestStreamClientProvider);
        A0v.add(this.mDataSyncManager);
        A0v.add(this.mSyncEngineManager);
        Iterator it = A0v.iterator();
        while (it.hasNext()) {
            Object next = it.next();
            synchronized (this.mLock) {
                this.mDependencyStatuses.put(next, IModule.Status.NOT_READY);
            }
        }
        Iterator it2 = A0v.iterator();
        while (it2.hasNext()) {
            final IModule iModule = (IModule) it2.next();
            IModule.IStatusListener iStatusListener = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.presenceserviceapi.-$$Lambda$PresenceServiceApi$pNoxTC-kTmvDf97cf4muyqHfQqc
                @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
                public final void A4c(IModule.Status status) {
                    PresenceServiceApi presenceServiceApi = this;
                    IModule iModule2 = iModule;
                    synchronized (presenceServiceApi.mLock) {
                        if (presenceServiceApi.mDependencyListeners.get(iModule2) != null) {
                            presenceServiceApi.mDependencyStatuses.put(iModule2, status);
                            Iterator A12 = AnonymousClass000.A12(presenceServiceApi.mDependencyStatuses);
                            while (true) {
                                if (!A12.hasNext()) {
                                    PresenceServiceApi.A01(IModule.Status.READY, presenceServiceApi);
                                    TelemetryUtils.qplEndMarkerApiStatus();
                                    break;
                                } else {
                                    Object value = AnonymousClass000.A17(A12).getValue();
                                    IModule.Status status2 = IModule.Status.NOT_READY;
                                    if (value == status2) {
                                        PresenceServiceApi.A01(status2, presenceServiceApi);
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            };
            synchronized (this.mLock) {
                this.mDependencyListeners.put(iModule, iStatusListener);
            }
            iModule.subscribeToStatus(iStatusListener);
        }
        this.mFbPermissionReporter = new InterfaceC01160rV() { // from class: com.oculus.presence.modules.presenceserviceapi.PresenceServiceApi.1
            @Override // X.InterfaceC01160rV
            public final void A5S(String str, String str2, Throwable th) {
                if (th != null) {
                    ALog.A00(PresenceServiceApi.class, str2, th, new Object[0]);
                } else {
                    C02000zV.A1K(PresenceServiceApi.class, str2);
                }
            }

            @Override // X.InterfaceC01160rV
            public final void A5R(String str) {
                C02000zV.A1K(PresenceServiceApi.class, str);
            }
        };
        TelemetryUtils.qplStartMarkerApiStatus("PresenceServiceApi required");
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final ICowatchingManager A2C() {
        A02(COWATCHING);
        ICowatchingManager iCowatchingManager = this.mCowatchingManager;
        C0PR.A00(iCowatchingManager);
        return iCowatchingManager;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final User A2E() {
        A02(GROUPING);
        CurrentUserFetcherModule currentUserFetcherModule = this.mCurrentUserFetcher;
        C0PR.A00(currentUserFetcherModule);
        return currentUserFetcherModule.getCurrentUser();
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IDataSyncManager A2G() {
        A02(GROUPING);
        DataSyncManagerModule dataSyncManagerModule = this.mDataSyncManager;
        C0PR.A00(dataSyncManagerModule);
        return dataSyncManagerModule;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IClientManager A2K() {
        A02(GROUPING);
        GroupManagerModule groupManagerModule = this.mGroupManager;
        C0PR.A00(groupManagerModule);
        return groupManagerModule.mClientManager;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IProviderManager A2M() {
        A02(GROUP_PROVIDER);
        GroupManagerModule groupManagerModule = this.mGroupManager;
        C0PR.A00(groupManagerModule);
        return groupManagerModule.mProviderManager;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IHomeProvider A2O() {
        A02(HOME);
        HomeProviderModule homeProviderModule = this.mHomeProvider;
        C0PR.A00(homeProviderModule);
        return homeProviderModule.mHomeProviderDelegate;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IIdAnonymizer A2R() {
        ServiceIdAnonymizer serviceIdAnonymizer = this.mIdAnonymizer;
        C0PR.A00(serviceIdAnonymizer);
        return serviceIdAnonymizer;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IPartyManager A2m() {
        C0PR.A01(this.mPartyManager, "cannot be null here. Ensure native PartyManager is constructed.");
        A02(GROUPING);
        return this.mPartyManager;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IRequestStreamService A2x() {
        A02(RTGQL);
        RequestStreamClientProviderModule requestStreamClientProviderModule = this.mRequestStreamClientProvider;
        C0PR.A00(requestStreamClientProviderModule);
        return requestStreamClientProviderModule.mRequestStreamClientProviderDelegate;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IRichPresenceManager A2y() {
        A02(RICH_PRESENCE);
        RichPresenceManagerModule richPresenceManagerModule = this.mRichPresenceManager;
        C0PR.A00(richPresenceManagerModule);
        return richPresenceManagerModule;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IMediaSessionSyncEngine A38() {
        A02(GROUPING);
        MediaSessionSyncEngineModule mediaSessionSyncEngineModule = this.mSyncEngineManager;
        C0PR.A00(mediaSessionSyncEngineModule);
        return mediaSessionSyncEngineModule;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final ITravelManager A3A() {
        A02(GROUPING);
        TravelProviderModule travelProviderModule = this.mTravelProvider;
        C0PR.A00(travelProviderModule);
        return travelProviderModule;
    }

    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final void A5o(final IApiStatusListener iApiStatusListener) {
        synchronized (this.mLock) {
            IBinder.DeathRecipient deathRecipient = new IBinder.DeathRecipient() { // from class: com.oculus.presence.modules.presenceserviceapi.PresenceServiceApi.2
                @Override // android.os.IBinder.DeathRecipient
                public final void binderDied() {
                    synchronized (this.mLock) {
                        this.mListeners.remove(iApiStatusListener);
                        IBinder asBinder = iApiStatusListener.asBinder();
                        if (asBinder != null) {
                            asBinder.unlinkToDeath(this, 0);
                        }
                    }
                }
            };
            try {
                IBinder asBinder = iApiStatusListener.asBinder();
                if (asBinder != null) {
                    asBinder.linkToDeath(deathRecipient, 0);
                }
            } catch (RemoteException e) {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append("RemoteException when linking death: ");
                C02000zV.A1K(PresenceServiceApi.class, AnonymousClass000.A0j(e.getStackTrace(), A0z));
            }
            this.mListeners.add(iApiStatusListener);
            A00(iApiStatusListener);
        }
    }

    public PresenceServiceApi(Context context) {
        this.mContext = context;
        ServiceIdAnonymizer serviceIdAnonymizer = new ServiceIdAnonymizer();
        this.mIdAnonymizer = serviceIdAnonymizer;
        IdAnonymizer.A01(serviceIdAnonymizer);
    }

    private void A02(String str) {
        if (Binder.getCallingPid() != Process.myPid()) {
            C01340sF c01340sF = new C01340sF();
            if (TextUtils.isEmpty(str)) {
                throw new IllegalArgumentException();
            }
            c01340sF.A03.add(str);
            C01350sG.A01(this.mContext, null, this.mFbPermissionReporter, c01340sF.A00());
            Binder.getCallingPid();
        }
    }
}

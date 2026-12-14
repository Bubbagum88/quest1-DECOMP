package com.oculus.presence.stable.grouping;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C01F;
import X.C02000zV;
import X.C0PR;
import X.C1Ld;
import X.C1Lf;
import X.C1Lp;
import X.C1Lu;
import X.C1MK;
import X.C1MN;
import X.C1MX;
import X.C1Mw;
import X.InterfaceC001200u;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.graphql.oculus.calls.OcPartySubscribeData;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryImpl;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryResponseImpl;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeSubscriptionImpl;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeSubscriptionResponse;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeSubscriptionResponseImpl;
import com.oculus.graphql.oculus.presence.home.HomeFragment;
import com.oculus.graphql.oculus.presence.home.HomeFragmentImpl;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.homeprovider.HomeFragmentQueryHelper;
import com.oculus.presence.modules.homeprovider.HomeGraphQLManager;
import com.oculus.presence.modules.homeprovider.HomeGraphQLManager.AnonymousClass5;
import com.oculus.presence.modules.homeprovider.HomeProviderModule;
import com.oculus.presence.provider.Group;
import com.oculus.presence.provider.LocalGroupProvider;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;
import java.util.Optional;
import java.util.UUID;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import org.json.JSONException;

/* loaded from: classes2.dex */
public interface IClientEventListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.grouping.IClientEventListener";

    public class Default implements IClientEventListener {
        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A3U() {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A42(IGroup iGroup, DeeplinkTarget deeplinkTarget) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A48(String str, String str2) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A49(String str, IGroup iGroup) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4D(IGroup iGroup, User user, boolean z) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4j(IGroup iGroup, User user) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4k(IGroup iGroup, User user, int i) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4A(IGroup iGroup) {
            if (this instanceof HomeProviderModule) {
                final HomeProviderModule homeProviderModule = (HomeProviderModule) this;
                HomeProviderModule.A0A(homeProviderModule, iGroup);
                HomeProviderModule.A06(homeProviderModule);
                homeProviderModule.mSystemCallGroup = iGroup;
                TelemetryUtils.qplPointMarkerPartyConnected("HomeProvider_sees_party_created");
                HomeProviderModule.A05(homeProviderModule);
                HomeProviderModule.A09(homeProviderModule, homeProviderModule.mHomeInstanceId);
                HomeProviderModule.A04(homeProviderModule);
                C0PR.A01(homeProviderModule.mGraphQLManager, "HomeGraphQLManager should not be null");
                final HomeGraphQLManager homeGraphQLManager = homeProviderModule.mGraphQLManager;
                boolean z = homeProviderModule.mIsRealtimeGQL_GK_Enabled;
                IGroup iGroup2 = homeProviderModule.mSystemCallGroup;
                final Consumer consumer = new Consumer() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$HomeProviderModule$sV-A7GpD5fiiyzudcEXAekqUth4
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        HomeProviderModule homeProviderModule2 = HomeProviderModule.this;
                        HomeFragment homeFragment = (HomeFragment) obj;
                        synchronized (homeProviderModule2) {
                            if (homeFragment != null) {
                                HomeFragmentImpl homeFragmentImpl = (HomeFragmentImpl) homeFragment;
                                if (homeFragmentImpl.A09("id") != null) {
                                    LocalGroupProvider localGroupProvider = homeProviderModule2.mProvider;
                                    if (localGroupProvider == null || homeProviderModule2.mCurrentUserId == null || homeProviderModule2.mGraphQLManager == null) {
                                        TelemetryUtils.qplFailMarkerPartyConnected("Missing data in HomeProvider");
                                    } else {
                                        try {
                                            Group A03 = localGroupProvider.A03(homeFragmentImpl.A09("id"));
                                            DeeplinkTarget A00 = HomeProviderUtils.A00(homeFragment);
                                            if (A03 == null) {
                                                TelemetryUtils.qplPointMarkerPartyConnected("AnchoredHome_fetched");
                                                if (homeProviderModule2.mAnchoredHomeGroup != null) {
                                                    TelemetryUtils.qplStartMarkerAnchoredHomeChanged(homeFragmentImpl.A09("id"));
                                                    HomeProviderModule.A03(homeProviderModule2);
                                                }
                                                homeProviderModule2.mStopSessionOnDisconnect = false;
                                                TelemetryUtils.startSession(TelemetryUtils.COPRESENCE_SESSION_ID);
                                                TelemetryUtils.logDestinationSetToAHome(homeFragmentImpl.A09("id"));
                                                A03 = homeProviderModule2.mProvider.A02(new HomeGroup(homeProviderModule2.mGraphQLManager, homeProviderModule2.mDataSyncCapabilityImplementation, A00, homeFragmentImpl.A09("id"), homeProviderModule2.mCurrentUserId.longValue()), homeFragmentImpl.A09("id"));
                                                TelemetryUtils.qplPointMarkerPartyConnected("HomeGroup_created");
                                            }
                                            homeProviderModule2.mProvider.A06(A03, "AnchoredHomeGroup");
                                            HomeProviderModule.A02(homeProviderModule2.mAnchoredHomeGroup, homeProviderModule2, A00.appPackageName);
                                            homeProviderModule2.mAnchoredHomeGroup = (HomeGroup) A03;
                                            C1Lu.A05(homeFragmentImpl, homeProviderModule2, A03, A00);
                                            homeProviderModule2.mProvider.A07(A03, (long[]) Optional.ofNullable(C01F.A00(HomeProviderModule.A00(homeFragment))).orElse(new long[0]));
                                            String obj2 = UUID.randomUUID().toString();
                                            TelemetryUtils.qplEndMarkerRosterChange();
                                            TelemetryUtils.qplEndMarkerPartyConnected(obj2);
                                            if (HomeProviderModule.A0C(homeProviderModule2) && !homeProviderModule2.mIsConnected) {
                                                TelemetryUtils.qplStartMarkerPartyLeaderDetected("upsertHomeGroup", obj2);
                                                homeProviderModule2.A0D(homeProviderModule2.mAnchoredHomeGroup);
                                            }
                                        } catch (RemoteException | Exception e) {
                                            e.printStackTrace();
                                        }
                                    }
                                }
                            }
                            TelemetryUtils.qplCancelMarkerPartyConnected("User does not have a visible home");
                        }
                    }
                };
                if (!z) {
                    C0PR.A01(homeGraphQLManager.mExecutor, "GraphQLQueryExecutor should not be null");
                    synchronized (homeGraphQLManager.mLock) {
                        if (homeGraphQLManager.mAnchoredHomeFetchRunnable == null) {
                            final C1MX c1mx = new C1MX(new C1Mw(), AnchoredHomeQueryResponseImpl.class, AnchoredHomeQueryImpl.QUERY_NAME);
                            homeGraphQLManager.mAnchoredHomeFetchRunnable = new Runnable() { // from class: com.oculus.presence.modules.homeprovider.HomeGraphQLManager.4
                                @Override // java.lang.Runnable
                                public final void run() {
                                    HomeGraphQLManager homeGraphQLManager2 = homeGraphQLManager;
                                    C1Lf c1Lf = c1mx;
                                    Consumer consumer2 = consumer;
                                    C0PR.A01(homeGraphQLManager2.mExecutor, "GraphQLQueryExecutor should not be null");
                                    homeGraphQLManager2.mExecutor.A1x(c1Lf, homeGraphQLManager2.new AnonymousClass5(consumer2));
                                }
                            };
                            C0PR.A01(homeGraphQLManager.mExecutor, "GraphQLQueryExecutor should not be null");
                            homeGraphQLManager.mExecutor.A1x(c1mx, homeGraphQLManager.new AnonymousClass5(consumer));
                        }
                    }
                    return;
                }
                if (iGroup2 != null) {
                    C0PR.A01(homeGraphQLManager.mHomeFragmentQueryHelper, "HomeFragmentQueryHelper should not be null during start polling");
                    final HomeFragmentQueryHelper homeFragmentQueryHelper = homeGraphQLManager.mHomeFragmentQueryHelper;
                    final String id = iGroup2.getId();
                    if (homeFragmentQueryHelper.mSubscriptionToken != null) {
                        ALog.A02(HomeFragmentQueryHelper.class, "Previous subscription existed, it will be cancelled.", new Object[0]);
                        C1Ld c1Ld = homeFragmentQueryHelper.mSubscriptionToken;
                        if (c1Ld != null) {
                            c1Ld.hashCode();
                            homeFragmentQueryHelper.mSubscriptionToken.cancel();
                            homeFragmentQueryHelper.mSubscriptionToken = null;
                        }
                    }
                    C0PR.A01(homeFragmentQueryHelper.mOCGraphQLExecutor, "mOCGraphQLExecutor cannot be null when querying.");
                    homeFragmentQueryHelper.mOCGraphQLExecutor.A1x(new C1MX(new C1Mw(), AnchoredHomeQueryResponseImpl.class, AnchoredHomeQueryImpl.QUERY_NAME), new InterfaceC001200u() { // from class: com.oculus.presence.modules.homeprovider.HomeFragmentQueryHelper.1
                        @Override // X.InterfaceC001200u
                        public final void A46(Throwable th) {
                            ALog.A00(HomeFragmentQueryHelper.class, "Anchored home fetch failed", th, C02000zV.A1a());
                        }

                        @Override // X.InterfaceC001200u
                        public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                            Object obj2 = ((C1MN) obj).A00;
                            if (obj2 == null) {
                                A46(AnonymousClass001.A0l("Anchored home fetch failed as result was null"));
                            }
                            consumer.accept(Optional.ofNullable(obj2).map($$Lambda$eMpRsu1TMN4Ntu2NpGJWVXZ0hxM.INSTANCE).map($$Lambda$9WfxA_FS2rR3EAhLz9VbvrdN8.INSTANCE).map($$Lambda$0vSBmoCw_jyGijDNyysv3y4hso.INSTANCE).map($$Lambda$_kXsz2BVbTQRsK8XiNDl97PD33U.INSTANCE).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$HomeFragmentQueryHelper$1$VbVkzaLiD50uNNgTuz09uD0CIqc
                                @Override // java.util.function.Supplier
                                public final Object get() {
                                    return null;
                                }
                            }));
                            try {
                                final HomeFragmentQueryHelper homeFragmentQueryHelper2 = HomeFragmentQueryHelper.this;
                                String str = id;
                                final Consumer consumer2 = consumer;
                                OcPartySubscribeData ocPartySubscribeData = new OcPartySubscribeData();
                                ocPartySubscribeData.put("party_id", str);
                                ocPartySubscribeData.put(RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID, UUID.randomUUID().toString());
                                C0PR.A01(homeFragmentQueryHelper2.mRealtimeGraphQLExecutor, "Realtime GraphQL Executor cannot be null!");
                                C1Lp c1Lp = homeFragmentQueryHelper2.mRealtimeGraphQLExecutor;
                                AnchoredHomeSubscriptionImpl.Builder builder = new AnchoredHomeSubscriptionImpl.Builder();
                                builder.mParams.A00.put(RealtimeGraphQLQueryExecutor.K_CLIENT_INPUT, ocPartySubscribeData);
                                builder.isInputSet = true;
                                homeFragmentQueryHelper2.mSubscriptionToken = c1Lp.A1f(builder.A1L(), new InterfaceC001200u() { // from class: com.oculus.presence.modules.homeprovider.HomeFragmentQueryHelper.2
                                    @Override // X.InterfaceC001200u
                                    public final void A46(Throwable th) {
                                        ALog.A00(HomeFragmentQueryHelper.class, "Exception on active home subscription", th, C02000zV.A1a());
                                    }

                                    @Override // X.InterfaceC001200u
                                    public final /* bridge */ /* synthetic */ void A4g(Object obj3) {
                                        consumer2.accept(Optional.of(obj3).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$Dto_JNMX3XHC6lo-d43YefUA5NU
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj4) {
                                                return ((C1MN) obj4).A00;
                                            }
                                        }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$FVUZhiFECQuVn17P-W5W611enD4
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj4) {
                                                return ((C1Lu) ((AnchoredHomeSubscriptionResponse) obj4)).A06(AnchoredHomeSubscriptionResponseImpl.OcPartySubscribe.class, "oc_party_subscribe");
                                            }
                                        }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$-uZqvaYyUNJMkRkM1DQXyCl5014
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj4) {
                                                return ((C1Lu) ((AnchoredHomeSubscriptionResponse.OcPartySubscribe) obj4)).A06(AnchoredHomeSubscriptionResponseImpl.OcPartySubscribe.CurrentParty.class, "current_party");
                                            }
                                        }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$jv4c1Q2SV27BlUXpSKnzVdBhw68
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj4) {
                                                return ((C1Lu) ((AnchoredHomeSubscriptionResponse.OcPartySubscribe.CurrentParty) obj4)).A06(AnchoredHomeSubscriptionResponseImpl.OcPartySubscribe.CurrentParty.AnchoredHomeInstance.class, "anchored_home_instance");
                                            }
                                        }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$cSKDTDhvhYpJS-s0hdXnAc5qpHY
                                            @Override // java.util.function.Function
                                            public final Object apply(Object obj4) {
                                                return new HomeFragmentImpl(((C1Lu) ((AnchoredHomeSubscriptionResponse.OcPartySubscribe.CurrentParty.AnchoredHomeInstance) obj4)).mRawModel);
                                            }
                                        }).orElseGet(new Supplier() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$HomeFragmentQueryHelper$2$bSJAVks6OuOrIfX7q5eStWRBXFE
                                            @Override // java.util.function.Supplier
                                            public final Object get() {
                                                return null;
                                            }
                                        }));
                                    }
                                });
                            } catch (C1MK | JSONException e) {
                                A46(e);
                            }
                        }
                    });
                }
            }
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4C(IGroup iGroup) {
            if (this instanceof HomeProviderModule) {
                HomeProviderModule homeProviderModule = (HomeProviderModule) this;
                HomeProviderModule.A0A(homeProviderModule, iGroup);
                C0PR.A01(homeProviderModule.mGraphQLManager, "HomeGraphQLManager should not be null");
                IGroup iGroup2 = homeProviderModule.mSystemCallGroup;
                if (iGroup2 == null || !iGroup2.getId().equals(iGroup.getId())) {
                    return;
                }
                TelemetryUtils.qplEndMarkerPartyConnectedDueToPartyDestroyed();
                HomeGraphQLManager homeGraphQLManager = homeProviderModule.mGraphQLManager;
                if (homeProviderModule.mIsRealtimeGQL_GK_Enabled) {
                    C0PR.A01(homeGraphQLManager.mHomeFragmentQueryHelper, "HomeFragmentQueryHelper should not be null during stop polling");
                    HomeFragmentQueryHelper homeFragmentQueryHelper = homeGraphQLManager.mHomeFragmentQueryHelper;
                    C1Ld c1Ld = homeFragmentQueryHelper.mSubscriptionToken;
                    if (c1Ld != null) {
                        c1Ld.hashCode();
                        homeFragmentQueryHelper.mSubscriptionToken.cancel();
                        homeFragmentQueryHelper.mSubscriptionToken = null;
                    }
                } else {
                    C0PR.A01(homeGraphQLManager.mExecutor, "GraphQLQueryExecutor should not be null");
                    Runnable runnable = homeGraphQLManager.mAnchoredHomeFetchRunnable;
                    if (runnable != null) {
                        homeGraphQLManager.mHandler.removeCallbacks(runnable);
                        homeGraphQLManager.mAnchoredHomeFetchRunnable = null;
                    }
                    synchronized (homeGraphQLManager.mLock) {
                        SettableFuture settableFuture = homeGraphQLManager.homeFragmentFuture;
                        if (settableFuture != null) {
                            settableFuture.set(null);
                        }
                    }
                }
                if (homeProviderModule.mAnchoredHomeGroup != null) {
                    TelemetryUtils.qplAnnotateMarkerPartyDestroyed("HomeProvider_sees_party_destroyed");
                    HomeProviderModule.A03(homeProviderModule);
                }
                homeProviderModule.mSystemCallGroup = null;
            }
        }
    }

    public abstract class Stub extends Binder implements IClientEventListener {
        public static final int TRANSACTION_initialEnumerationFinished = 6;
        public static final int TRANSACTION_onDestinationChanged = 5;
        public static final int TRANSACTION_onGroupAliasChanged = 7;
        public static final int TRANSACTION_onGroupAliasChangedByGroup = 9;
        public static final int TRANSACTION_onGroupCreated = 1;
        public static final int TRANSACTION_onGroupDestroyed = 2;
        public static final int TRANSACTION_onGroupOwnerModified = 8;
        public static final int TRANSACTION_onUserJoined = 3;
        public static final int TRANSACTION_onUserLeft = 4;

        public class Proxy implements IClientEventListener {
            public static IClientEventListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void A3U() {
                IClientEventListener iClientEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 6) && (iClientEventListener = sDefaultImpl) != null) {
                        iClientEventListener.A3U();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void A42(IGroup iGroup, DeeplinkTarget deeplinkTarget) {
                IClientEventListener iClientEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (deeplinkTarget != null) {
                        obtain.writeInt(1);
                        deeplinkTarget.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(5, obtain, null, 1) && (iClientEventListener = sDefaultImpl) != null) {
                        iClientEventListener.A42(iGroup, deeplinkTarget);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void A48(String str, String str2) {
                IClientEventListener iClientEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    C02000zV.A12(obtain, IClientEventListener.DESCRIPTOR, str, str2);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 7) && (iClientEventListener = sDefaultImpl) != null) {
                        iClientEventListener.A48(str, str2);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void A49(String str, IGroup iGroup) {
                IClientEventListener iClientEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (!this.mRemote.transact(9, obtain, null, 1) && (iClientEventListener = sDefaultImpl) != null) {
                        iClientEventListener.A49(str, iGroup);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void A4A(IGroup iGroup) {
                IClientEventListener iClientEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, null, 1) && (iClientEventListener = sDefaultImpl) != null) {
                        iClientEventListener.A4A(iGroup);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void A4C(IGroup iGroup) {
                IClientEventListener iClientEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, null, 1) && (iClientEventListener = sDefaultImpl) != null) {
                        iClientEventListener.A4C(iGroup);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void A4D(IGroup iGroup, User user, boolean z) {
                IClientEventListener iClientEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        obtain.writeInt(1);
                        user.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(8, obtain, null, 1) && (iClientEventListener = sDefaultImpl) != null) {
                        iClientEventListener.A4D(iGroup, user, z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void A4j(IGroup iGroup, User user) {
                IClientEventListener iClientEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        obtain.writeInt(1);
                        user.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, obtain, null, 1) && (iClientEventListener = sDefaultImpl) != null) {
                        iClientEventListener.A4j(iGroup, user);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void A4k(IGroup iGroup, User user, int i) {
                IClientEventListener iClientEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        obtain.writeInt(1);
                        user.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(4, obtain, null, 1) && (iClientEventListener = sDefaultImpl) != null) {
                        iClientEventListener.A4k(iGroup, user, i);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString(IClientEventListener.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    A4A(C02000zV.A0e(parcel, IClientEventListener.DESCRIPTOR));
                    return true;
                case 2:
                    A4C(C02000zV.A0e(parcel, IClientEventListener.DESCRIPTOR));
                    return true;
                case 3:
                    A4j(C02000zV.A0e(parcel, IClientEventListener.DESCRIPTOR), C02000zV.A0d(parcel));
                    return true;
                case 4:
                    A4k(C02000zV.A0e(parcel, IClientEventListener.DESCRIPTOR), C02000zV.A0d(parcel), parcel.readInt());
                    return true;
                case 5:
                    A42(C02000zV.A0e(parcel, IClientEventListener.DESCRIPTOR), parcel.readInt() != 0 ? (DeeplinkTarget) DeeplinkTarget.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 6:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    A3U();
                    return true;
                case 7:
                    A48(C02000zV.A0p(parcel, IClientEventListener.DESCRIPTOR), parcel.readString());
                    return true;
                case 8:
                    A4D(C02000zV.A0e(parcel, IClientEventListener.DESCRIPTOR), C02000zV.A0d(parcel), AnonymousClass000.A1S(parcel.readInt()));
                    return true;
                case 9:
                    A49(C02000zV.A0p(parcel, IClientEventListener.DESCRIPTOR), IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static IClientEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IClientEventListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IClientEventListener)) ? new Proxy(iBinder) : (IClientEventListener) queryLocalInterface;
        }

        public static IClientEventListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IClientEventListener iClientEventListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iClientEventListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iClientEventListener;
            return true;
        }

        public Stub() {
            attachInterface(this, IClientEventListener.DESCRIPTOR);
        }
    }

    void A3U();

    void A42(IGroup iGroup, DeeplinkTarget deeplinkTarget);

    void A48(String str, String str2);

    void A49(String str, IGroup iGroup);

    void A4A(IGroup iGroup);

    void A4C(IGroup iGroup);

    void A4D(IGroup iGroup, User user, boolean z);

    void A4j(IGroup iGroup, User user);

    void A4k(IGroup iGroup, User user, int i);
}

package com.oculus.presence.modules.homeprovider;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C02000zV;
import X.C0PR;
import X.C1Lu;
import X.C1M6;
import X.C1MN;
import X.C1Mw;
import X.InterfaceC001200u;
import android.os.Handler;
import android.os.SystemClock;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryResponse;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeQueryResponseImpl;
import com.oculus.graphql.oculus.presence.home.HomeFragment;
import com.oculus.graphql.oculus.presence.home.HomeFragmentFromHomeIdQueryImpl;
import com.oculus.graphql.oculus.presence.home.HomeFragmentFromHomeIdQueryResponse;
import com.oculus.graphql.oculus.presence.home.HomeFragmentFromHomeIdQueryResponseImpl;
import com.oculus.graphql.oculus.presence.home.HomeFragmentImpl;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import java.util.Optional;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class HomeGraphQLManager {
    public static final int POLLING_INTERVAL = 10000;
    public SettableFuture homeFragmentFuture;
    public C1M6 mExecutor;
    public HomeFragmentQueryHelper mHomeFragmentQueryHelper;
    public HomeGroupsInvitedLiveQueryHelper mHomeGroupsInvitedLiveQueryHelper;
    public long startTimeInMs;
    public final long MAX_RETRY_TIME_MINUTES = TimeUnit.MINUTES.toMillis(5);
    public final Object mLock = AnonymousClass002.A0j();
    public Handler mHandler = AnonymousClass002.A0V();
    public Runnable mAnchoredHomeFetchRunnable = null;
    public final ApplicationThreadManager mApplicationThreadManager = C02000zV.A0f();

    /* renamed from: com.oculus.presence.modules.homeprovider.HomeGraphQLManager$5, reason: invalid class name */
    public class AnonymousClass5 implements InterfaceC001200u {
        public final /* synthetic */ Consumer val$homeFragmentResult;

        public AnonymousClass5(Consumer consumer) {
            this.val$homeFragmentResult = consumer;
        }

        @Override // X.InterfaceC001200u
        public final void A46(Throwable th) {
            synchronized (HomeGraphQLManager.this.mLock) {
                ALog.A00(HomeGraphQLManager.class, "Anchored home fetch failed", th, C02000zV.A1a());
                HomeGraphQLManager homeGraphQLManager = HomeGraphQLManager.this;
                Runnable runnable = homeGraphQLManager.mAnchoredHomeFetchRunnable;
                if (runnable != null) {
                    homeGraphQLManager.mHandler.postDelayed(runnable, 10000L);
                }
            }
        }

        @Override // X.InterfaceC001200u
        public final /* bridge */ /* synthetic */ void A4g(Object obj) {
            C1MN c1mn = (C1MN) obj;
            synchronized (HomeGraphQLManager.this.mLock) {
                AnchoredHomeQueryResponse anchoredHomeQueryResponse = (AnchoredHomeQueryResponse) c1mn.A00;
                if (anchoredHomeQueryResponse == null) {
                    C02000zV.A1K(HomeGraphQLManager.class, "Anchored home fetch failed - result null");
                }
                HomeFragment homeFragment = (HomeFragment) Optional.ofNullable(anchoredHomeQueryResponse).map($$Lambda$eMpRsu1TMN4Ntu2NpGJWVXZ0hxM.INSTANCE).map($$Lambda$9WfxA_FS2rR3EAhLz9VbvrdN8.INSTANCE).map($$Lambda$0vSBmoCw_jyGijDNyysv3y4hso.INSTANCE).map($$Lambda$_kXsz2BVbTQRsK8XiNDl97PD33U.INSTANCE).orElse(null);
                IdAnonymizer.A00((String) C02000zV.A0n(Optional.ofNullable(anchoredHomeQueryResponse).map($$Lambda$eMpRsu1TMN4Ntu2NpGJWVXZ0hxM.INSTANCE).map($$Lambda$9WfxA_FS2rR3EAhLz9VbvrdN8.INSTANCE).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$5ZxKQFE4HdHWJRmQhTP8qsc5vgI
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return ((C1Lu) ((AnchoredHomeQueryResponse.Me.CurrentParty) obj2)).A06(AnchoredHomeQueryResponseImpl.Me.CurrentParty.PartyLeader.class, "party_leader");
                    }
                }), new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$Mle-Fn9Uf65A4_PDM5JYEIiNc7Y
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return C1Lu.A03((AnchoredHomeQueryResponse.Me.CurrentParty.PartyLeader) obj2);
                    }
                }));
                this.val$homeFragmentResult.accept(homeFragment);
                HomeGraphQLManager homeGraphQLManager = HomeGraphQLManager.this;
                Runnable runnable = homeGraphQLManager.mAnchoredHomeFetchRunnable;
                if (runnable != null) {
                    homeGraphQLManager.mHandler.postDelayed(runnable, 10000L);
                }
            }
        }
    }

    /* renamed from: com.oculus.presence.modules.homeprovider.HomeGraphQLManager$6, reason: invalid class name */
    public class AnonymousClass6 implements InterfaceC001200u {
        public final /* synthetic */ String val$homeId;

        public AnonymousClass6(String str) {
            this.val$homeId = str;
        }

        @Override // X.InterfaceC001200u
        public final /* bridge */ /* synthetic */ void A4g(Object obj) {
            synchronized (HomeGraphQLManager.this.mLock) {
                HomeFragment homeFragment = (HomeFragment) Optional.ofNullable(obj).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$S1Bdg1KORDkYZep-tluuhh6Atp0
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return ((C1MN) obj2).A00;
                    }
                }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$KMCffAK0k8ZNkCv2Qe2neVyjmLI
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return ((C1Lu) ((HomeFragmentFromHomeIdQueryResponse) obj2)).A06(HomeFragmentFromHomeIdQueryResponseImpl.Node.class, "node");
                    }
                }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$YoVVaqat7gvKMGmUxnvaTgGuWIA
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        C1Lu c1Lu = (C1Lu) ((HomeFragmentFromHomeIdQueryResponse.Node) obj2);
                        if (C1Lu.A00(c1Lu) != 1616245428) {
                            return null;
                        }
                        return new HomeFragmentFromHomeIdQueryResponseImpl.Node.InlineHomeInstance(c1Lu.mRawModel);
                    }
                }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$4ViIId9sGjIvK1dplWFN_6wvNMg
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return new HomeFragmentImpl(((C1Lu) ((HomeFragmentFromHomeIdQueryResponse.Node.InlineHomeInstance) obj2)).mRawModel);
                    }
                }).orElse(null);
                if (homeFragment == null) {
                    C02000zV.A1K(HomeGraphQLManager.class, "Home Fragment from home id query failed - result null");
                } else {
                    HomeGraphQLManager.this.homeFragmentFuture.set(homeFragment);
                }
                A00();
            }
        }

        private void A00() {
            long elapsedRealtime = SystemClock.elapsedRealtime();
            HomeGraphQLManager homeGraphQLManager = HomeGraphQLManager.this;
            if (elapsedRealtime - homeGraphQLManager.startTimeInMs > homeGraphQLManager.MAX_RETRY_TIME_MINUTES) {
                synchronized (homeGraphQLManager.mLock) {
                    SettableFuture settableFuture = homeGraphQLManager.homeFragmentFuture;
                    if (settableFuture != null) {
                        settableFuture.set(null);
                    }
                }
                return;
            }
            String str = this.val$homeId;
            C0PR.A01(homeGraphQLManager.mExecutor, "GraphQLQueryExecutor should not be null");
            C1M6 c1m6 = homeGraphQLManager.mExecutor;
            HomeFragmentFromHomeIdQueryImpl.Builder builder = new HomeFragmentFromHomeIdQueryImpl.Builder();
            C1Mw c1Mw = builder.mParams;
            if (str != null) {
                c1Mw.A00.put("home_id", str);
            }
            builder.isHomeIdSet = AnonymousClass000.A1X(str);
            c1m6.A1y(builder.A1L(), homeGraphQLManager.new AnonymousClass6(str), homeGraphQLManager.mApplicationThreadManager.mCallbackExecutorService);
        }

        @Override // X.InterfaceC001200u
        public final void A46(Throwable th) {
            A00();
        }
    }

    public interface OnFetchCompleted {
    }
}

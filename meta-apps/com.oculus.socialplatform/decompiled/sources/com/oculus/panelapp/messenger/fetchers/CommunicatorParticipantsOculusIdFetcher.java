package com.oculus.panelapp.messenger.fetchers;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.communicator.OCCAllParticipantIdsQueryImpl;
import com.oculus.graphql.oculus.communicator.OCCAllParticipantIdsQueryResponse;
import com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.HashMap;
import java.util.List;
import java.util.Optional;
import java.util.function.BinaryOperator;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C13G;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommunicatorParticipantsOculusIdFetcher {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String TAG = "CommunicatorParticipantsOculusIdFetcher";
    public final UserAppScopedAuthHelper mAuthHelper;
    public final Context mContext;

    @VisibleForTesting
    public GraphQLExecutor mGraphQLExecutor = C1Gc.A0V();
    public final OkHttpClient mOkHttpClient;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mTokenQuery;

    /* renamed from: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1, reason: invalid class name */
    public class AnonymousClass1 implements C05Q<C28d<OCCAllParticipantIdsQueryResponse>> {
        public final /* synthetic */ ParticipantsOculusIdQueryCallback val$cb;

        public static /* synthetic */ String lambda$onSuccess$5(String str, String str2) {
            return str;
        }

        public AnonymousClass1(ParticipantsOculusIdQueryCallback participantsOculusIdQueryCallback) {
            this.val$cb = participantsOculusIdQueryCallback;
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            C1Gc.A1T("querying participant oculus ids failed: ", th.getMessage(), CommunicatorParticipantsOculusIdFetcher.TAG);
            this.val$cb.onError(th);
        }

        @Override // kotlin.C05Q
        public void onSuccess(C28d<OCCAllParticipantIdsQueryResponse> c28d) {
            final HashMap hashMap = (HashMap) ((List) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C28t.A00(obj);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda6
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCCAllParticipantIdsQueryResponse) obj).getXocOcOrBlockedFromProxyUser();
                }
            }).map(new Function() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    List A0v;
                    A0v = AnonymousClass001.A0v(((ImmutableList) obj).stream());
                    return A0v;
                }
            }).orElse(AnonymousClass001.A0m())).stream().filter(new Predicate() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda7
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1W(((OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser) obj).getProxyUserId());
                }
            }).filter(new Predicate() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda8
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1W(((OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser) obj).getPossiblyBlockedRealUserId());
                }
            }).collect(Collectors.toMap(new Function() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser) obj).getProxyUserId();
                }
            }, new Function() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda5
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((OCCAllParticipantIdsQueryResponse.XocOcOrBlockedFromProxyUser) obj).getPossiblyBlockedRealUserId();
                }
            }, new BinaryOperator() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda1
                @Override // java.util.function.BiFunction
                public final Object apply(Object obj, Object obj2) {
                    return obj;
                }
            }, new Supplier() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda9
                @Override // java.util.function.Supplier
                public final Object get() {
                    return AnonymousClass001.A0p();
                }
            }));
            if (hashMap.isEmpty()) {
                Log.e(CommunicatorParticipantsOculusIdFetcher.TAG, "User edges are null - No EPOU ID - OC ID map could be made");
            }
            UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
            final ParticipantsOculusIdQueryCallback participantsOculusIdQueryCallback = this.val$cb;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    CommunicatorParticipantsOculusIdFetcher.ParticipantsOculusIdQueryCallback.this.onResult(hashMap);
                }
            });
        }
    }

    public interface ParticipantsOculusIdQueryCallback {
        void onError(Throwable th);

        void onResult(HashMap<String, String> hashMap);
    }

    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mTokenQuery;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.mGraphQLExecutor.destroy();
    }

    public void fetch(List<String> list, ParticipantsOculusIdQueryCallback participantsOculusIdQueryCallback) {
        this.mGraphQLExecutor.fetchOculusResponse("getOCCParticipantIdsWithBlockedUsers", new OCCAllParticipantIdsQueryImpl.Builder().setParticipantIDs(ImmutableList.A0A(list)).build(), new AnonymousClass1(participantsOculusIdQueryCallback));
    }

    /* renamed from: lambda$queryParticipantOculusIds$0$com-oculus-panelapp-messenger-fetchers-CommunicatorParticipantsOculusIdFetcher, reason: not valid java name */
    public /* synthetic */ void m382x66f53c10(List list, ParticipantsOculusIdQueryCallback participantsOculusIdQueryCallback, String str) throws Exception {
        this.mGraphQLExecutor.m160x273870(this.mContext, this.mOkHttpClient, str);
        fetch(list, participantsOculusIdQueryCallback);
    }

    public void queryParticipantOculusIds(final List<String> list, final ParticipantsOculusIdQueryCallback participantsOculusIdQueryCallback) {
        this.mTokenQuery = C1Gc.A0g(this.mAuthHelper.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommunicatorParticipantsOculusIdFetcher.this.m382x66f53c10(list, participantsOculusIdQueryCallback, (String) obj);
            }
        }, C13G.A02);
    }

    public CommunicatorParticipantsOculusIdFetcher(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper, Context context) {
        this.mAuthHelper = userAppScopedAuthHelper;
        this.mOkHttpClient = okHttpClient;
        this.mContext = context;
    }
}

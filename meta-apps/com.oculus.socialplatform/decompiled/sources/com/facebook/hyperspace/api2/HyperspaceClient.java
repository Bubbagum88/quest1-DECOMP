package com.facebook.hyperspace.api2;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.hyperspace.api2.HyperspaceClientJni;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.hyperspace.api2.models.Participant;
import com.oculus.qplclient.Utils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.Consumer;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

@RequiresApi(api = 28)
/* loaded from: classes2.dex */
public class HyperspaceClient {
    public static final long INVALID_CALL_HANDLE = -1;
    public static final long LOST_CALL_INFO_TIMEOUT_MS = 5000;
    public static final long POLL_HYPERSPACE_PRESENCE_SERVICE_CLIENT_INTERVAL_MS = 100;
    public static final String TAG = "HyperspaceClient";

    @Nullable
    public static HyperspaceClient sHyperspaceClient;
    public static int sRefCount;
    public final Context mContext;
    public final ScheduledExecutorService mExecutor;

    @Nullable
    public HyperspaceClientJni mHyperspaceClientJni;
    public volatile boolean shutdown = false;
    public final AtomicBoolean isConnectedToService = new AtomicBoolean(false);
    public final ConcurrentMap<Long, List<CallObserver>> mObserversMap = new ConcurrentHashMap();
    public final ConcurrentMap<Long, Long> mCallHandleLastUpdateMap = new ConcurrentHashMap();
    public long mActiveCallHandle = -1;
    public final ConcurrentLinkedQueue<CallObserver> mActiveCallObservers = new ConcurrentLinkedQueue<>();
    public final ConcurrentLinkedQueue<ServiceObserver> mServiceObservers = new ConcurrentLinkedQueue<>();

    private synchronized void destroy() {
        if (!this.shutdown) {
            try {
                this.shutdown = true;
                sendCallsLostOnServiceDisconnect();
                this.mExecutor.shutdown();
                this.mExecutor.awaitTermination(100L, TimeUnit.MILLISECONDS);
                this.mExecutor.shutdownNow();
            } catch (InterruptedException unused) {
            }
        }
    }

    public synchronized boolean acceptIncomingCall(long j, CallObserver... callObserverArr) {
        boolean acceptIncomingCall;
        if (this.isConnectedToService.get()) {
            acceptIncomingCall = this.mHyperspaceClientJni.acceptIncomingCall(j);
            if (acceptIncomingCall) {
                ConcurrentMap<Long, List<CallObserver>> concurrentMap = this.mObserversMap;
                Long valueOf = Long.valueOf(j);
                concurrentMap.put(valueOf, C1Gc.A11(callObserverArr));
                this.mCallHandleLastUpdateMap.put(valueOf, C1Gf.A0E());
            }
        } else {
            C1Ge.A0u();
            acceptIncomingCall = false;
        }
        return acceptIncomingCall;
    }

    public synchronized void addServiceObserver(ServiceObserver serviceObserver) {
        this.mServiceObservers.add(serviceObserver);
    }

    public synchronized void addUsersToCall(long j, List<String> list) {
        if (this.isConnectedToService.get()) {
            this.mHyperspaceClientJni.addUsersToCall(j, list);
        } else {
            C1Ge.A0u();
        }
    }

    public synchronized void endOrRejectCall(long j) {
        if (this.isConnectedToService.get()) {
            this.mHyperspaceClientJni.endOrRejectCall(j);
        } else {
            C1Ge.A0u();
        }
    }

    public synchronized List<CallInfo> getAllCallsInfo() {
        List<CallInfo> allCallsInfo;
        if (this.isConnectedToService.get()) {
            allCallsInfo = this.mHyperspaceClientJni.getAllCallsInfo();
        } else {
            C1Ge.A0u();
            allCallsInfo = AnonymousClass001.A0m();
        }
        return allCallsInfo;
    }

    public synchronized Map<Long, CallInfo> getAllCallsInfoMap() {
        HashMap A0p;
        if (this.isConnectedToService.get()) {
            A0p = AnonymousClass001.A0p();
            List<CallInfo> allCallsInfo = this.mHyperspaceClientJni.getAllCallsInfo();
            if (allCallsInfo != null) {
                for (CallInfo callInfo : allCallsInfo) {
                    A0p.put(Long.valueOf(callInfo.callHandle), callInfo);
                }
            }
        } else {
            C1Ge.A0u();
            A0p = AnonymousClass001.A0p();
        }
        return A0p;
    }

    @Nullable
    public synchronized CallInfo getCallInfo(long j) {
        CallInfo callInfo;
        if (this.isConnectedToService.get()) {
            callInfo = this.mHyperspaceClientJni.getCallInfo(j);
        } else {
            C1Ge.A0u();
            callInfo = null;
        }
        return callInfo;
    }

    public synchronized long joinCallWithDoor(String str, boolean z, int i, CallObserver... callObserverArr) {
        if (this.isConnectedToService.get()) {
            long joinCallWithDoor = this.mHyperspaceClientJni.joinCallWithDoor(str, z, i);
            if (joinCallWithDoor != -1) {
                ConcurrentMap<Long, List<CallObserver>> concurrentMap = this.mObserversMap;
                Long valueOf = Long.valueOf(joinCallWithDoor);
                concurrentMap.put(valueOf, C1Gc.A11(callObserverArr));
                this.mCallHandleLastUpdateMap.put(valueOf, C1Gf.A0E());
                return joinCallWithDoor;
            }
            Log.e(TAG, "Failed to joinCallWithDoor, see logcat for more info");
        } else {
            C1Ge.A0u();
        }
        return -1L;
    }

    public synchronized long joinCallWithLink(String str, boolean z, int i, CallObserver... callObserverArr) {
        if (this.isConnectedToService.get()) {
            long joinCallWithLink = this.mHyperspaceClientJni.joinCallWithLink(str, z, i);
            if (joinCallWithLink != -1) {
                ConcurrentMap<Long, List<CallObserver>> concurrentMap = this.mObserversMap;
                Long valueOf = Long.valueOf(joinCallWithLink);
                concurrentMap.put(valueOf, C1Gc.A11(callObserverArr));
                this.mCallHandleLastUpdateMap.put(valueOf, C1Gf.A0E());
                return joinCallWithLink;
            }
            Log.e(TAG, "Failed to joinCallWithLink, see logcat for more info");
        } else {
            C1Ge.A0u();
        }
        return -1L;
    }

    public synchronized void login(String str, String str2) {
        Log.w(TAG, "login is DEPRECATED because we now auto-login using device owner. PLEASE REMOVE.");
    }

    public synchronized void muteSelf(long j, boolean z) {
        if (this.isConnectedToService.get()) {
            this.mHyperspaceClientJni.muteSelf(j, z);
        } else {
            C1Ge.A0u();
        }
    }

    public synchronized void removeServiceObserver(ServiceObserver serviceObserver) {
        this.mServiceObservers.remove(serviceObserver);
    }

    public synchronized void removeUsersFromCall(long j, List<String> list) {
        if (this.isConnectedToService.get()) {
            this.mHyperspaceClientJni.removeUsersFromCall(j, list);
        } else {
            C1Ge.A0u();
        }
    }

    public synchronized void setPlaybackVolume(long j, float f) {
        this.mHyperspaceClientJni.setPlaybackVolume(j, f);
    }

    public synchronized long startCall(String str, boolean z, int i, CallObserver... callObserverArr) {
        if (this.isConnectedToService.get()) {
            long startCall = this.mHyperspaceClientJni.startCall(str, z, i);
            if (startCall != -1) {
                ConcurrentMap<Long, List<CallObserver>> concurrentMap = this.mObserversMap;
                Long valueOf = Long.valueOf(startCall);
                concurrentMap.put(valueOf, C1Gc.A11(callObserverArr));
                this.mCallHandleLastUpdateMap.put(valueOf, C1Gf.A0E());
                return startCall;
            }
            Log.e(TAG, "Failed to startCall, see logcat for more info");
        } else {
            C1Ge.A0u();
        }
        return -1L;
    }

    public synchronized long startThreadCall(String str, List<String> list, boolean z, int i, CallObserver... callObserverArr) {
        if (this.isConnectedToService.get()) {
            long startThreadCall = this.mHyperspaceClientJni.startThreadCall(str, list, z, i);
            if (startThreadCall != -1) {
                ConcurrentMap<Long, List<CallObserver>> concurrentMap = this.mObserversMap;
                Long valueOf = Long.valueOf(startThreadCall);
                concurrentMap.put(valueOf, C1Gc.A11(callObserverArr));
                this.mCallHandleLastUpdateMap.put(valueOf, C1Gf.A0E());
                return startThreadCall;
            }
            Log.e(TAG, "Failed to startThreadCall, see logcat for more info");
        } else {
            C1Ge.A0u();
        }
        return -1L;
    }

    public synchronized void subscribeToActiveCall(CallObserver... callObserverArr) {
        ArrayList A11 = C1Gc.A11(callObserverArr);
        this.mActiveCallObservers.addAll(A11);
        long j = this.mActiveCallHandle;
        if (j != -1) {
            subscribeToCall(j, callObserverArr);
            final CallInfo callInfo = getCallInfo(this.mActiveCallHandle);
            A11.forEach(new Consumer() { // from class: com.facebook.hyperspace.api2.HyperspaceClient$$ExternalSyntheticLambda7
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((CallObserver) obj).onCallUpdated(CallInfo.this);
                }
            });
        }
    }

    public synchronized void subscribeToCall(long j, CallObserver... callObserverArr) {
        ConcurrentMap<Long, List<CallObserver>> concurrentMap = this.mObserversMap;
        Long valueOf = Long.valueOf(j);
        List<CallObserver> list = concurrentMap.get(valueOf);
        ArrayList A11 = C1Gc.A11(callObserverArr);
        if (list != null) {
            A11.addAll(list);
        }
        this.mObserversMap.put(valueOf, A11);
    }

    public synchronized void toggleMicRecording(long j, boolean z) {
        if (this.isConnectedToService.get()) {
            this.mHyperspaceClientJni.toggleMicRecording(j, z);
        } else {
            C1Ge.A0u();
        }
    }

    public synchronized void unSubscribeFromActiveCall(CallObserver... callObserverArr) {
        this.mActiveCallObservers.removeAll(C1Gc.A11(callObserverArr));
    }

    public static synchronized HyperspaceClient acquireInstance(final Context context, boolean z) {
        HyperspaceClient hyperspaceClient;
        synchronized (HyperspaceClient.class) {
            sRefCount++;
            hyperspaceClient = sHyperspaceClient;
            if (hyperspaceClient == null) {
                hyperspaceClient = new HyperspaceClient(context, z, new HyperspaceClientJni.HyperspaceClientJniFactory() { // from class: com.facebook.hyperspace.api2.HyperspaceClient$$ExternalSyntheticLambda0
                    @Override // com.facebook.hyperspace.api2.HyperspaceClientJni.HyperspaceClientJniFactory
                    public final HyperspaceClientJni create(Consumer consumer) {
                        return new HyperspaceClientJni(context, consumer);
                    }
                }, Executors.newSingleThreadScheduledExecutor(new ThreadFactory() { // from class: com.facebook.hyperspace.api2.HyperspaceClient$$ExternalSyntheticLambda4
                    @Override // java.util.concurrent.ThreadFactory
                    public final Thread newThread(Runnable runnable) {
                        return HyperspaceClient.lambda$acquireInstance$2(runnable);
                    }
                }));
                sHyperspaceClient = hyperspaceClient;
            }
        }
        return hyperspaceClient;
    }

    private void initInternal(HyperspaceClientJni.HyperspaceClientJniFactory hyperspaceClientJniFactory) {
        this.mHyperspaceClientJni = hyperspaceClientJniFactory.create(new HyperspaceClient$$ExternalSyntheticLambda5(this));
        pollHyperspacePresenceServiceClient();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: initInternalAsync, reason: merged with bridge method [inline-methods] */
    public void m29lambda$new$0$comfacebookhyperspaceapi2HyperspaceClient(HyperspaceClientJni.HyperspaceClientJniFactory hyperspaceClientJniFactory) {
        this.mHyperspaceClientJni = hyperspaceClientJniFactory.create(new HyperspaceClient$$ExternalSyntheticLambda5(this));
        this.mExecutor.schedule(new HyperspaceClient$$ExternalSyntheticLambda1(this), 0L, TimeUnit.MILLISECONDS);
    }

    public static /* synthetic */ HyperspaceClientJni lambda$acquireInstance$1(Context context, Consumer consumer) {
        return new HyperspaceClientJni(context, consumer);
    }

    public static /* synthetic */ Thread lambda$acquireInstance$2(Runnable runnable) {
        Thread thread = new Thread(runnable);
        thread.setName("HyperspaceClientExecutorThread");
        return thread;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onCallsInfoChanged, reason: merged with bridge method [inline-methods] */
    public void m31x5f8da7ce(List<CallInfo> list) {
        if (this.shutdown) {
            return;
        }
        list.toString();
        if (this.mActiveCallHandle != -1) {
            if (!C1Gd.A0y(new Predicate() { // from class: com.facebook.hyperspace.api2.HyperspaceClient$$ExternalSyntheticLambda8
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return HyperspaceClient.this.m30x40c0a1db((CallInfo) obj);
                }
            }, list.stream()).isPresent()) {
                this.mActiveCallHandle = -1L;
            }
        }
        if (this.mActiveCallHandle == -1) {
            setActiveCallHandle(list);
        }
        HashMap A0p = AnonymousClass001.A0p();
        for (CallInfo callInfo : list) {
            A0p.put(Long.valueOf(callInfo.callHandle), callInfo);
        }
        long currentTimeMillis = System.currentTimeMillis();
        ArrayList A0m = AnonymousClass001.A0m();
        for (Long l : this.mObserversMap.keySet()) {
            CallInfo callInfo2 = (CallInfo) A0p.getOrDefault(l, null);
            List<CallObserver> orDefault = this.mObserversMap.getOrDefault(l, Collections.emptyList());
            if (callInfo2 != null) {
                Iterator<CallObserver> it = orDefault.iterator();
                while (it.hasNext()) {
                    it.next().onCallUpdated(callInfo2);
                }
                if (callInfo2.status == 5) {
                    A0m.add(l);
                }
                this.mCallHandleLastUpdateMap.put(l, Long.valueOf(currentTimeMillis));
            } else if (currentTimeMillis - C1Ge.A06(this.mCallHandleLastUpdateMap.getOrDefault(l, C1Gd.A0b())) >= 5000) {
                C1Gf.A0c("Lost Call: %s", TAG, new Object[]{l});
                CallInfo createLostCallInfo = createLostCallInfo(l);
                Iterator<CallObserver> it2 = orDefault.iterator();
                while (it2.hasNext()) {
                    it2.next().onCallUpdated(createLostCallInfo);
                }
                A0m.add(l);
            }
        }
        for (Object obj : A0m) {
            this.mObserversMap.remove(obj);
            this.mCallHandleLastUpdateMap.remove(obj);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCallsInfoChangedOnExecutor(final List<CallInfo> list) {
        this.mContext.getMainExecutor().execute(new Runnable() { // from class: com.facebook.hyperspace.api2.HyperspaceClient$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                HyperspaceClient.this.m31x5f8da7ce(list);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void pollHyperspacePresenceServiceClient() {
        if (this.shutdown) {
            this.isConnectedToService.set(false);
            HyperspaceClientJni hyperspaceClientJni = this.mHyperspaceClientJni;
            if (hyperspaceClientJni != null) {
                hyperspaceClientJni.release();
                this.mHyperspaceClientJni = null;
                return;
            }
            return;
        }
        boolean pollHyperspacePresenceServiceClient = this.mHyperspaceClientJni.pollHyperspacePresenceServiceClient(this.mContext);
        if (pollHyperspacePresenceServiceClient != this.isConnectedToService.getAndSet(pollHyperspacePresenceServiceClient)) {
            if (pollHyperspacePresenceServiceClient) {
                this.mHyperspaceClientJni.initHyperspacePresenceServiceClientCallsInfoChangedCallback();
                onCallsInfoChangedOnExecutor(getAllCallsInfo());
            } else {
                sendCallsLostOnServiceDisconnect();
            }
            Iterator<ServiceObserver> it = this.mServiceObservers.iterator();
            while (it.hasNext()) {
                it.next().onConnectedToService(pollHyperspacePresenceServiceClient);
            }
        }
        this.mExecutor.schedule(new HyperspaceClient$$ExternalSyntheticLambda1(this), 100L, TimeUnit.MILLISECONDS);
    }

    public static synchronized void releaseInstance() {
        HyperspaceClient hyperspaceClient;
        synchronized (HyperspaceClient.class) {
            int i = sRefCount - 1;
            sRefCount = i;
            if (i == 0 && (hyperspaceClient = sHyperspaceClient) != null) {
                hyperspaceClient.destroy();
                sHyperspaceClient = null;
            }
        }
    }

    private void sendCallsLostOnServiceDisconnect() {
        for (Long l : this.mObserversMap.keySet()) {
            List<CallObserver> orDefault = this.mObserversMap.getOrDefault(l, Collections.emptyList());
            C1Gf.A0c("Lost Call: %s", TAG, new Object[]{l});
            CallInfo createLostCallInfo = createLostCallInfo(l);
            Iterator<CallObserver> it = orDefault.iterator();
            while (it.hasNext()) {
                it.next().onCallUpdated(createLostCallInfo);
            }
        }
        this.mObserversMap.clear();
        this.mCallHandleLastUpdateMap.clear();
        this.mActiveCallHandle = -1L;
    }

    public boolean isConnectedToService() {
        return this.isConnectedToService.get();
    }

    /* renamed from: lambda$onCallsInfoChanged$4$com-facebook-hyperspace-api2-HyperspaceClient, reason: not valid java name */
    public /* synthetic */ boolean m30x40c0a1db(CallInfo callInfo) {
        int i = callInfo.status;
        return i != 0 && i < 5 && callInfo.callHandle == this.mActiveCallHandle;
    }

    public boolean setExternalVoipConnectionId(long j, long j2) {
        return this.mHyperspaceClientJni.setExternalVoipConnectionId(j, j2);
    }

    @VisibleForTesting
    public HyperspaceClient(Context context, boolean z, final HyperspaceClientJni.HyperspaceClientJniFactory hyperspaceClientJniFactory, ScheduledExecutorService scheduledExecutorService) {
        this.mContext = context;
        this.mExecutor = scheduledExecutorService;
        if (z) {
            scheduledExecutorService.schedule(new Runnable() { // from class: com.facebook.hyperspace.api2.HyperspaceClient$$ExternalSyntheticLambda2
                @Override // java.lang.Runnable
                public final void run() {
                    HyperspaceClient.this.m29lambda$new$0$comfacebookhyperspaceapi2HyperspaceClient(hyperspaceClientJniFactory);
                }
            }, 0L, TimeUnit.SECONDS);
        } else {
            initInternal(hyperspaceClientJniFactory);
        }
    }

    private CallInfo createLostCallInfo(Long l) {
        return new CallInfo(l.longValue(), 0, Collections.emptyList(), new Participant(false, "", 0, 0, Utils.MEMORY_PRESSURE_0, null, false), "", 0, 0, -1L, -1L, "", 0, 0, "");
    }

    private void setActiveCallHandle(List<CallInfo> list) {
        for (final CallInfo callInfo : list) {
            if (callInfo.status == 3) {
                long j = callInfo.callHandle;
                this.mActiveCallHandle = j;
                List<CallObserver> list2 = this.mObserversMap.get(Long.valueOf(j));
                List<CallObserver> A07 = AnonymousClass002.A07(this.mActiveCallObservers);
                if (list2 != null) {
                    A07.addAll(list2);
                    A07 = (List) C1Gd.A0g(A07.stream().distinct());
                }
                this.mObserversMap.put(Long.valueOf(this.mActiveCallHandle), A07);
                A07.forEach(new Consumer() { // from class: com.facebook.hyperspace.api2.HyperspaceClient$$ExternalSyntheticLambda6
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        ((CallObserver) obj).onCallUpdated(CallInfo.this);
                    }
                });
                return;
            }
        }
    }
}

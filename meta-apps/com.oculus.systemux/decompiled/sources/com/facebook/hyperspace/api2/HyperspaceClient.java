package com.facebook.hyperspace.api2;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.hyperspace.api2.HyperspaceClientJni;
import com.facebook.hyperspace.api2.models.CallInfo;
import java.util.ArrayList;
import java.util.Arrays;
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
import java.util.stream.Collectors;

@RequiresApi(api = 28)
/* loaded from: classes.dex */
public class HyperspaceClient {
    public static final long INVALID_CALL_HANDLE = -1;
    private static final long LOST_CALL_INFO_TIMEOUT_MS = 5000;
    private static final long POLL_HYPERSPACE_PRESENCE_SERVICE_CLIENT_INTERVAL_MS = 100;
    private static final String TAG = "HyperspaceClient";

    @Nullable
    private static HyperspaceClient sHyperspaceClient;
    private static int sRefCount;
    private final Context mContext;
    private final ScheduledExecutorService mExecutor;

    @Nullable
    private HyperspaceClientJni mHyperspaceClientJni;
    private volatile boolean shutdown = false;
    private final AtomicBoolean isConnectedToService = new AtomicBoolean(false);
    private final ConcurrentMap<Long, List<CallObserver>> mObserversMap = new ConcurrentHashMap();
    private final ConcurrentMap<Long, Long> mCallHandleLastUpdateMap = new ConcurrentHashMap();
    private long mActiveCallHandle = -1;
    private final ConcurrentLinkedQueue<CallObserver> mActiveCallObservers = new ConcurrentLinkedQueue<>();
    private final ConcurrentLinkedQueue<ServiceObserver> mServiceObservers = new ConcurrentLinkedQueue<>();

    @VisibleForTesting
    HyperspaceClient(Context context, boolean z, final HyperspaceClientJni.HyperspaceClientJniFactory hyperspaceClientJniFactory, ScheduledExecutorService scheduledExecutorService) {
        this.mContext = context;
        this.mExecutor = scheduledExecutorService;
        if (!z) {
            initInternal(hyperspaceClientJniFactory);
        } else {
            this.mExecutor.schedule(new Runnable() { // from class: com.facebook.hyperspace.api2.-$$Lambda$HyperspaceClient$uTzRPMSfjtg-Qp-AbeTgX4rxdcQ
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$new$0$HyperspaceClient(hyperspaceClientJniFactory);
                }
            }, 0L, TimeUnit.SECONDS);
        }
    }

    public static synchronized HyperspaceClient acquireInstance(final Context context, boolean z) {
        sRefCount++;
        if (sHyperspaceClient == null) {
            sHyperspaceClient = new HyperspaceClient(context, z, new HyperspaceClientJni.HyperspaceClientJniFactory() { // from class: com.facebook.hyperspace.api2.-$$Lambda$HyperspaceClient$o0kQEZQ0O5StF9M2u8qJy0ZbCPE
                @Override // com.facebook.hyperspace.api2.HyperspaceClientJni.HyperspaceClientJniFactory
                public final HyperspaceClientJni create(Consumer consumer) {
                    return HyperspaceClient.lambda$acquireInstance$1(context, consumer);
                }
            }, Executors.newSingleThreadScheduledExecutor(new ThreadFactory() { // from class: com.facebook.hyperspace.api2.-$$Lambda$HyperspaceClient$7oxrQErrxAKt7ABzLZ3svp4yoYI
                @Override // java.util.concurrent.ThreadFactory
                public final Thread newThread(Runnable runnable) {
                    return HyperspaceClient.lambda$acquireInstance$2(runnable);
                }
            }));
        }
        Log.d(TAG, "acquire instance, refcount: " + sRefCount);
        return sHyperspaceClient;
    }

    static /* synthetic */ HyperspaceClientJni lambda$acquireInstance$1(Context context, Consumer consumer) {
        return new HyperspaceClientJni(context, consumer);
    }

    static /* synthetic */ Thread lambda$acquireInstance$2(Runnable runnable) {
        Thread thread = new Thread(runnable);
        thread.setName("HyperspaceClientExecutorThread");
        return thread;
    }

    public static synchronized void releaseInstance() {
        sRefCount--;
        if (sRefCount == 0 && sHyperspaceClient != null) {
            sHyperspaceClient.destroy();
            sHyperspaceClient = null;
        }
        Log.d(TAG, "release instance, refcount: " + sRefCount);
    }

    private void initInternal(HyperspaceClientJni.HyperspaceClientJniFactory hyperspaceClientJniFactory) {
        this.mHyperspaceClientJni = hyperspaceClientJniFactory.create(new $$Lambda$HyperspaceClient$ozQY8Gv3RFRvVSp7ZEl5NqF9xs(this));
        pollHyperspacePresenceServiceClient();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: initInternalAsync, reason: merged with bridge method [inline-methods] */
    public void lambda$new$0$HyperspaceClient(HyperspaceClientJni.HyperspaceClientJniFactory hyperspaceClientJniFactory) {
        this.mHyperspaceClientJni = hyperspaceClientJniFactory.create(new $$Lambda$HyperspaceClient$ozQY8Gv3RFRvVSp7ZEl5NqF9xs(this));
        this.mExecutor.schedule(new $$Lambda$HyperspaceClient$S8Da9wM3fBltM5yF4DeSey7pdtc(this), 0L, TimeUnit.MILLISECONDS);
    }

    private synchronized void destroy() {
        if (this.shutdown) {
            return;
        }
        Log.d(TAG, "destroy - start");
        try {
            this.shutdown = true;
            sendCallsLostOnServiceDisconnect();
            this.mExecutor.shutdown();
            this.mExecutor.awaitTermination(POLL_HYPERSPACE_PRESENCE_SERVICE_CLIENT_INTERVAL_MS, TimeUnit.MILLISECONDS);
            this.mExecutor.shutdownNow();
        } catch (InterruptedException unused) {
        }
        Log.d(TAG, "destroy - end");
    }

    public synchronized void addServiceObserver(ServiceObserver serviceObserver) {
        this.mServiceObservers.add(serviceObserver);
    }

    public synchronized void removeServiceObserver(ServiceObserver serviceObserver) {
        this.mServiceObservers.remove(serviceObserver);
    }

    public synchronized void login(String str, String str2) {
        Log.w(TAG, "login is DEPRECATED because we now auto-login using device owner. PLEASE REMOVE.");
    }

    private void setActiveCallHandle(List<CallInfo> list) {
        for (final CallInfo callInfo : list) {
            if (callInfo.status == 3) {
                this.mActiveCallHandle = callInfo.callHandle;
                List<CallObserver> list2 = this.mObserversMap.get(Long.valueOf(this.mActiveCallHandle));
                List<CallObserver> arrayList = new ArrayList<>(this.mActiveCallObservers);
                if (list2 != null) {
                    arrayList.addAll(list2);
                    arrayList = (List) arrayList.stream().distinct().collect(Collectors.toList());
                }
                this.mObserversMap.put(Long.valueOf(this.mActiveCallHandle), arrayList);
                arrayList.forEach(new Consumer() { // from class: com.facebook.hyperspace.api2.-$$Lambda$HyperspaceClient$QG2gC7zzlG96cMIgxBjZgKGoL28
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        ((CallObserver) obj).onCallUpdated(callInfo);
                    }
                });
                return;
            }
        }
    }

    private CallInfo createLostCallInfo(Long l) {
        return new CallInfo.Builder().withCallHandle(l.longValue()).withAnsweredTimestampsMs(-1L).withEndedTimestampsMs(-1L).build();
    }

    private void sendCallsLostOnServiceDisconnect() {
        for (Long l : this.mObserversMap.keySet()) {
            List<CallObserver> orDefault = this.mObserversMap.getOrDefault(l, Collections.emptyList());
            Log.w(TAG, String.format("Lost Call: %s", l));
            CallInfo callInfoCreateLostCallInfo = createLostCallInfo(l);
            Iterator<CallObserver> it = orDefault.iterator();
            while (it.hasNext()) {
                it.next().onCallUpdated(callInfoCreateLostCallInfo);
            }
        }
        this.mObserversMap.clear();
        this.mCallHandleLastUpdateMap.clear();
        this.mActiveCallHandle = -1L;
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
        boolean zPollHyperspacePresenceServiceClient = this.mHyperspaceClientJni.pollHyperspacePresenceServiceClient(this.mContext);
        if (zPollHyperspacePresenceServiceClient != this.isConnectedToService.getAndSet(zPollHyperspacePresenceServiceClient)) {
            Log.i(TAG, String.format("Service connection changed: %s", Boolean.valueOf(zPollHyperspacePresenceServiceClient)));
            if (zPollHyperspacePresenceServiceClient) {
                this.mHyperspaceClientJni.initHyperspacePresenceServiceClientCallsInfoChangedCallback();
                onCallsInfoChangedOnExecutor(getAllCallsInfo());
            } else {
                sendCallsLostOnServiceDisconnect();
            }
            Iterator<ServiceObserver> it = this.mServiceObservers.iterator();
            while (it.hasNext()) {
                it.next().onConnectedToService(zPollHyperspacePresenceServiceClient);
            }
        }
        this.mExecutor.schedule(new $$Lambda$HyperspaceClient$S8Da9wM3fBltM5yF4DeSey7pdtc(this), POLL_HYPERSPACE_PRESENCE_SERVICE_CLIENT_INTERVAL_MS, TimeUnit.MILLISECONDS);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onCallsInfoChanged, reason: merged with bridge method [inline-methods] */
    public void lambda$onCallsInfoChangedOnExecutor$5$HyperspaceClient(List<CallInfo> list) {
        if (this.shutdown) {
            return;
        }
        Log.d(TAG, "onCallsInfoChanged: " + list.toString());
        if (this.mActiveCallHandle != -1 && !list.stream().filter(new Predicate() { // from class: com.facebook.hyperspace.api2.-$$Lambda$HyperspaceClient$GHaHc_lMOFIluo0y-E6Cz4iSC-g
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return this.f$0.lambda$onCallsInfoChanged$4$HyperspaceClient((CallInfo) obj);
            }
        }).findFirst().isPresent()) {
            this.mActiveCallHandle = -1L;
        }
        if (this.mActiveCallHandle == -1) {
            setActiveCallHandle(list);
        }
        HashMap map = new HashMap();
        for (CallInfo callInfo : list) {
            map.put(Long.valueOf(callInfo.callHandle), callInfo);
        }
        long jCurrentTimeMillis = System.currentTimeMillis();
        ArrayList<Long> arrayList = new ArrayList();
        for (Long l : this.mObserversMap.keySet()) {
            CallInfo callInfo2 = (CallInfo) map.getOrDefault(l, null);
            List<CallObserver> orDefault = this.mObserversMap.getOrDefault(l, Collections.emptyList());
            if (callInfo2 != null) {
                Iterator<CallObserver> it = orDefault.iterator();
                while (it.hasNext()) {
                    it.next().onCallUpdated(callInfo2);
                }
                if (callInfo2.status == 5) {
                    arrayList.add(l);
                }
                this.mCallHandleLastUpdateMap.put(l, Long.valueOf(jCurrentTimeMillis));
            } else if (jCurrentTimeMillis - this.mCallHandleLastUpdateMap.getOrDefault(l, 0L).longValue() >= 5000) {
                Log.w(TAG, String.format("Lost Call: %s", l));
                CallInfo callInfoCreateLostCallInfo = createLostCallInfo(l);
                Iterator<CallObserver> it2 = orDefault.iterator();
                while (it2.hasNext()) {
                    it2.next().onCallUpdated(callInfoCreateLostCallInfo);
                }
                arrayList.add(l);
            }
        }
        for (Long l2 : arrayList) {
            this.mObserversMap.remove(l2);
            this.mCallHandleLastUpdateMap.remove(l2);
        }
    }

    public /* synthetic */ boolean lambda$onCallsInfoChanged$4$HyperspaceClient(CallInfo callInfo) {
        return callInfo.status != 0 && callInfo.status < 5 && callInfo.callHandle == this.mActiveCallHandle;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCallsInfoChangedOnExecutor(final List<CallInfo> list) {
        this.mContext.getMainExecutor().execute(new Runnable() { // from class: com.facebook.hyperspace.api2.-$$Lambda$HyperspaceClient$FO6S6FEuQp1fT5hA-gJgvvXNoAs
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onCallsInfoChangedOnExecutor$5$HyperspaceClient(list);
            }
        });
    }

    public boolean isConnectedToService() {
        return this.isConnectedToService.get();
    }

    public synchronized long startCall(String str, boolean z, int i, CallObserver... callObserverArr) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
            return -1L;
        }
        long jStartCall = this.mHyperspaceClientJni.startCall(str, z, i, "");
        if (jStartCall == -1) {
            Log.e(TAG, "Failed to startCall, see logcat for more info");
            return -1L;
        }
        this.mObserversMap.put(Long.valueOf(jStartCall), new ArrayList(Arrays.asList(callObserverArr)));
        this.mCallHandleLastUpdateMap.put(Long.valueOf(jStartCall), Long.valueOf(System.currentTimeMillis()));
        return jStartCall;
    }

    public synchronized long startCallWithLocalCallId(String str, String str2, boolean z, int i, CallObserver... callObserverArr) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
            return -1L;
        }
        long jStartCall = this.mHyperspaceClientJni.startCall(str2, z, i, str);
        if (jStartCall == -1) {
            Log.e(TAG, "Failed to startCall, see logcat for more info");
            return -1L;
        }
        this.mObserversMap.put(Long.valueOf(jStartCall), new ArrayList(Arrays.asList(callObserverArr)));
        this.mCallHandleLastUpdateMap.put(Long.valueOf(jStartCall), Long.valueOf(System.currentTimeMillis()));
        return jStartCall;
    }

    public synchronized long startThreadCall(String str, List<String> list, boolean z, int i, CallObserver... callObserverArr) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
            return -1L;
        }
        long jStartThreadCall = this.mHyperspaceClientJni.startThreadCall(str, list, z, i);
        if (jStartThreadCall == -1) {
            Log.e(TAG, "Failed to startThreadCall, see logcat for more info");
            return -1L;
        }
        this.mObserversMap.put(Long.valueOf(jStartThreadCall), new ArrayList(Arrays.asList(callObserverArr)));
        this.mCallHandleLastUpdateMap.put(Long.valueOf(jStartThreadCall), Long.valueOf(System.currentTimeMillis()));
        return jStartThreadCall;
    }

    public synchronized long joinCallWithLink(String str, boolean z, int i, CallObserver... callObserverArr) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
            return -1L;
        }
        long jJoinCallWithLink = this.mHyperspaceClientJni.joinCallWithLink(str, z, i);
        if (jJoinCallWithLink == -1) {
            Log.e(TAG, "Failed to joinCallWithLink, see logcat for more info");
            return -1L;
        }
        this.mObserversMap.put(Long.valueOf(jJoinCallWithLink), new ArrayList(Arrays.asList(callObserverArr)));
        this.mCallHandleLastUpdateMap.put(Long.valueOf(jJoinCallWithLink), Long.valueOf(System.currentTimeMillis()));
        return jJoinCallWithLink;
    }

    public synchronized long joinCallWithDoor(String str, boolean z, int i, CallObserver... callObserverArr) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
            return -1L;
        }
        long jJoinCallWithDoor = this.mHyperspaceClientJni.joinCallWithDoor(str, z, i);
        if (jJoinCallWithDoor == -1) {
            Log.e(TAG, "Failed to joinCallWithDoor, see logcat for more info");
            return -1L;
        }
        this.mObserversMap.put(Long.valueOf(jJoinCallWithDoor), new ArrayList(Arrays.asList(callObserverArr)));
        this.mCallHandleLastUpdateMap.put(Long.valueOf(jJoinCallWithDoor), Long.valueOf(System.currentTimeMillis()));
        return jJoinCallWithDoor;
    }

    public synchronized void subscribeToCall(long j, CallObserver... callObserverArr) {
        List<CallObserver> list = this.mObserversMap.get(Long.valueOf(j));
        ArrayList arrayList = new ArrayList(Arrays.asList(callObserverArr));
        if (list != null) {
            arrayList.addAll(list);
        }
        this.mObserversMap.put(Long.valueOf(j), arrayList);
    }

    public synchronized void subscribeToActiveCall(CallObserver... callObserverArr) {
        ArrayList arrayList = new ArrayList(Arrays.asList(callObserverArr));
        this.mActiveCallObservers.addAll(arrayList);
        if (this.mActiveCallHandle != -1) {
            subscribeToCall(this.mActiveCallHandle, callObserverArr);
            final CallInfo callInfo = getCallInfo(this.mActiveCallHandle);
            arrayList.forEach(new Consumer() { // from class: com.facebook.hyperspace.api2.-$$Lambda$HyperspaceClient$iH3fbsWqwiqLtmrEzBgpcgpO64g
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((CallObserver) obj).onCallUpdated(callInfo);
                }
            });
        }
    }

    public synchronized void unSubscribeFromActiveCall(CallObserver... callObserverArr) {
        this.mActiveCallObservers.removeAll(new ArrayList(Arrays.asList(callObserverArr)));
    }

    public synchronized void addUsersToCall(long j, List<String> list) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
        } else {
            this.mHyperspaceClientJni.addUsersToCall(j, list);
        }
    }

    public synchronized void removeUsersFromCall(long j, List<String> list) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
        } else {
            this.mHyperspaceClientJni.removeUsersFromCall(j, list);
        }
    }

    public synchronized boolean acceptIncomingCall(long j, CallObserver... callObserverArr) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
            return false;
        }
        boolean zAcceptIncomingCall = this.mHyperspaceClientJni.acceptIncomingCall(j);
        if (zAcceptIncomingCall) {
            this.mObserversMap.put(Long.valueOf(j), new ArrayList(Arrays.asList(callObserverArr)));
            this.mCallHandleLastUpdateMap.put(Long.valueOf(j), Long.valueOf(System.currentTimeMillis()));
        }
        return zAcceptIncomingCall;
    }

    @Nullable
    public synchronized CallInfo getCallInfo(long j) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
            return null;
        }
        return this.mHyperspaceClientJni.getCallInfo(j);
    }

    public synchronized void endOrRejectCall(long j) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
        } else {
            this.mHyperspaceClientJni.endOrRejectCall(j);
        }
    }

    public synchronized List<CallInfo> getAllCallsInfo() {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
            return new ArrayList();
        }
        return this.mHyperspaceClientJni.getAllCallsInfo();
    }

    public synchronized Map<Long, CallInfo> getAllCallsInfoMap() {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
            return new HashMap();
        }
        HashMap map = new HashMap();
        List<CallInfo> allCallsInfo = this.mHyperspaceClientJni.getAllCallsInfo();
        if (allCallsInfo != null) {
            for (CallInfo callInfo : allCallsInfo) {
                map.put(Long.valueOf(callInfo.callHandle), callInfo);
            }
        }
        return map;
    }

    public synchronized void muteSelf(long j, boolean z) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
        } else {
            this.mHyperspaceClientJni.muteSelf(j, z);
        }
    }

    public synchronized void toggleMicRecording(long j, boolean z) {
        if (!isConnectedToService()) {
            Log.e(TAG, "Not connected to service yet, try again after sometime");
        } else {
            this.mHyperspaceClientJni.toggleMicRecording(j, z);
        }
    }

    public synchronized void setPlaybackVolume(long j, float f) {
        this.mHyperspaceClientJni.setPlaybackVolume(j, f);
    }

    public boolean setExternalVoipConnectionId(long j, long j2) {
        return this.mHyperspaceClientJni.setExternalVoipConnectionId(j, j2);
    }
}

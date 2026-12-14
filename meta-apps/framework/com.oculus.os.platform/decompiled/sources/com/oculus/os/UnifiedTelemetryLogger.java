package com.oculus.os;

import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.Looper;
import android.os.Message;
import android.os.Parcel;
import android.os.PersistableBundle;
import android.os.RemoteException;
import android.os.UserHandle;
import android.util.Log;
import java.nio.charset.StandardCharsets;
import java.util.Collections;
import java.util.List;
import java.util.UUID;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.function.Function;
import oculus.internal.BinderClient;
import oculus.internal.Gatekeeper;
import oculus.internal.telemetry.ITelemetryService;

/* loaded from: classes.dex */
public class UnifiedTelemetryLogger implements IBinder.DeathRecipient {
    private static final String INSIGHTS_TESTER_PACKAGE_NAME = "com.oculus.insightstester";
    private static final int MAX_BUNDLE_SIZE = 512000;
    private static final String NATIVE_TELEMETRY_SERVICE = "TelemetryService";
    private Context mContext;
    private volatile boolean mIsInitialized;
    private boolean mIsTestingPackage;
    private Handler mMessageHandler;
    private HandlerThread mMessageHandlerThread;
    private String mPackageName;
    private BinderClient<ITelemetryService> mTelemetryClient;
    private static final String TAG = UnifiedTelemetryLogger.class.getSimpleName();
    private static volatile UnifiedTelemetryLogger mUnifiedTelemetryLogger = null;
    private static final Object mInitLock = new Object();
    private static final Gatekeeper sEnableTelemetryDropAllClientEventsGK = new Gatekeeper(Gatekeeper.ENABLE_TELEMETRY_DROP_ALL_CLIENT_EVENTS);
    private static final boolean DROP_ALL_CLIENT_EVENTS_GK = sEnableTelemetryDropAllClientEventsGK.isEnabled();
    private final ConcurrentLinkedQueue<AnalyticsEvent> mLowLatencyEvents = new ConcurrentLinkedQueue<>();
    private final ConcurrentLinkedQueue<AnalyticsEvent> mEvents = new ConcurrentLinkedQueue<>();
    private final ConcurrentLinkedQueue<AnalyticsEvent> mLowLatencyExposureEvents = new ConcurrentLinkedQueue<>();
    private final ConcurrentLinkedQueue<AnalyticsEvent> mExposureEvents = new ConcurrentLinkedQueue<>();
    private final ConcurrentLinkedQueue<SessionRegistrationData> mSessionsToStart = new ConcurrentLinkedQueue<>();
    private final ConcurrentLinkedQueue<SessionRegistrationData> mSessionsToStop = new ConcurrentLinkedQueue<>();

    private enum MessageType {
        REPORT_LOW_LATENCY_EVENTS,
        REPORT_EVENTS,
        REPORT_LOW_LATENCY_EXPOSURE,
        REPORT_EXPOSURE,
        START_SESSION,
        STOP_SESSION
    }

    private UnifiedTelemetryLogger() {
    }

    public static UnifiedTelemetryLogger getInstance(Context context) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = mUnifiedTelemetryLogger;
        if (unifiedTelemetryLogger == null) {
            synchronized (mInitLock) {
                unifiedTelemetryLogger = mUnifiedTelemetryLogger;
                if (unifiedTelemetryLogger == null) {
                    Log.d(TAG, "UnifiedTelemetryLogger instance created");
                    unifiedTelemetryLogger = new UnifiedTelemetryLogger();
                    unifiedTelemetryLogger.initInternal(context);
                    mUnifiedTelemetryLogger = unifiedTelemetryLogger;
                }
            }
        }
        return unifiedTelemetryLogger;
    }

    @Deprecated
    public static synchronized UnifiedTelemetryLogger getInstance() {
        UnifiedTelemetryLogger unifiedTelemetryLogger;
        UnifiedTelemetryLogger unifiedTelemetryLogger2;
        synchronized (UnifiedTelemetryLogger.class) {
            unifiedTelemetryLogger = mUnifiedTelemetryLogger;
            if (unifiedTelemetryLogger == null) {
                synchronized (mInitLock) {
                    unifiedTelemetryLogger2 = mUnifiedTelemetryLogger;
                    if (unifiedTelemetryLogger2 == null) {
                        Log.d(TAG, "UnifiedTelemetryLogger instance created");
                        unifiedTelemetryLogger2 = new UnifiedTelemetryLogger();
                        mUnifiedTelemetryLogger = unifiedTelemetryLogger2;
                    }
                }
                unifiedTelemetryLogger = unifiedTelemetryLogger2;
            }
        }
        return unifiedTelemetryLogger;
    }

    @Deprecated
    public synchronized void init(Context context) {
        initInternal(context);
    }

    private void initInternal(Context context) {
        if (this.mIsInitialized) {
            Log.d(TAG, "Already initialized.");
            return;
        }
        if (context == null) {
            throw new NullPointerException("Context is null");
        }
        this.mContext = context.getApplicationContext();
        this.mPackageName = context.getPackageName();
        this.mIsTestingPackage = this.mPackageName.equals(INSIGHTS_TESTER_PACKAGE_NAME);
        this.mIsInitialized = true;
        this.mTelemetryClient = new BinderClient<ITelemetryService>(NATIVE_TELEMETRY_SERVICE, new Function() { // from class: com.oculus.os.-$$Lambda$UnifiedTelemetryLogger$gtkToNAxKbJkU1sCqvws17AdoMc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                ITelemetryService asInterface;
                asInterface = ITelemetryService.Stub.asInterface((IBinder) obj);
                return asInterface;
            }
        }) { // from class: com.oculus.os.UnifiedTelemetryLogger.1
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // oculus.internal.BinderClient
            public void onServiceConnected(ITelemetryService iTelemetryService) {
                UnifiedTelemetryLogger.this.mMessageHandlerThread = new HandlerThread(UnifiedTelemetryLogger.TAG);
                UnifiedTelemetryLogger.this.mMessageHandlerThread.start();
                synchronized (UnifiedTelemetryLogger.this) {
                    UnifiedTelemetryLogger.this.mMessageHandler = UnifiedTelemetryLogger.this.new MessageHandler(UnifiedTelemetryLogger.this.mMessageHandlerThread.getLooper());
                }
                UnifiedTelemetryLogger.this.flushData();
            }

            @Override // oculus.internal.BinderClient
            protected void onServiceDisconnected() {
                if (UnifiedTelemetryLogger.this.mMessageHandlerThread != null) {
                    UnifiedTelemetryLogger.this.mMessageHandlerThread.quitSafely();
                    synchronized (UnifiedTelemetryLogger.this) {
                        UnifiedTelemetryLogger.this.mMessageHandler = null;
                    }
                }
            }
        };
    }

    @Override // android.os.IBinder.DeathRecipient
    public void binderDied() {
    }

    private void post(MessageType messageType) {
        synchronized (this) {
            if (this.mMessageHandler != null) {
                this.mMessageHandler.sendMessage(this.mMessageHandler.obtainMessage(messageType.ordinal()));
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void flushData() {
        post(MessageType.REPORT_LOW_LATENCY_EVENTS);
        post(MessageType.REPORT_LOW_LATENCY_EXPOSURE);
        post(MessageType.REPORT_EVENTS);
        post(MessageType.REPORT_EXPOSURE);
        post(MessageType.START_SESSION);
        post(MessageType.STOP_SESSION);
    }

    private void postReportEvents(List<AnalyticsEvent> list, boolean z, ConcurrentLinkedQueue<AnalyticsEvent> concurrentLinkedQueue) {
        if (DROP_ALL_CLIENT_EVENTS_GK && !this.mIsTestingPackage) {
            return;
        }
        for (AnalyticsEvent analyticsEvent : list) {
            if (analyticsEvent != null && analyticsEvent.shouldLog()) {
                analyticsEvent.setExtra("utl_logging_package", this.mPackageName);
                concurrentLinkedQueue.add(analyticsEvent);
            }
        }
        post(z ? MessageType.REPORT_LOW_LATENCY_EVENTS : MessageType.REPORT_EVENTS);
    }

    public boolean isEventAllowed(AnalyticsEvent analyticsEvent, boolean z) {
        try {
        } catch (RemoteException e) {
            Log.w(TAG, "Failed to check is event allowed.", e);
        }
        if (this.mTelemetryClient == null) {
            Log.e(TAG, "WARNING: mTelemetryClient is null when checking isEventAllowed");
            return false;
        }
        ITelemetryService service = this.mTelemetryClient.getService();
        if (service != null) {
            return service.isEventAllowed(analyticsEvent.getName(), analyticsEvent.getExtras(), z);
        }
        return false;
    }

    public void reportEvent(AnalyticsEvent analyticsEvent, boolean z) {
        postReportEvents(Collections.singletonList(analyticsEvent), z, z ? this.mLowLatencyEvents : this.mEvents);
    }

    public void reportEvents(List<AnalyticsEvent> list, boolean z) {
        postReportEvents(list, z, z ? this.mLowLatencyEvents : this.mEvents);
    }

    private void postLogExposure(AnalyticsEvent analyticsEvent, boolean z, ConcurrentLinkedQueue<AnalyticsEvent> concurrentLinkedQueue) {
        if (DROP_ALL_CLIENT_EVENTS_GK) {
            return;
        }
        if (analyticsEvent != null) {
            concurrentLinkedQueue.add(analyticsEvent);
        }
        post(z ? MessageType.REPORT_LOW_LATENCY_EXPOSURE : MessageType.REPORT_EXPOSURE);
    }

    public void logExposure(AnalyticsEvent analyticsEvent, boolean z) {
        if (!this.mIsInitialized) {
            return;
        }
        postLogExposure(analyticsEvent, z, z ? this.mLowLatencyExposureEvents : this.mExposureEvents);
    }

    @Deprecated
    public void registerFunnel(String str, int i) {
    }

    private String generateSessionId() {
        return UUID.randomUUID().toString();
    }

    public String startSession(String str) {
        if (!this.mIsInitialized) {
            return null;
        }
        if (str == null) {
            throw new NullPointerException("sessionName is null");
        }
        String generateSessionId = generateSessionId();
        this.mSessionsToStart.add(new SessionRegistrationData(str, UserHandle.myUserId(), generateSessionId));
        post(MessageType.START_SESSION);
        return generateSessionId;
    }

    public String startSessionAsUser(String str, UserHandle userHandle) {
        if (!this.mIsInitialized) {
            return null;
        }
        if (str == null) {
            throw new NullPointerException("sessionName is null");
        }
        if (userHandle == null) {
            throw new NullPointerException("user is null");
        }
        String generateSessionId = generateSessionId();
        if (DROP_ALL_CLIENT_EVENTS_GK) {
            return generateSessionId;
        }
        this.mSessionsToStart.add(new SessionRegistrationData(str, userHandle.getIdentifier(), generateSessionId));
        post(MessageType.START_SESSION);
        return generateSessionId;
    }

    public void stopSession(String str) {
        if (!this.mIsInitialized) {
            return;
        }
        if (str == null) {
            throw new NullPointerException("sessionName is null");
        }
        this.mSessionsToStop.add(new SessionRegistrationData(str, UserHandle.myUserId()));
        post(MessageType.STOP_SESSION);
    }

    public void stopSessionAsUser(String str, UserHandle userHandle) {
        if (!this.mIsInitialized) {
            return;
        }
        if (str == null) {
            throw new NullPointerException("sessionName is null");
        }
        if (userHandle == null) {
            throw new NullPointerException("user is null");
        }
        this.mSessionsToStop.add(new SessionRegistrationData(str, userHandle.getIdentifier()));
        post(MessageType.STOP_SESSION);
    }

    public void stopSessionForAllUsers(String str) {
        stopSessionAsUser(str, UserHandle.ALL);
    }

    @Deprecated
    public void startFunnel(String str) {
    }

    @Deprecated
    public void startFunnel(String str, long j) {
    }

    @Deprecated
    public void reportFunnelAction(String str, String str2, String str3, PersistableBundle persistableBundle) {
    }

    @Deprecated
    public void reportFunnelAction(String str, long j, String str2, String str3, PersistableBundle persistableBundle) {
    }

    @Deprecated
    public void endFunnel(String str) {
    }

    @Deprecated
    public void endFunnel(String str, long j) {
    }

    @Deprecated
    public boolean shouldDuplicateLogging() {
        return false;
    }

    @Deprecated
    public boolean shouldUseUnifiedTelemetryService() {
        return false;
    }

    private class MessageHandler extends Handler {
        MessageHandler(Looper looper) {
            super(looper);
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            try {
                switch (MessageType.values()[message.what]) {
                    case REPORT_LOW_LATENCY_EVENTS:
                        reportEvents(UnifiedTelemetryLogger.this.mLowLatencyEvents, true);
                        break;
                    case REPORT_EVENTS:
                        reportEvents(UnifiedTelemetryLogger.this.mEvents, false);
                        break;
                    case REPORT_LOW_LATENCY_EXPOSURE:
                        reportExposure(UnifiedTelemetryLogger.this.mLowLatencyExposureEvents, true);
                        break;
                    case REPORT_EXPOSURE:
                        reportExposure(UnifiedTelemetryLogger.this.mExposureEvents, false);
                        break;
                    case START_SESSION:
                        startSessions();
                        break;
                    case STOP_SESSION:
                        stopSessions();
                        break;
                }
            } catch (RemoteException e) {
                Log.e(UnifiedTelemetryLogger.TAG, "RemoteException", e);
            }
        }

        private int getBundleSize(PersistableBundle persistableBundle) {
            Parcel obtain = Parcel.obtain();
            obtain.writePersistableBundle(persistableBundle);
            int dataSize = obtain.dataSize();
            obtain.recycle();
            return dataSize;
        }

        private void reportEvents(ConcurrentLinkedQueue<AnalyticsEvent> concurrentLinkedQueue, boolean z) throws RemoteException {
            if (UnifiedTelemetryLogger.this.mTelemetryClient == null) {
                Log.e(UnifiedTelemetryLogger.TAG, "WARNING: mTelemetryClient is null when reporting events");
                return;
            }
            ITelemetryService iTelemetryService = (ITelemetryService) UnifiedTelemetryLogger.this.mTelemetryClient.getService();
            if (iTelemetryService == null) {
                Log.e(UnifiedTelemetryLogger.TAG, "WARNING: Service is empty when reporting events");
                return;
            }
            PersistableBundle persistableBundle = new PersistableBundle();
            int i = 0;
            while (true) {
                AnalyticsEvent poll = concurrentLinkedQueue.poll();
                if (poll == null) {
                    break;
                }
                int length = poll.getName().getBytes(StandardCharsets.UTF_8).length + getBundleSize(poll.getExtras());
                if ((i + length >= UnifiedTelemetryLogger.MAX_BUNDLE_SIZE || persistableBundle.getPersistableBundle(poll.getName()) != null) && persistableBundle.size() > 0) {
                    iTelemetryService.reportEvents(persistableBundle, z);
                    persistableBundle = new PersistableBundle();
                    i = 0;
                }
                i += length;
                persistableBundle.putPersistableBundle(poll.getName(), poll.getExtras());
            }
            if (persistableBundle.size() > 0) {
                iTelemetryService.reportEvents(persistableBundle, z);
            }
        }

        private void reportExposure(ConcurrentLinkedQueue<AnalyticsEvent> concurrentLinkedQueue, boolean z) throws RemoteException {
            if (UnifiedTelemetryLogger.this.mTelemetryClient == null) {
                Log.e(UnifiedTelemetryLogger.TAG, "WARNING: mTelemetryClient is null when reporting exposure events");
                return;
            }
            ITelemetryService iTelemetryService = (ITelemetryService) UnifiedTelemetryLogger.this.mTelemetryClient.getService();
            if (iTelemetryService == null) {
                Log.e(UnifiedTelemetryLogger.TAG, "WARNING: Service is empty when reporting exposure events");
                return;
            }
            AnalyticsEvent peek = concurrentLinkedQueue.peek();
            while (peek != null) {
                iTelemetryService.logExposure(peek.getModuleName(), peek.getName(), peek.getInternalUseParams(), peek.getExtras(), z);
                concurrentLinkedQueue.poll();
                peek = concurrentLinkedQueue.peek();
            }
        }

        private void startSessions() throws RemoteException {
            if (UnifiedTelemetryLogger.this.mTelemetryClient == null) {
                Log.e(UnifiedTelemetryLogger.TAG, "WARNING: mTelemetryClient is null when reporting start session events");
                return;
            }
            ITelemetryService iTelemetryService = (ITelemetryService) UnifiedTelemetryLogger.this.mTelemetryClient.getService();
            if (iTelemetryService == null) {
                Log.e(UnifiedTelemetryLogger.TAG, "WARNING: Service is empty when reporting start session events");
                return;
            }
            while (!UnifiedTelemetryLogger.this.mSessionsToStart.isEmpty()) {
                SessionRegistrationData sessionRegistrationData = (SessionRegistrationData) UnifiedTelemetryLogger.this.mSessionsToStart.poll();
                iTelemetryService.startSession(sessionRegistrationData.mSessionName, sessionRegistrationData.mSessionId, sessionRegistrationData.mUserId);
            }
        }

        private void stopSessions() throws RemoteException {
            if (UnifiedTelemetryLogger.this.mTelemetryClient == null) {
                Log.e(UnifiedTelemetryLogger.TAG, "WARNING: mTelemetryClient is null when reporting stop session events");
                return;
            }
            ITelemetryService iTelemetryService = (ITelemetryService) UnifiedTelemetryLogger.this.mTelemetryClient.getService();
            if (iTelemetryService == null) {
                Log.e(UnifiedTelemetryLogger.TAG, "WARNING: Service is empty when reporting stop session events");
                return;
            }
            while (!UnifiedTelemetryLogger.this.mSessionsToStop.isEmpty()) {
                SessionRegistrationData sessionRegistrationData = (SessionRegistrationData) UnifiedTelemetryLogger.this.mSessionsToStop.poll();
                iTelemetryService.stopSession(sessionRegistrationData.mSessionName, sessionRegistrationData.mUserId);
            }
        }
    }

    private static class SessionRegistrationData {
        private final String mSessionId;
        private final String mSessionName;
        private final int mUserId;

        SessionRegistrationData(String str, int i, String str2) {
            this.mSessionName = str;
            this.mUserId = i;
            this.mSessionId = str2;
        }

        SessionRegistrationData(String str, int i) {
            this(str, i, null);
        }
    }
}

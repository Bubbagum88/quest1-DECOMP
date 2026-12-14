package com.oculus.os;

import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.SharedMemory;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import java.io.FileDescriptor;
import java.lang.reflect.Constructor;
import java.util.HashMap;
import java.util.Map;
import oculus.internal.cdx.ICdxListener;
import oculus.internal.cdx.ICdxService;

/* loaded from: classes.dex */
public class CdxClientManager {
    public static final int CDX_CONNECTION_RETRY_INTERVAL_MS = 50;
    public static final int CDX_ERROR_NONE = 0;
    public static final int CDX_ERROR_NULL_LISTENER = -2;
    public static final int CDX_ERROR_OPERATION = -3;
    public static final int CDX_ERROR_SERVICE_UNAVAILABLE = -1;
    public static final int CDX_ERROR_UNKNOWN = -4;
    private static final String CDX_SERVICE = "CdxService";
    private static final String HANDLER_THREAD_NAME = "CdxManagerHandlerThread";
    private static final String TAG = CdxClientManager.class.getSimpleName();
    private int[] mCategories;
    private HandlerThread mHandlerThread = null;
    private Handler mHandler = null;
    private ICdxService mService = null;
    private int mSessionId = -1;
    private CdxListenerWrapper mCdxListener = null;
    final IBinder.DeathRecipient mCdxDeathReceipient = new IBinder.DeathRecipient() { // from class: com.oculus.os.-$$Lambda$CdxClientManager$HqorUXNJ6gUvhF2Onl0Er14wLoA
        @Override // android.os.IBinder.DeathRecipient
        public final void binderDied() {
            CdxClientManager.this.lambda$new$1$CdxClientManager();
        }
    };

    private enum CdxClientType {
        Producer,
        Consumer
    }

    public interface CdxConsumerListener {
        void onConnectionEstablished();

        void onConnectionLost();

        void onEnded(int i, int i2);

        boolean onFd(int i, int i2);

        void onFdChanged(int i, ParcelFileDescriptor parcelFileDescriptor, int i2);

        boolean onStarted(int i, CdxDataType cdxDataType);

        boolean onStream(int i, byte[] bArr);
    }

    public interface CdxProducerListener {
        void onConnectionEstablished();

        void onConnectionLost();

        void onEnded();

        int onFd();

        void onFdChanged(int i, ParcelFileDescriptor parcelFileDescriptor, int i2);

        int onSize();

        boolean onStarted();

        byte[] onStream();

        CdxDataType onType();
    }

    public enum CdxDataType {
        FD(1),
        BYTE_STREAM(2);

        private static Map<Integer, CdxDataType> mMap = new HashMap();
        private int mValue;

        static {
            for (CdxDataType cdxDataType : values()) {
                mMap.put(Integer.valueOf(cdxDataType.mValue), cdxDataType);
            }
        }

        CdxDataType(int i) {
            this.mValue = i;
        }

        public static CdxDataType valueOf(int i) throws IllegalArgumentException {
            if (!mMap.keySet().contains(Integer.valueOf(i))) {
                throw new IllegalArgumentException("data type is out of range: " + i);
            }
            return mMap.get(Integer.valueOf(i));
        }

        public int getValue() {
            return this.mValue;
        }
    }

    public class CdxProducer {
        public CdxProducer() {
        }

        public int setup(int i, CdxProducerListener cdxProducerListener) {
            return CdxClientManager.this.setup(i, cdxProducerListener);
        }

        public void close() {
            CdxClientManager.this.close();
        }

        public int hasNewData() {
            return CdxClientManager.this.hasNewData();
        }

        public int abort() {
            return CdxClientManager.this.abort();
        }
    }

    public class CdxConsumer {
        public CdxConsumer() {
        }

        public int setup(int[] iArr, CdxConsumerListener cdxConsumerListener, int i) {
            return CdxClientManager.this.setup(iArr, cdxConsumerListener, i);
        }

        public int setup(int i, CdxConsumerListener cdxConsumerListener, int i2) {
            return setup(new int[]{i}, cdxConsumerListener, i2);
        }

        public synchronized void close() {
            CdxClientManager.this.close();
        }

        public int requestData(int i) {
            return CdxClientManager.this.requestData(i);
        }

        public int abort(int i) {
            return CdxClientManager.this.abort(i);
        }
    }

    public static CdxConsumer getCdxConsumer() {
        return new CdxClientManager().new CdxConsumer();
    }

    public static CdxProducer getCdxProducer() {
        return new CdxClientManager().new CdxProducer();
    }

    @VisibleForTesting
    public CdxClientManager() {
    }

    synchronized int setup(int i, CdxProducerListener cdxProducerListener) {
        lambda$new$0$CdxClientManager();
        if (this.mService == null) {
            return -1;
        }
        if (cdxProducerListener == null) {
            return -2;
        }
        if (this.mCdxListener != null) {
            try {
                this.mService.close(this.mSessionId);
            } catch (Exception e) {
            }
            this.mCdxListener.clearListener();
            this.mCdxListener = null;
        }
        this.mSessionId = -1;
        this.mCategories = new int[]{i};
        this.mCdxListener = new CdxListenerWrapper(i, cdxProducerListener);
        try {
            this.mSessionId = this.mService.setupSource(i, this.mCdxListener);
            return 0;
        } catch (Exception e2) {
            Log.e(TAG, "Caught exception: CdxService in producer setup", e2);
            this.mCdxListener.clearListener();
            this.mCdxListener = null;
            this.mSessionId = -1;
            this.mCategories = null;
            return -3;
        }
    }

    synchronized int hasNewData() {
        lambda$new$0$CdxClientManager();
        if (this.mService == null) {
            return -1;
        }
        try {
            this.mService.hasNewData(this.mCategories[0]);
            return 0;
        } catch (Exception e) {
            Log.e(TAG, "Caught exception: CdxService on hasNewData", e);
            return -3;
        }
    }

    synchronized int abort() {
        lambda$new$0$CdxClientManager();
        if (this.mService == null) {
            return -1;
        }
        try {
            this.mService.abort(this.mCategories[0], this.mSessionId);
            return 0;
        } catch (Exception e) {
            Log.e(TAG, "Caught exception: CdxService on producer abort", e);
            return -3;
        }
    }

    synchronized int setup(int[] iArr, CdxConsumerListener cdxConsumerListener, int i) {
        lambda$new$0$CdxClientManager();
        if (this.mService == null) {
            return -1;
        }
        if (cdxConsumerListener == null) {
            return -2;
        }
        if (this.mCdxListener != null) {
            try {
                this.mService.close(this.mSessionId);
            } catch (Exception e) {
            }
            this.mCdxListener.clearListener();
            this.mCdxListener = null;
        }
        this.mSessionId = -1;
        this.mCategories = iArr;
        this.mCdxListener = new CdxListenerWrapper(iArr, cdxConsumerListener);
        try {
            this.mSessionId = this.mService.setupSink(iArr, this.mCdxListener, i);
            return 0;
        } catch (Exception e2) {
            Log.e(TAG, "Caught exception: CdxService in consumer setup", e2);
            this.mCdxListener.clearListener();
            this.mCdxListener = null;
            this.mSessionId = -1;
            this.mCategories = null;
            return -3;
        }
    }

    synchronized int setup(int i, CdxConsumerListener cdxConsumerListener, int i2) {
        return setup(new int[]{i}, cdxConsumerListener, i2);
    }

    synchronized int requestData(int i) {
        lambda$new$0$CdxClientManager();
        if (this.mService == null) {
            return -1;
        }
        try {
            this.mService.requestData(this.mSessionId, i);
            return 0;
        } catch (Exception e) {
            Log.e(TAG, "Caught exception: CdxService on consumer requestData", e);
            return -3;
        }
    }

    synchronized int abort(int i) {
        lambda$new$0$CdxClientManager();
        if (this.mService == null) {
            return -1;
        }
        try {
            this.mService.abort(i, this.mSessionId);
            return 0;
        } catch (Exception e) {
            Log.e(TAG, "Caught exception: CdxService on consumer abort", e);
            return -3;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    synchronized int close() {
        lambda$new$0$CdxClientManager();
        try {
            try {
                if (this.mService != null) {
                    this.mService.close(this.mSessionId);
                }
            } finally {
                if (this.mCdxListener != null) {
                    this.mCdxListener.clearListener();
                    this.mCdxListener = null;
                }
                this.mSessionId = -1;
                this.mCategories = null;
            }
        } catch (Exception e) {
            Log.e(TAG, "Caught exception: CdxService in producer/consumer close", e);
            if (this.mCdxListener != null) {
                this.mCdxListener.clearListener();
                this.mCdxListener = null;
            }
            this.mSessionId = -1;
            this.mCategories = null;
            return -3;
        }
        return 0;
    }

    public /* synthetic */ void lambda$new$1$CdxClientManager() {
        synchronized (this) {
            Log.d(TAG, "Remote service died, resetting mService and listeners");
            if (this.mService == null) {
                return;
            }
            this.mService = null;
            if (this.mCdxListener != null) {
                this.mCdxListener.connectionLost();
            }
            if (this.mHandlerThread == null) {
                this.mHandlerThread = new HandlerThread(HANDLER_THREAD_NAME);
                this.mHandlerThread.start();
                this.mHandler = new Handler(this.mHandlerThread.getLooper());
            } else {
                Log.i(TAG, "binderDied() happens only when binder is broken right after linkToDeath() in ensureServiceConnected()");
            }
            this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.os.-$$Lambda$CdxClientManager$SYwMENIj0r-RdQeJEaGP_iiaDLU
                @Override // java.lang.Runnable
                public final void run() {
                    CdxClientManager.this.lambda$new$0$CdxClientManager();
                }
            }, 100L);
        }
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    /* renamed from: ensureServiceConnected, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public synchronized void lambda$new$0$CdxClientManager() {
        if (this.mService != null) {
            return;
        }
        IBinder serviceBinder = getServiceBinder(CDX_SERVICE);
        this.mService = getCdxService(serviceBinder);
        if (this.mService != null) {
            try {
                serviceBinder.linkToDeath(this.mCdxDeathReceipient, 0);
                if (this.mHandlerThread != null) {
                    this.mHandlerThread.quit();
                    this.mHandlerThread = null;
                }
                this.mHandler = null;
                if (this.mCdxListener != null) {
                    try {
                        if (this.mCdxListener.getType() == CdxClientType.Producer) {
                            this.mSessionId = this.mService.setupSource(this.mCdxListener.getCategories()[0], this.mCdxListener);
                        } else if (this.mCdxListener.getType() == CdxClientType.Consumer) {
                            this.mService.setupSink(this.mCdxListener.getCategories(), this.mCdxListener, this.mCdxListener.getPriorityLevel());
                        }
                        this.mCdxListener.connectionEstablished();
                    } catch (Exception e) {
                        Log.e(TAG, "Caught exception: CdxService in producer/source setup", e);
                        this.mCdxListener.clearListener();
                        this.mCdxListener = null;
                        this.mSessionId = -1;
                        this.mCategories = null;
                    }
                }
            } catch (RemoteException e2) {
                Log.e(TAG, "linkToDeath failed", e2);
                this.mService = null;
                return;
            }
        }
        if (this.mService == null && this.mHandler != null) {
            this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.os.-$$Lambda$CdxClientManager$WWo3_V4UrSt6WNvgNKnylSsbKdg
                @Override // java.lang.Runnable
                public final void run() {
                    CdxClientManager.this.lambda$ensureServiceConnected$2$CdxClientManager();
                }
            }, 50L);
        }
    }

    protected IBinder getServiceBinder(String str) {
        return ServiceManager.getService(str);
    }

    protected ICdxService getCdxService(IBinder iBinder) {
        return ICdxService.Stub.asInterface(iBinder);
    }

    public static ParcelFileDescriptor getPfdFromShm(SharedMemory sharedMemory) throws Exception {
        return ParcelFileDescriptor.dup((FileDescriptor) Class.forName("android.os.SharedMemory").getDeclaredMethod("getFileDescriptor", new Class[0]).invoke(sharedMemory, new Object[0]));
    }

    public static SharedMemory getShmFromPfd(ParcelFileDescriptor parcelFileDescriptor) throws Exception {
        Constructor<?> declaredConstructor = Class.forName("android.os.SharedMemory").getDeclaredConstructor(FileDescriptor.class);
        declaredConstructor.setAccessible(true);
        return (SharedMemory) declaredConstructor.newInstance(parcelFileDescriptor.getFileDescriptor());
    }

    private static class CdxListenerWrapper extends ICdxListener.Stub {
        private int[] mCategories;
        private CdxConsumerListener mListenerConsumer;
        private CdxProducerListener mListenerProducer;
        private int mPriorityLevel;
        private final CdxClientType mType;

        CdxListenerWrapper(int i, CdxProducerListener cdxProducerListener) {
            this.mListenerProducer = cdxProducerListener;
            this.mListenerConsumer = null;
            this.mCategories = new int[]{i};
            this.mType = CdxClientType.Producer;
            this.mPriorityLevel = 0;
        }

        CdxListenerWrapper(int[] iArr, CdxConsumerListener cdxConsumerListener) {
            this.mListenerProducer = null;
            this.mListenerConsumer = cdxConsumerListener;
            this.mCategories = iArr;
            this.mType = CdxClientType.Consumer;
            this.mPriorityLevel = 0;
        }

        CdxClientType getType() {
            return this.mType;
        }

        int[] getCategories() {
            return this.mCategories;
        }

        int getPriorityLevel() {
            return this.mPriorityLevel;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public boolean onStartedSrc() {
            if (this.mType == CdxClientType.Producer) {
                return this.mListenerProducer.onStarted();
            }
            return false;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public int onTypeSrc() {
            if (this.mType == CdxClientType.Producer) {
                return this.mListenerProducer.onType().getValue();
            }
            return -1;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public int onSizeSrc() {
            if (this.mType == CdxClientType.Producer) {
                return this.mListenerProducer.onSize();
            }
            return -1;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public void onFdChanged(int i, ParcelFileDescriptor parcelFileDescriptor, int i2) {
            if (this.mType == CdxClientType.Producer) {
                this.mListenerProducer.onFdChanged(i, parcelFileDescriptor, i2);
            } else if (this.mType == CdxClientType.Consumer) {
                this.mListenerConsumer.onFdChanged(i, parcelFileDescriptor, i2);
            }
        }

        @Override // oculus.internal.cdx.ICdxListener
        public int onFdSrc() {
            if (this.mType == CdxClientType.Producer) {
                return this.mListenerProducer.onFd();
            }
            return -1;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public byte[] onStreamSrc() {
            if (this.mType == CdxClientType.Producer) {
                return this.mListenerProducer.onStream();
            }
            return new byte[0];
        }

        @Override // oculus.internal.cdx.ICdxListener
        public void onEndedSrc() {
            if (this.mType == CdxClientType.Producer) {
                this.mListenerProducer.onEnded();
            }
        }

        @Override // oculus.internal.cdx.ICdxListener
        public boolean onStartedSink(int i, int i2) {
            if (this.mType != CdxClientType.Consumer) {
                return false;
            }
            try {
                return this.mListenerConsumer.onStarted(i, CdxDataType.valueOf(i2));
            } catch (Exception e) {
                Log.e(CdxClientManager.TAG, "Caught exception: CdxService in consumer started", e);
                return false;
            }
        }

        @Override // oculus.internal.cdx.ICdxListener
        public boolean onStreamSink(int i, byte[] bArr) {
            if (this.mType == CdxClientType.Consumer) {
                return this.mListenerConsumer.onStream(i, bArr);
            }
            return false;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public boolean onFdSink(int i, int i2) {
            if (this.mType == CdxClientType.Consumer) {
                return this.mListenerConsumer.onFd(i, i2);
            }
            return false;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public void onEndedSink(int i, int i2) {
            if (this.mType == CdxClientType.Consumer) {
                this.mListenerConsumer.onEnded(i, i2);
            }
        }

        void connectionLost() {
            if (this.mType == CdxClientType.Producer) {
                this.mListenerProducer.onConnectionLost();
            } else if (this.mType == CdxClientType.Consumer) {
                this.mListenerConsumer.onConnectionLost();
            }
        }

        void connectionEstablished() {
            if (this.mType == CdxClientType.Producer) {
                this.mListenerProducer.onConnectionEstablished();
            } else if (this.mType == CdxClientType.Consumer) {
                this.mListenerConsumer.onConnectionEstablished();
            }
        }

        void clearListener() {
            this.mListenerProducer = null;
            this.mListenerConsumer = null;
            this.mCategories = null;
            this.mPriorityLevel = 0;
        }
    }
}

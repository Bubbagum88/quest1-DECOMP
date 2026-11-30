package com.google.android.exoplayer2.drm;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.media.NotProvisionedException;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.util.Log;
import android.util.Pair;
import com.google.android.exoplayer2.C;
import com.google.android.exoplayer2.drm.DefaultDrmSessionEventListener;
import com.google.android.exoplayer2.drm.DrmSession;
import com.google.android.exoplayer2.drm.ExoMediaCrypto;
import com.google.android.exoplayer2.drm.ExoMediaDrm;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.UUID;

@TargetApi(18)
/* loaded from: classes.dex */
final class DefaultDrmSession<T extends ExoMediaCrypto> implements DrmSession<T> {
    final MediaDrmCallback callback;
    final DefaultDrmSessionEventListener.EventDispatcher eventDispatcher;
    final byte[] initData;
    final int initialDrmRequestRetryCount;
    DrmSession.DrmSessionException lastException;
    T mediaCrypto;
    final ExoMediaDrm<T> mediaDrm;
    private final String mimeType;
    final int mode;
    byte[] offlineLicenseKeySetId;
    int openCount;
    private final HashMap<String, String> optionalKeyRequestParameters;
    DefaultDrmSession<T>.PostRequestHandler postRequestHandler;
    final DefaultDrmSession<T>.PostResponseHandler postResponseHandler;
    final ProvisioningManager<T> provisioningManager;
    byte[] sessionId;
    final UUID uuid;
    int state = 2;
    HandlerThread requestHandlerThread = new HandlerThread("DrmRequestHandler");

    public interface ProvisioningManager<T extends ExoMediaCrypto> {
        void onProvisionCompleted();

        void onProvisionError(Exception exc);

        void provisionRequired(DefaultDrmSession<T> defaultDrmSession);
    }

    public DefaultDrmSession(UUID uuid, ExoMediaDrm<T> exoMediaDrm, ProvisioningManager<T> provisioningManager, byte[] bArr, String str, int i, byte[] bArr2, HashMap<String, String> map, MediaDrmCallback mediaDrmCallback, Looper looper, DefaultDrmSessionEventListener.EventDispatcher eventDispatcher, int i2) {
        this.uuid = uuid;
        this.provisioningManager = provisioningManager;
        this.mediaDrm = exoMediaDrm;
        this.mode = i;
        this.offlineLicenseKeySetId = bArr2;
        this.optionalKeyRequestParameters = map;
        this.callback = mediaDrmCallback;
        this.initialDrmRequestRetryCount = i2;
        this.eventDispatcher = eventDispatcher;
        this.postResponseHandler = new PostResponseHandler(looper);
        this.requestHandlerThread.start();
        this.postRequestHandler = new PostRequestHandler(this.requestHandlerThread.getLooper());
        if (bArr2 == null) {
            this.initData = bArr;
            this.mimeType = str;
        } else {
            this.initData = null;
            this.mimeType = null;
        }
    }

    public final void provision() {
        this.postRequestHandler.obtainMessage(0, (Object) this.mediaDrm.getProvisionRequest(), true).sendToTarget();
    }

    @Override // com.google.android.exoplayer2.drm.DrmSession
    public final int getState() {
        return this.state;
    }

    @Override // com.google.android.exoplayer2.drm.DrmSession
    public final DrmSession.DrmSessionException getError() {
        if (this.state == 1) {
            return this.lastException;
        }
        return null;
    }

    @Override // com.google.android.exoplayer2.drm.DrmSession
    public final T getMediaCrypto() {
        return this.mediaCrypto;
    }

    @Override // com.google.android.exoplayer2.drm.DrmSession
    public final Map<String, String> queryKeyStatus() {
        byte[] bArr = this.sessionId;
        if (bArr == null) {
            return null;
        }
        return this.mediaDrm.queryKeyStatus(bArr);
    }

    boolean openInternal(boolean z) {
        if (isOpen()) {
            return true;
        }
        try {
            this.sessionId = this.mediaDrm.openSession();
            this.mediaCrypto = (T) this.mediaDrm.createMediaCrypto(this.sessionId);
            this.state = 3;
            return true;
        } catch (NotProvisionedException e) {
            if (z) {
                this.provisioningManager.provisionRequired(this);
                return false;
            }
            onError(e);
            return false;
        } catch (Exception e2) {
            onError(e2);
            return false;
        }
    }

    void doLicense(boolean z) {
        int i = this.mode;
        if (i != 0 && i != 1) {
            if (i == 2) {
                if (this.offlineLicenseKeySetId == null) {
                    postKeyRequest(2, z);
                    return;
                } else {
                    if (restoreKeys()) {
                        postKeyRequest(2, z);
                        return;
                    }
                    return;
                }
            }
            if (i == 3 && restoreKeys()) {
                postKeyRequest(3, z);
                return;
            }
            return;
        }
        if (this.offlineLicenseKeySetId == null) {
            postKeyRequest(1, z);
            return;
        }
        if (this.state == 4 || restoreKeys()) {
            long licenseDurationRemainingSec = getLicenseDurationRemainingSec();
            if (this.mode == 0 && licenseDurationRemainingSec <= 60) {
                Log.d("DefaultDrmSession", "Offline license has expired or will expire soon. Remaining seconds: " + licenseDurationRemainingSec);
                postKeyRequest(2, z);
                return;
            }
            if (licenseDurationRemainingSec <= 0) {
                onError(new KeysExpiredException());
            } else {
                this.state = 4;
                this.eventDispatcher.drmKeysRestored();
            }
        }
    }

    private boolean restoreKeys() {
        try {
            this.mediaDrm.restoreKeys(this.sessionId, this.offlineLicenseKeySetId);
            return true;
        } catch (Exception e) {
            Log.e("DefaultDrmSession", "Error trying to restore Widevine keys.", e);
            onError(e);
            return false;
        }
    }

    private long getLicenseDurationRemainingSec() {
        if (!C.WIDEVINE_UUID.equals(this.uuid)) {
            return Long.MAX_VALUE;
        }
        Pair<Long, Long> licenseDurationRemainingSec = WidevineUtil.getLicenseDurationRemainingSec(this);
        return Math.min(((Long) licenseDurationRemainingSec.first).longValue(), ((Long) licenseDurationRemainingSec.second).longValue());
    }

    private void postKeyRequest(int i, boolean z) {
        try {
            ExoMediaDrm.KeyRequest keyRequest = this.mediaDrm.getKeyRequest(i == 3 ? this.offlineLicenseKeySetId : this.sessionId, this.initData, this.mimeType, i, this.optionalKeyRequestParameters);
            if (C.CLEARKEY_UUID.equals(this.uuid)) {
                keyRequest = new ExoMediaDrm.DefaultKeyRequest(ClearKeyUtil.adjustRequestData(keyRequest.getData()), keyRequest.getDefaultUrl());
            }
            this.postRequestHandler.obtainMessage(1, keyRequest, z).sendToTarget();
        } catch (Exception e) {
            onKeysError(e);
        }
    }

    void onKeysError(Exception exc) {
        if (exc instanceof NotProvisionedException) {
            this.provisioningManager.provisionRequired(this);
        } else {
            onError(exc);
        }
    }

    void onError(Exception exc) {
        this.lastException = new DrmSession.DrmSessionException(exc);
        this.eventDispatcher.drmSessionManagerError(exc);
        if (this.state != 4) {
            this.state = 1;
        }
    }

    boolean isOpen() {
        int i = this.state;
        return i == 3 || i == 4;
    }

    @SuppressLint({"HandlerLeak"})
    class PostResponseHandler extends Handler {
        public PostResponseHandler(Looper looper) {
            super(looper);
        }

        @Override // android.os.Handler
        public final void handleMessage(Message message) {
            int i = message.what;
            if (i == 0) {
                DefaultDrmSession defaultDrmSession = DefaultDrmSession.this;
                Object obj = message.obj;
                if (defaultDrmSession.state == 2 || defaultDrmSession.isOpen()) {
                    if (obj instanceof Exception) {
                        defaultDrmSession.provisioningManager.onProvisionError((Exception) obj);
                        return;
                    }
                    try {
                        defaultDrmSession.mediaDrm.provideProvisionResponse((byte[]) obj);
                        defaultDrmSession.provisioningManager.onProvisionCompleted();
                        return;
                    } catch (Exception e) {
                        defaultDrmSession.provisioningManager.onProvisionError(e);
                        return;
                    }
                }
                return;
            }
            if (i != 1) {
                return;
            }
            DefaultDrmSession defaultDrmSession2 = DefaultDrmSession.this;
            Object obj2 = message.obj;
            if (defaultDrmSession2.isOpen()) {
                if (obj2 instanceof Exception) {
                    defaultDrmSession2.onKeysError((Exception) obj2);
                    return;
                }
                try {
                    byte[] bArrAdjustResponseData = (byte[]) obj2;
                    if (C.CLEARKEY_UUID.equals(defaultDrmSession2.uuid)) {
                        bArrAdjustResponseData = ClearKeyUtil.adjustResponseData(bArrAdjustResponseData);
                    }
                    if (defaultDrmSession2.mode == 3) {
                        defaultDrmSession2.mediaDrm.provideKeyResponse(defaultDrmSession2.offlineLicenseKeySetId, bArrAdjustResponseData);
                        DefaultDrmSessionEventListener.EventDispatcher eventDispatcher = defaultDrmSession2.eventDispatcher;
                        Iterator<DefaultDrmSessionEventListener.EventDispatcher.HandlerAndListener> it = eventDispatcher.listeners.iterator();
                        while (it.hasNext()) {
                            DefaultDrmSessionEventListener.EventDispatcher.HandlerAndListener next = it.next();
                            next.handler.post(new Runnable() { // from class: com.google.android.exoplayer2.drm.DefaultDrmSessionEventListener.EventDispatcher.4
                                final /* synthetic */ DefaultDrmSessionEventListener val$listener;

                                @Override // java.lang.Runnable
                                public final void run() {
                                }

                                AnonymousClass4(DefaultDrmSessionEventListener defaultDrmSessionEventListener) {
                                    defaultDrmSessionEventListener = defaultDrmSessionEventListener;
                                }
                            });
                        }
                        return;
                    }
                    byte[] bArrProvideKeyResponse = defaultDrmSession2.mediaDrm.provideKeyResponse(defaultDrmSession2.sessionId, bArrAdjustResponseData);
                    if ((defaultDrmSession2.mode == 2 || (defaultDrmSession2.mode == 0 && defaultDrmSession2.offlineLicenseKeySetId != null)) && bArrProvideKeyResponse != null && bArrProvideKeyResponse.length != 0) {
                        defaultDrmSession2.offlineLicenseKeySetId = bArrProvideKeyResponse;
                    }
                    defaultDrmSession2.state = 4;
                    DefaultDrmSessionEventListener.EventDispatcher eventDispatcher2 = defaultDrmSession2.eventDispatcher;
                    Iterator<DefaultDrmSessionEventListener.EventDispatcher.HandlerAndListener> it2 = eventDispatcher2.listeners.iterator();
                    while (it2.hasNext()) {
                        DefaultDrmSessionEventListener.EventDispatcher.HandlerAndListener next2 = it2.next();
                        next2.handler.post(new Runnable() { // from class: com.google.android.exoplayer2.drm.DefaultDrmSessionEventListener.EventDispatcher.1
                            final /* synthetic */ DefaultDrmSessionEventListener val$listener;

                            @Override // java.lang.Runnable
                            public final void run() {
                            }

                            AnonymousClass1(DefaultDrmSessionEventListener defaultDrmSessionEventListener) {
                                defaultDrmSessionEventListener = defaultDrmSessionEventListener;
                            }
                        });
                    }
                } catch (Exception e2) {
                    defaultDrmSession2.onKeysError(e2);
                }
            }
        }
    }

    @SuppressLint({"HandlerLeak"})
    class PostRequestHandler extends Handler {
        public PostRequestHandler(Looper looper) {
            super(looper);
        }

        final Message obtainMessage(int i, Object obj, boolean z) {
            return obtainMessage(i, z ? 1 : 0, 0, obj);
        }

        @Override // android.os.Handler
        public final void handleMessage(Message message) {
            Object objExecuteProvisionRequest$61285772;
            int i;
            try {
                int i2 = message.what;
                if (i2 == 0) {
                    objExecuteProvisionRequest$61285772 = DefaultDrmSession.this.callback.executeProvisionRequest$61285772((ExoMediaDrm.ProvisionRequest) message.obj);
                } else if (i2 == 1) {
                    objExecuteProvisionRequest$61285772 = DefaultDrmSession.this.callback.executeKeyRequest(DefaultDrmSession.this.uuid, (ExoMediaDrm.KeyRequest) message.obj);
                } else {
                    throw new RuntimeException();
                }
            } catch (Exception e) {
                boolean z = false;
                if ((message.arg1 == 1) && (i = message.arg2 + 1) <= DefaultDrmSession.this.initialDrmRequestRetryCount) {
                    Message messageObtain = Message.obtain(message);
                    messageObtain.arg2 = i;
                    sendMessageDelayed(messageObtain, Math.min((i - 1) * 1000, 5000));
                    z = true;
                }
                if (z) {
                    return;
                } else {
                    objExecuteProvisionRequest$61285772 = e;
                }
            }
            DefaultDrmSession.this.postResponseHandler.obtainMessage(message.what, objExecuteProvisionRequest$61285772).sendToTarget();
        }
    }
}

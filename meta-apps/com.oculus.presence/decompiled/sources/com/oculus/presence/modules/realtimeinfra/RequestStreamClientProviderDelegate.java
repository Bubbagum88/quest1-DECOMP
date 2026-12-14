package com.oculus.presence.modules.realtimeinfra;

import X.AnonymousClass002;
import X.C1LY;
import X.C1Mz;
import X.InterfaceC01930yk;
import android.os.IBinder;
import android.os.RemoteException;
import com.facebook.realtime.requeststream.streameventhandler.StreamEventHandler;
import com.facebook.realtime.requeststream.streamref.NativeStream;
import com.google.common.collect.HashBiMap;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.realtimeinfra.AuthInfo;
import com.oculus.presence.realtimeinfra.IRequestStreamService;
import com.oculus.presence.realtimeinfra.IStream;
import com.oculus.presence.realtimeinfra.IStreamEventHandler;
import java.util.concurrent.Executor;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class RequestStreamClientProviderDelegate extends IRequestStreamService.Stub {
    public static final String LOCAL_UUID = "LOCAL_UUID";
    public final Executor mExecutor;
    public final RequestStreamClientProviderModule mRequestStreamClientProviderModule;
    public final InterfaceC01930yk mCreatedStreams = new HashBiMap();
    public final Object mLock = AnonymousClass002.A0j();

    /* renamed from: com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderDelegate$1, reason: invalid class name */
    public class AnonymousClass1 implements StreamEventHandler {
        public final /* synthetic */ IStreamEventHandler val$eventHandler;

        public AnonymousClass1(IStreamEventHandler iStreamEventHandler) {
            this.val$eventHandler = iStreamEventHandler;
        }

        @Override // com.facebook.realtime.requeststream.streameventhandler.StreamEventHandler
        public final void onData(byte[] bArr) {
            this.val$eventHandler.hashCode();
            try {
                this.val$eventHandler.onData(bArr);
            } catch (RemoteException e) {
                ALog.A00(RequestStreamClientProviderDelegate.class, "Failed to call client onData.", e, new Object[0]);
            }
        }

        @Override // com.facebook.realtime.requeststream.streameventhandler.StreamEventHandler
        public final void onFlowStatus(int i) {
            this.val$eventHandler.hashCode();
            try {
                this.val$eventHandler.onFlowStatus(i);
            } catch (RemoteException e) {
                ALog.A00(RequestStreamClientProviderDelegate.class, "Failed to call client onFlowStatus.", e, new Object[0]);
            }
        }

        @Override // com.facebook.realtime.requeststream.streameventhandler.StreamEventHandler
        public final void onLog(String str) {
            this.val$eventHandler.hashCode();
            try {
                this.val$eventHandler.onLog(str);
            } catch (RemoteException e) {
                ALog.A00(RequestStreamClientProviderDelegate.class, "Failed to call client onLog", e, new Object[0]);
            }
        }

        @Override // com.facebook.realtime.requeststream.streameventhandler.StreamEventHandler
        public final void onTermination(int i, String str, boolean z) {
            this.val$eventHandler.hashCode();
            try {
                this.val$eventHandler.A4h(str, z);
            } catch (RemoteException e) {
                ALog.A00(RequestStreamClientProviderDelegate.class, "Failed to call client onTermination.", e, new Object[0]);
            }
        }
    }

    /* renamed from: com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderDelegate$2, reason: invalid class name */
    public class AnonymousClass2 extends IStream.Stub {
        public final /* synthetic */ RequestStreamClientProviderDelegate this$0;
        public final /* synthetic */ C1LY val$stream;

        public AnonymousClass2(C1LY c1ly, RequestStreamClientProviderDelegate requestStreamClientProviderDelegate) {
            this.this$0 = requestStreamClientProviderDelegate;
            this.val$stream = c1ly;
        }

        @Override // com.oculus.presence.realtimeinfra.IStream
        public final void A1D(byte[] bArr) {
            ((NativeStream) this.val$stream).nativeAmend(bArr);
        }

        @Override // com.oculus.presence.realtimeinfra.IStream
        public final void cancel() {
            RequestStreamClientProviderDelegate.A01(this.val$stream, this.this$0);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A01(C1LY c1ly, RequestStreamClientProviderDelegate requestStreamClientProviderDelegate) {
        ((NativeStream) c1ly).nativeCancel();
        synchronized (requestStreamClientProviderDelegate.mLock) {
            String str = (String) requestStreamClientProviderDelegate.mCreatedStreams.A3Y().get(c1ly);
            if (str != null) {
                requestStreamClientProviderDelegate.mCreatedStreams.remove(str);
            }
        }
    }

    private IStream A00(final AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) {
        Object obj;
        synchronized (this.mLock) {
            if (this.mCreatedStreams.containsKey(str)) {
                return new AnonymousClass2((C1LY) this.mCreatedStreams.get(str), this);
            }
            if (authInfo == null) {
                obj = this.mRequestStreamClientProviderModule.mDefaultRequestStreamClient;
            } else {
                final RequestStreamClientProviderModule requestStreamClientProviderModule = this.mRequestStreamClientProviderModule;
                requestStreamClientProviderModule.mRequestStreamClientLookup.computeIfAbsent(authInfo, new Function() { // from class: com.oculus.presence.modules.realtimeinfra.-$$Lambda$RequestStreamClientProviderModule$S5A_yIAIgeoxRfD7PGrqaPIisCw
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return RequestStreamClientProviderModule.A00(RequestStreamClientProviderModule.this, authInfo);
                    }
                });
                obj = requestStreamClientProviderModule.mRequestStreamClientLookup.get(authInfo);
            }
            final C1LY createStream = ((C1Mz) obj).createStream(str2, bArr, new AnonymousClass1(iStreamEventHandler), this.mExecutor);
            IBinder asBinder = iStreamEventHandler.asBinder();
            if (asBinder != null) {
                try {
                    asBinder.linkToDeath(new IBinder.DeathRecipient() { // from class: com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderDelegate.3
                        @Override // android.os.IBinder.DeathRecipient
                        public final void binderDied() {
                            RequestStreamClientProviderDelegate.A01(createStream, this);
                        }
                    }, 0);
                } catch (RemoteException unused) {
                    throw new IllegalStateException();
                }
            }
            synchronized (this.mLock) {
                this.mCreatedStreams.put(str, createStream);
            }
            return new AnonymousClass2(createStream, this);
        }
    }

    @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
    public final IStream A1d(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) {
        return str.equals("LOCAL_UUID") ? new AnonymousClass2(this.mRequestStreamClientProviderModule.mDefaultRequestStreamClient.createStream(str2, bArr, new AnonymousClass1(iStreamEventHandler), this.mExecutor), this) : A00(null, str, str2, bArr, iStreamEventHandler);
    }

    @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
    public final IStream A1e(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) {
        return str.equals("LOCAL_UUID") ? new AnonymousClass2(this.mRequestStreamClientProviderModule.mDefaultRequestStreamClient.createStream(str2, bArr, new AnonymousClass1(iStreamEventHandler), this.mExecutor), this) : A00(authInfo, str, str2, bArr, iStreamEventHandler);
    }

    public RequestStreamClientProviderDelegate(RequestStreamClientProviderModule requestStreamClientProviderModule, Executor executor) {
        this.mRequestStreamClientProviderModule = requestStreamClientProviderModule;
        this.mExecutor = executor;
    }
}

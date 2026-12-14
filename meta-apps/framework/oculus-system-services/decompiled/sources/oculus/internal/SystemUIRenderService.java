package oculus.internal;

import android.content.ComponentName;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.UserHandle;
import android.util.Slog;
import com.android.internal.annotations.GuardedBy;
import com.oculus.os.RenderCommandInteractions;
import com.oculus.os.RenderCommandPayload;
import com.oculus.os.RenderCommandTypes;
import com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.Consumer;
import oculus.internal.SystemUIRenderService;
import oculus.internal.systemuirender.ISystemUIRenderCallback;
import oculus.internal.systemuirender.ISystemUIRenderClient;
import oculus.internal.systemuirender.ISystemUIRenderService;
import oculus.platform.Manifest;

/* loaded from: classes.dex */
public class SystemUIRenderService extends OculusSystemService {
    private static final boolean DEBUG = false;
    private static final String TAG = SystemUIRenderService.class.getSimpleName();
    private final Context context;
    private ISystemUIRenderService.Stub mBinder;

    @GuardedBy({"mClients"})
    private final Map<RenderCommandTypes, ClientInfo> mClients;

    public SystemUIRenderService(Context context) {
        super(context);
        this.mClients = new HashMap();
        this.mBinder = new AnonymousClass1();
        this.context = context;
    }

    public void onStart() {
        publishBinderService(Constants.SYSTEM_UI_RENDER_SERVICE, this.mBinder);
    }

    /* renamed from: oculus.internal.SystemUIRenderService$1, reason: invalid class name */
    class AnonymousClass1 extends ISystemUIRenderService.Stub {
        AnonymousClass1() {
        }

        @Override // oculus.internal.systemuirender.ISystemUIRenderService
        public void registerClient(ComponentName componentName, final String str, List<RenderCommandTypes> list) {
            SystemUIRenderService.this.checkCallingPermission(SystemUIRenderService.TAG, Manifest.permission.RENDER_SYSTEM_UI);
            synchronized (SystemUIRenderService.this.mClients) {
                final ClientInfo clientInfo = SystemUIRenderService.this.new ClientInfo(str, componentName, list);
                list.stream().forEach(new Consumer() { // from class: oculus.internal.-$$Lambda$SystemUIRenderService$1$7DqBAjE_dmdJp7F8CNtRFbVfqKs
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        SystemUIRenderService.AnonymousClass1.this.lambda$registerClient$0$SystemUIRenderService$1(str, clientInfo, (RenderCommandTypes) obj);
                    }
                });
            }
        }

        public /* synthetic */ void lambda$registerClient$0$SystemUIRenderService$1(String str, ClientInfo clientInfo, RenderCommandTypes renderCommandTypes) {
            if (SystemUIRenderService.this.mClients.get(renderCommandTypes) == null) {
                SystemUIRenderService.this.mClients.put(renderCommandTypes, clientInfo);
            }
        }

        @Override // oculus.internal.systemuirender.ISystemUIRenderService
        public boolean executeRenderCommand(ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) {
            ClientInfo clientInfo = (ClientInfo) SystemUIRenderService.this.mClients.get(renderCommandTypes);
            if (clientInfo != null) {
                return clientInfo.executeRenderCommand(iSystemUIRenderCallback, renderCommandTypes, renderCommandPayload);
            }
            return false;
        }

        @Override // oculus.internal.systemuirender.ISystemUIRenderService
        public boolean canExecuteCommand(RenderCommandTypes renderCommandTypes) {
            return ((ClientInfo) SystemUIRenderService.this.mClients.get(renderCommandTypes)) != null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class ClientInfo {
        private final String appName;
        private final ComponentName componentName;
        private volatile CountDownLatch mBindLatch;
        private ISystemUIRenderClient mClient;
        private SystemUIRenderClientConnection mConnection;
        private final List<RenderCommandTypes> supportedCommands;
        private final ScheduledExecutorService mExecutorService = Executors.newSingleThreadScheduledExecutor();
        private final AtomicInteger mPendingRequestCount = new AtomicInteger(0);
        private boolean mBinderRegistered = false;

        public ClientInfo(String str, ComponentName componentName, List<RenderCommandTypes> list) {
            this.appName = str;
            this.componentName = componentName;
            this.supportedCommands = list;
        }

        public boolean executeRenderCommand(final ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) {
            if (awaitBinder()) {
                try {
                    this.mClient.renderSystemUI(new ISystemUIRenderCallback.Stub() { // from class: oculus.internal.SystemUIRenderService.ClientInfo.1
                        @Override // oculus.internal.systemuirender.ISystemUIRenderCallback
                        public void handleInteraction(RenderCommandInteractions renderCommandInteractions) throws RemoteException {
                            iSystemUIRenderCallback.handleInteraction(renderCommandInteractions);
                            ClientInfo.this.releaseBinder();
                        }
                    }, renderCommandTypes, renderCommandPayload);
                    return true;
                } catch (RemoteException e) {
                    Slog.e(SystemUIRenderService.TAG, "Render command from " + this.appName + " encountered RemoteException.", e);
                    releaseBinder();
                    return false;
                }
            }
            releaseBinder();
            return false;
        }

        private boolean awaitBinder() {
            if (this.mPendingRequestCount.getAndIncrement() != 0) {
                return true;
            }
            this.mConnection = new SystemUIRenderClientConnection(this, null);
            this.mBindLatch = new CountDownLatch(1);
            android.content.Intent intent = new android.content.Intent();
            intent.setComponent(this.componentName);
            this.mBinderRegistered = SystemUIRenderService.this.context.bindServiceAsUser(intent, this.mConnection, 1, UserHandle.SYSTEM);
            if (!this.mBinderRegistered) {
                Slog.e(SystemUIRenderService.TAG, "Bind to " + this.appName + " not possible.");
                return false;
            }
            try {
                this.mBindLatch.await(3L, TimeUnit.SECONDS);
                if (this.mClient != null) {
                    return true;
                }
                Slog.e(SystemUIRenderService.TAG, "Bind to " + this.appName + " failed after timing out.");
                return false;
            } catch (InterruptedException e) {
                Slog.e(SystemUIRenderService.TAG, "Bind to " + this.appName + " interrupted.", e);
                Thread.currentThread().interrupt();
                return false;
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void releaseBinder() {
            this.mExecutorService.schedule(new Runnable() { // from class: oculus.internal.SystemUIRenderService.ClientInfo.2
                @Override // java.lang.Runnable
                public void run() {
                    if (ClientInfo.this.mPendingRequestCount.decrementAndGet() == 0) {
                        if (ClientInfo.this.mBinderRegistered) {
                            SystemUIRenderService.this.context.unbindService(ClientInfo.this.mConnection);
                            ClientInfo.this.mBinderRegistered = false;
                        }
                        ClientInfo.this.mConnection = null;
                        ClientInfo.this.mBindLatch = null;
                        ClientInfo.this.mClient = null;
                    }
                }
            }, Vr2dDisplayResolverService.RESOLVE_DISPLAY_TIMEOUT, TimeUnit.MILLISECONDS);
        }

        private class SystemUIRenderClientConnection implements ServiceConnection {
            private SystemUIRenderClientConnection() {
            }

            /* synthetic */ SystemUIRenderClientConnection(ClientInfo clientInfo, AnonymousClass1 anonymousClass1) {
                this();
            }

            @Override // android.content.ServiceConnection
            public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                ClientInfo.this.mClient = ISystemUIRenderClient.Stub.asInterface(iBinder);
                if (ClientInfo.this.mBindLatch != null) {
                    ClientInfo.this.mBindLatch.countDown();
                }
            }

            @Override // android.content.ServiceConnection
            public void onServiceDisconnected(ComponentName componentName) {
            }
        }
    }
}

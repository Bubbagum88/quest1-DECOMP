package com.oculus.os;

import android.app.Service;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import java.util.List;
import oculus.internal.Constants;
import oculus.internal.systemuirender.ISystemUIRenderCallback;
import oculus.internal.systemuirender.ISystemUIRenderClient;
import oculus.internal.systemuirender.ISystemUIRenderService;

/* loaded from: classes.dex */
public abstract class SystemUIRenderClientService extends Service {
    private static final String TAG = SystemUIRenderClientService.class.getSimpleName();
    private RenderCommand mPendingCommand = null;
    private final String appName = getAppName();

    public abstract String getAppName();

    public abstract void renderSystemUI(RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload);

    public static void register(Context context, Class<? extends SystemUIRenderClientService> cls, String str, List<RenderCommandTypes> list) {
        ISystemUIRenderService asInterface = ISystemUIRenderService.Stub.asInterface(ServiceManager.getService(Constants.SYSTEM_UI_RENDER_SERVICE));
        if (asInterface == null) {
            Log.e(TAG, "ISystemUIRenderService is not running! Has it been brought up on this device?");
            return;
        }
        ComponentName componentName = new ComponentName(context, cls);
        try {
            Log.d(TAG, "Registering " + str + " with ISystemUIRenderService");
            asInterface.registerClient(componentName, str, list);
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to register " + str, e);
        }
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return new SystemUIRenderClientBinder();
    }

    protected void handleInteraction(RenderCommandInteractions renderCommandInteractions) {
        Log.v(TAG, "handleInteraction called from " + this.appName);
        RenderCommand renderCommand = this.mPendingCommand;
        if (renderCommand != null) {
            renderCommand.handleInteraction(renderCommandInteractions);
            this.mPendingCommand = null;
            return;
        }
        Log.w(TAG, "handleInteraction called with " + renderCommandInteractions + " after command was cancelled");
    }

    private class SystemUIRenderClientBinder extends ISystemUIRenderClient.Stub {
        private SystemUIRenderClientBinder() {
        }

        @Override // oculus.internal.systemuirender.ISystemUIRenderClient
        public void renderSystemUI(ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) {
            Log.v(SystemUIRenderClientService.TAG, "renderSystemUI called from " + SystemUIRenderClientService.this.appName);
            RenderCommand renderCommand = SystemUIRenderClientService.this.mPendingCommand;
            if (renderCommand != null) {
                Log.w(SystemUIRenderClientService.TAG, "renderSystemUI called prior to completion of prior render command. Cancelling " + renderCommand.type);
                renderCommand.handleInteraction(RenderCommandInteractions.CANCEL);
            }
            SystemUIRenderClientService systemUIRenderClientService = SystemUIRenderClientService.this;
            systemUIRenderClientService.mPendingCommand = systemUIRenderClientService.new RenderCommand(iSystemUIRenderCallback, renderCommandTypes, renderCommandPayload);
            SystemUIRenderClientService.this.renderSystemUI(renderCommandTypes, renderCommandPayload);
        }
    }

    private class RenderCommand {
        private final ISystemUIRenderCallback callback;
        private final RenderCommandPayload payload;
        private final RenderCommandTypes type;

        public RenderCommand(ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) {
            this.callback = iSystemUIRenderCallback;
            this.payload = renderCommandPayload;
            this.type = renderCommandTypes;
        }

        public void handleInteraction(RenderCommandInteractions renderCommandInteractions) {
            try {
                this.callback.handleInteraction(renderCommandInteractions);
            } catch (RemoteException e) {
                Log.e(SystemUIRenderClientService.TAG, "RemoteException encountered during handleInteraction callback execution", e);
            }
        }
    }
}

package oculus.internal;

import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Slog;
import com.oculus.os.RenderCommandInteractions;
import com.oculus.os.RenderCommandTypes;
import oculus.internal.systemuirender.ISystemUIRenderCallback;
import oculus.internal.systemuirender.ISystemUIRenderService;

/* loaded from: classes.dex */
public final class SystemUIRenderController {
    private static final boolean DEBUG = false;
    private static SystemUIRenderController INSTANCE = null;
    private static final String TAG = "SystemUIRenderController";

    private SystemUIRenderController() {
    }

    public static SystemUIRenderController getInstance() {
        if (INSTANCE == null) {
            INSTANCE = new SystemUIRenderController();
        }
        return INSTANCE;
    }

    public boolean executeCommand(final SystemUIRenderCommand systemUIRenderCommand) {
        if (!canExecuteCommand(systemUIRenderCommand.getType())) {
            return false;
        }
        try {
            return getRenderService().executeRenderCommand(new ISystemUIRenderCallback.Stub() { // from class: oculus.internal.SystemUIRenderController.1
                @Override // oculus.internal.systemuirender.ISystemUIRenderCallback
                public void handleInteraction(RenderCommandInteractions renderCommandInteractions) throws RemoteException {
                    if (renderCommandInteractions != null && systemUIRenderCommand.getActionHandler() != null) {
                        systemUIRenderCommand.getActionHandler().onInteractionReceived(renderCommandInteractions);
                    }
                }
            }, systemUIRenderCommand.getType(), systemUIRenderCommand.getPayload());
        } catch (RemoteException e) {
            Slog.e(TAG, "RemoteException encountered during executeRenderCommand", e);
            return false;
        }
    }

    public boolean isAppErrorSupported() {
        return canExecuteCommand(RenderCommandTypes.APP_ERROR);
    }

    public boolean isAppNotRespondingSupported() {
        return canExecuteCommand(RenderCommandTypes.APP_NOT_RESPONDING);
    }

    public boolean isRequestPermissionsSupported() {
        return canExecuteCommand(RenderCommandTypes.REQUEST_PERMISSION);
    }

    public boolean isRestartShutdownInProgressSupported() {
        return canExecuteCommand(RenderCommandTypes.RESTART_SHUTDOWN_IN_PROGRESS);
    }

    public boolean isRestartShutdownSupported() {
        return canExecuteCommand(RenderCommandTypes.RESTART_SHUTDOWN);
    }

    public boolean canExecuteCommand(RenderCommandTypes renderCommandTypes) {
        ISystemUIRenderService renderService = getRenderService();
        if (renderService == null) {
            return false;
        }
        try {
            return renderService.canExecuteCommand(renderCommandTypes);
        } catch (RemoteException e) {
            Slog.e(TAG, "RemoteException encountered during canExecuteCommand", e);
            return false;
        }
    }

    private ISystemUIRenderService getRenderService() {
        return ISystemUIRenderService.Stub.asInterface(ServiceManager.getService(Constants.SYSTEM_UI_RENDER_SERVICE));
    }
}

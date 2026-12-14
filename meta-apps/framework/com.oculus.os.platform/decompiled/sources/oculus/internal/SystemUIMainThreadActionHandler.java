package oculus.internal;

import android.os.Handler;
import android.os.Looper;
import com.oculus.os.RenderCommandInteractions;
import oculus.internal.SystemUIRenderCommand;

/* loaded from: classes.dex */
public abstract class SystemUIMainThreadActionHandler implements SystemUIRenderCommand.ActionHandler {
    private final Handler mainHandler = new Handler(Looper.getMainLooper());

    public abstract void onInteractionReceivedMainThread(RenderCommandInteractions renderCommandInteractions);

    @Override // oculus.internal.SystemUIRenderCommand.ActionHandler
    public void onInteractionReceived(final RenderCommandInteractions renderCommandInteractions) {
        this.mainHandler.post(new Runnable() { // from class: oculus.internal.SystemUIMainThreadActionHandler.1
            @Override // java.lang.Runnable
            public void run() {
                SystemUIMainThreadActionHandler.this.onInteractionReceivedMainThread(renderCommandInteractions);
            }
        });
    }
}

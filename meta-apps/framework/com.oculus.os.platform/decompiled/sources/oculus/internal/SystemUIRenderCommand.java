package oculus.internal;

import com.oculus.os.RenderCommandInteractions;
import com.oculus.os.RenderCommandPayload;
import com.oculus.os.RenderCommandTypes;

/* loaded from: classes.dex */
public class SystemUIRenderCommand {
    private final ActionHandler actionHandler;
    private final RenderCommandPayload renderCommandPayload;
    private final RenderCommandTypes renderCommandType;

    public interface ActionHandler {
        void onInteractionReceived(RenderCommandInteractions renderCommandInteractions);
    }

    public SystemUIRenderCommand(ActionHandler actionHandler, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) {
        this.actionHandler = actionHandler;
        this.renderCommandPayload = renderCommandPayload;
        this.renderCommandType = renderCommandTypes;
    }

    ActionHandler getActionHandler() {
        return this.actionHandler;
    }

    RenderCommandPayload getPayload() {
        return this.renderCommandPayload;
    }

    RenderCommandTypes getType() {
        return this.renderCommandType;
    }
}

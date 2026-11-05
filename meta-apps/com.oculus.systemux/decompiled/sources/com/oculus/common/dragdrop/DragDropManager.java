package com.oculus.common.dragdrop;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Iterator;

/* loaded from: classes.dex */
public class DragDropManager {
    private static final String TAG = LoggingUtil.tag(DragDropManager.class);
    private DragIPCState mDragIPCState = DragIPCState.NoAction;

    @Nullable
    private DragConfiguration mCurrentDragConfiguration = null;

    private enum DragIPCState {
        NoAction,
        Start
    }

    public void startDrag(DragConfiguration dragConfiguration) {
        this.mCurrentDragConfiguration = dragConfiguration;
        this.mDragIPCState = DragIPCState.Start;
    }

    public String getDragIPC() {
        String str = this.mDragIPCState == DragIPCState.Start ? String.format("drag start %s", this.mCurrentDragConfiguration.getDragConfigurationJsonString()) : null;
        this.mDragIPCState = DragIPCState.NoAction;
        return str;
    }

    public boolean handleDragEvent(String str) {
        if (this.mCurrentDragConfiguration == null) {
            throw new RuntimeException("Drag event provided for null drag configuration.");
        }
        DragEvent dragEventFromJson = DragEvent.fromJson(str);
        Iterator<DragData> it = dragEventFromJson.getData().iterator();
        while (it.hasNext()) {
            DragDataType type = it.next().getType();
            if (type != DragDataType.Custom) {
                throw new RuntimeException("Unhandled drag data type: " + type.toString());
            }
        }
        DragEventHandler customDragEventHandler = this.mCurrentDragConfiguration.getCustomDragEventHandler();
        if (customDragEventHandler == null) {
            Log.w(TAG, "No handler specified for custom drag event.");
        }
        return customDragEventHandler != null && customDragEventHandler.handleDragEvent(dragEventFromJson);
    }

    public boolean handleDragStateEvent(String str) {
        if (this.mCurrentDragConfiguration == null) {
            throw new RuntimeException("Drag state event provided for null drag configuration.");
        }
        DragStateEvent dragStateEventFromJson = DragStateEvent.fromJson(str);
        DragStateEventHandler dragStateEventHandler = this.mCurrentDragConfiguration.getDragStateEventHandler();
        if (dragStateEventHandler != null) {
            dragStateEventHandler.handleDragStateEvent(dragStateEventFromJson);
        }
        DragStateEventAction action = dragStateEventFromJson.getAction();
        int i = AnonymousClass1.$SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[action.ordinal()];
        if (i == 1 || i == 2) {
            this.mCurrentDragConfiguration = null;
            return true;
        }
        throw new RuntimeException("Unhandled drag state event action: " + action.toString());
    }

    /* renamed from: com.oculus.common.dragdrop.DragDropManager$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction = new int[DragStateEventAction.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.CANCEL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.DROP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }
}

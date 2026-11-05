package com.oculus.common.dragdrop;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DragStateEvent {
    public static final String DRAG_STATE_EVENT_ACTION_KEY = "action";
    private final DragStateEventAction mDragStateEventAction;

    public static DragStateEvent fromJson(String str) {
        try {
            String string = new JSONObject(str).getString("action");
            DragStateEventAction dragStateEventAction = DragStateEventAction.getDragStateEventAction(string);
            if (dragStateEventAction == null) {
                throw new RuntimeException(String.format(Locale.ROOT, "Drag state event action \"%s\" not recognized.", string));
            }
            return new DragStateEvent(dragStateEventAction);
        } catch (JSONException e) {
            throw new RuntimeException("Invalid drag state event JSON.", e);
        }
    }

    private DragStateEvent(DragStateEventAction dragStateEventAction) {
        this.mDragStateEventAction = dragStateEventAction;
    }

    public DragStateEventAction getAction() {
        return this.mDragStateEventAction;
    }
}

package com.oculus.common.dragdrop;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum DragStateEventAction {
    CANCEL("cancel"),
    DROP("drop");

    private final String mIpcString;

    DragStateEventAction(String str) {
        this.mIpcString = str;
    }

    @Nullable
    public static DragStateEventAction getDragStateEventAction(String str) {
        for (DragStateEventAction dragStateEventAction : values()) {
            if (dragStateEventAction.mIpcString.equals(str)) {
                return dragStateEventAction;
            }
        }
        return null;
    }
}

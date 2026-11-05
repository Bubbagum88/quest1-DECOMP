package com.oculus.common.dragdrop;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum DragEventAction {
    Drop("drop"),
    Enter("enter"),
    Exit("exit"),
    Move("move");

    private final String mIPCString;

    DragEventAction(String str) {
        this.mIPCString = str;
    }

    /* renamed from: com.oculus.common.dragdrop.DragEventAction$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragEventAction = new int[DragEventAction.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Drop.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Enter.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Move.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Exit.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public boolean supportsDragEventLocation() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$common$dragdrop$DragEventAction[ordinal()];
        return i == 1 || i == 2 || i == 3;
    }

    @Nullable
    public static DragEventAction getDragEventAction(String str) {
        for (DragEventAction dragEventAction : values()) {
            if (dragEventAction.mIPCString.equals(str)) {
                return dragEventAction;
            }
        }
        return null;
    }
}

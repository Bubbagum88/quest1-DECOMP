package com.oculus.vrshell.panels;

/* loaded from: classes2.dex */
public enum PanelButton {
    A(1),
    B(2),
    X(4),
    Y(8),
    BACK(32),
    RIGHT_TRIGGER(256),
    TOUCH(4194304),
    REMOTE_TOUCH(2147483648L),
    REMOTE_CLICK(8589934592L),
    REMOTE_TRIGGER(17179869184L),
    HOME(34359738368L),
    JOYSTICK_MOVE(68719476736L);

    public static final long ANY_ACTION_FLAGS;
    public static final long ANY_BACK_FLAGS;
    public static final long ANY_CLICK_OR_TRIGGER_FLAGS;
    public final long flagValue;

    static {
        PanelButton panelButton = A;
        PanelButton panelButton2 = B;
        PanelButton panelButton3 = X;
        PanelButton panelButton4 = Y;
        PanelButton panelButton5 = BACK;
        PanelButton panelButton6 = RIGHT_TRIGGER;
        PanelButton panelButton7 = TOUCH;
        PanelButton panelButton8 = REMOTE_CLICK;
        PanelButton panelButton9 = REMOTE_TRIGGER;
        ANY_BACK_FLAGS = panelButton2.getFlagValue() | panelButton5.getFlagValue() | panelButton4.getFlagValue();
        long flagValue = panelButton9.getFlagValue() | panelButton6.getFlagValue() | panelButton8.getFlagValue() | panelButton.getFlagValue() | panelButton3.getFlagValue();
        ANY_CLICK_OR_TRIGGER_FLAGS = flagValue;
        ANY_ACTION_FLAGS = flagValue | panelButton7.getFlagValue();
    }

    public static long getAnyActionFlagValue() {
        return ANY_ACTION_FLAGS;
    }

    public static long getAnyBackFlagValue() {
        return ANY_BACK_FLAGS;
    }

    public static long getClickOrTriggerFlagValue() {
        return ANY_CLICK_OR_TRIGGER_FLAGS;
    }

    public long getFlagValue() {
        return this.flagValue;
    }

    PanelButton(long j) {
        this.flagValue = j;
    }
}

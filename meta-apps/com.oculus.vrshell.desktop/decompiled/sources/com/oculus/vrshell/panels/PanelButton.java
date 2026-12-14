package com.oculus.vrshell.panels;

/* loaded from: classes.dex */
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
    public static final long ANY_CLICK_OR_TRIGGER_FLAGS;
    private final long flagValue;
    public static final long ANY_BACK_FLAGS = (BACK.getFlagValue() | B.getFlagValue()) | Y.getFlagValue();

    static {
        long flagValue = REMOTE_TRIGGER.getFlagValue() | RIGHT_TRIGGER.getFlagValue() | REMOTE_CLICK.getFlagValue() | A.getFlagValue() | X.getFlagValue();
        ANY_CLICK_OR_TRIGGER_FLAGS = flagValue;
        ANY_ACTION_FLAGS = flagValue | TOUCH.getFlagValue();
    }

    PanelButton(long j) {
        this.flagValue = j;
    }

    public final long getFlagValue() {
        return this.flagValue;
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
}

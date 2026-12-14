package X;

/* renamed from: X.0gq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC06560gq implements InterfaceC01770Dz {
    WAKE_WORD_AUDIO_FRAME_SUBMITTED(0),
    WAKE_WORD_AUDIO_FRAME_RECEIVED(1),
    WAKE_WORD_DETECTED(2),
    DOUBLE_TAP(3),
    QUICK_SETTINGS_BUTTON(4),
    HANDS_QUICK_MENU(5),
    ASSISTANT_INTENT_SUBMITTED(6),
    ASSISTANT_INTENT_RECEIVED(7),
    VRSHELL_INTENT_SUBMITTED(8),
    VRSHELL_INTENT_RECEIVED(9),
    ASSINSTANT_DISPLAYED(10),
    WAKE_EARCON_PLAYED(11);

    public final long mValue;

    @Override // X.InterfaceC01770Dz
    public Long getValue() {
        return Long.valueOf(this.mValue);
    }

    EnumC06560gq(long j) {
        this.mValue = j;
    }
}

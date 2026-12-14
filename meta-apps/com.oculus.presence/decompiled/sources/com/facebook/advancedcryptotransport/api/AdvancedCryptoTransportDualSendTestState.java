package com.facebook.advancedcryptotransport.api;

/* loaded from: classes2.dex */
public enum AdvancedCryptoTransportDualSendTestState {
    UNKNOWN(0),
    DISABLED(1),
    ENABLED_DROP_AFTER_DECRYPTION(2),
    ENABLED_WRITE_TO_MSYS_DB(3),
    ENABLED_WRITE_TO_MSYS_DB_XAPP(4),
    ENABLED_GROUP(8),
    ENABLED_ONE_TO_ONE_AND_GROUP(12);

    public final int value;

    public final int getValue() {
        return this.value;
    }

    AdvancedCryptoTransportDualSendTestState(int i) {
        this.value = i;
    }
}

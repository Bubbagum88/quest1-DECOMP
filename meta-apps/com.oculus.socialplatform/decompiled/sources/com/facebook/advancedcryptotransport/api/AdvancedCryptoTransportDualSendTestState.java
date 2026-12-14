package com.facebook.advancedcryptotransport.api;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\n\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0005\u001a\u00020\u0003R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000j\u0002\b\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\f¨\u0006\r"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportDualSendTestState;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "UNKNOWN", "DISABLED", "ENABLED_DROP_AFTER_DECRYPTION", "ENABLED_WRITE_TO_MSYS_DB", "ENABLED_WRITE_TO_MSYS_DB_XAPP", "ENABLED_GROUP", "ENABLED_ONE_TO_ONE_AND_GROUP", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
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

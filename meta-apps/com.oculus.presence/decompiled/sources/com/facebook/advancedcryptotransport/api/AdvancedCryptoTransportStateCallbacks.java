package com.facebook.advancedcryptotransport.api;

/* loaded from: classes2.dex */
public interface AdvancedCryptoTransportStateCallbacks {

    public final class DefaultImpls {
        public static void clientExpirationNotification(AdvancedCryptoTransportStateCallbacks advancedCryptoTransportStateCallbacks, long j) {
        }

        public static void loginFailureDeviceTooOld(AdvancedCryptoTransportStateCallbacks advancedCryptoTransportStateCallbacks) {
        }
    }

    void clientExpirationNotification(long j);

    void connected();

    void connecting();

    void deviceIsExpiredOrRemovedFromServer();

    void disconnected();

    void loginFailureDeviceTooOld();
}

package com.facebook.advancedcryptotransport.api;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0006\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016J\b\u0010\u0006\u001a\u00020\u0003H&J\b\u0010\u0007\u001a\u00020\u0003H&J\b\u0010\b\u001a\u00020\u0003H&J\b\u0010\t\u001a\u00020\u0003H&J\b\u0010\n\u001a\u00020\u0003H\u0016¨\u0006\u000b"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportStateCallbacks;", "", "clientExpirationNotification", "", "clientExpirationTimestamp", "", "connected", "connecting", "deviceIsExpiredOrRemovedFromServer", "disconnected", "loginFailureDeviceTooOld", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface AdvancedCryptoTransportStateCallbacks {

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static void clientExpirationNotification(@NotNull AdvancedCryptoTransportStateCallbacks advancedCryptoTransportStateCallbacks, long j) {
        }

        public static void loginFailureDeviceTooOld(@NotNull AdvancedCryptoTransportStateCallbacks advancedCryptoTransportStateCallbacks) {
        }
    }

    void clientExpirationNotification(long clientExpirationTimestamp);

    void connected();

    void connecting();

    void deviceIsExpiredOrRemovedFromServer();

    void disconnected();

    void loginFailureDeviceTooOld();
}

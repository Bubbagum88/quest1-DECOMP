package com.oculus.backuptransportservice;

import com.oculus.backuptransportservice.crypto.PinManager;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.transport.OculusBackupTransport;

/* loaded from: classes.dex */
public interface BackupTransportServiceRootComponent {
    OculusBackupTransport getOculusBackupTransport();

    PinManager getPinManager();

    SettingsService getSettingsService();
}

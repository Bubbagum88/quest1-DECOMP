package com.oculus.backuptransportservice.plugins.backup;

import java.io.IOException;

/* loaded from: classes.dex */
public interface BackupPlugin {
    void initializeDevice(Long l) throws IOException;

    void startNewRestoreSet() throws IOException;
}

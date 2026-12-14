package com.oculus.backuptransportservice.plugins.backup;

import android.content.pm.PackageInfo;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.transport.backup.full.FullBackupOutputStream;
import java.io.IOException;

/* loaded from: classes.dex */
public interface FullBackupPlugin {
    void clearBackupData(PackageInfo packageInfo) throws IOException;

    long getAvailableSpace();

    FullBackupOutputStream getOutputStream(PackageInfo packageInfo) throws IOException;

    long getQuota();

    void packageFinished(PackageInfo packageInfo) throws IOException, TransportFailedException;
}

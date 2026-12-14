package com.oculus.backuptransportservice.plugins.backup;

import android.content.pm.PackageInfo;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.transport.backup.kv.KvOperation;
import java.io.IOException;
import java.io.OutputStream;

/* loaded from: classes.dex */
public interface KvBackupPlugin {
    void clearBackupData(PackageInfo packageInfo) throws IOException;

    void deleteKvEntry(PackageInfo packageInfo, KvOperation kvOperation) throws IOException;

    long getAvailableSpace();

    OutputStream getOutputStreamFor(PackageInfo packageInfo, KvOperation kvOperation) throws IOException;

    long getQuota();

    boolean hasDataForPackage(PackageInfo packageInfo) throws IOException;

    void packageFinished(PackageInfo packageInfo) throws IOException, TransportFailedException;
}

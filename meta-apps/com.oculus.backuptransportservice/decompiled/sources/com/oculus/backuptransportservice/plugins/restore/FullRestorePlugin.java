package com.oculus.backuptransportservice.plugins.restore;

import android.content.pm.PackageInfo;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes.dex */
public interface FullRestorePlugin {
    InputStream getInputStreamForPackage(Long l, PackageInfo packageInfo) throws IOException;

    long getQuota();

    boolean hasDataForPackage(Long l, PackageInfo packageInfo) throws TransportFailedException;
}

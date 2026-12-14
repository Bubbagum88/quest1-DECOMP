package com.oculus.backuptransportservice.plugins.restore;

import android.content.pm.PackageInfo;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import java.io.IOException;
import java.io.InputStream;
import java.util.List;

/* loaded from: classes.dex */
public interface KvRestorePlugin {
    InputStream getInputStreamForKey(Long l, PackageInfo packageInfo, String str) throws IOException;

    long getQuota();

    boolean hasDataForPackage(Long l, PackageInfo packageInfo) throws TransportFailedException;

    List<String> listKeys(Long l, PackageInfo packageInfo) throws IOException;
}

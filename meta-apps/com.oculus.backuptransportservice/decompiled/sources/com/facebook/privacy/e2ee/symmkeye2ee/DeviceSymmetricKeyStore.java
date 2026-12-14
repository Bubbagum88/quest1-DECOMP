package com.facebook.privacy.e2ee.symmkeye2ee;

import com.facebook.privacy.e2ee.DeviceSymmetricKey;
import java.util.List;

/* loaded from: classes.dex */
public interface DeviceSymmetricKeyStore {
    void addSymmKey(DeviceSymmetricKey deviceSymmetricKey);

    void clearAllSymmetricKeys();

    void clearSymmKey(String str);

    void clearSymmKeysOlderThan(long j);

    int getLatestStorageUpdateTimestampSec();

    int getSize();

    DeviceSymmetricKey getSymmetricKey(String str);

    List<DeviceSymmetricKey> getSymmetricKeys();

    void storeSymmetricKeys(List<DeviceSymmetricKey> list);
}

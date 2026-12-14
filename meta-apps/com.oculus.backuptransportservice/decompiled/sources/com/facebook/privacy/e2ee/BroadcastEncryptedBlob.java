package com.facebook.privacy.e2ee;

import com.facebook.privacy.aptcrypto.SKEVersion;
import com.facebook.privacy.e2ee.EncryptedDEK;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class BroadcastEncryptedBlob {
    private final List<EncryptedDEK> mEncryptedDEKs;
    private final byte[] mEncryptedData;
    private final SKEVersion mSKEVersion;

    public BroadcastEncryptedBlob(SKEVersion sKEVersion, byte[] bArr, List<EncryptedDEK> list) {
        this.mSKEVersion = sKEVersion;
        this.mEncryptedData = bArr;
        this.mEncryptedDEKs = list;
    }

    public SKEVersion getSKEVersion() {
        return this.mSKEVersion;
    }

    public byte[] getEncryptedData() {
        return this.mEncryptedData;
    }

    public List<EncryptedDEK> getEncryptedDEKs() {
        return Collections.unmodifiableList(this.mEncryptedDEKs);
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || BroadcastEncryptedBlob.class != obj.getClass()) {
            return false;
        }
        BroadcastEncryptedBlob broadcastEncryptedBlob = (BroadcastEncryptedBlob) obj;
        if (this.mSKEVersion != broadcastEncryptedBlob.mSKEVersion || !Arrays.equals(this.mEncryptedData, broadcastEncryptedBlob.mEncryptedData)) {
            return false;
        }
        Collections.sort(this.mEncryptedDEKs, new EncryptedDEK.EncryptedDEKComparator());
        Collections.sort(broadcastEncryptedBlob.mEncryptedDEKs, new EncryptedDEK.EncryptedDEKComparator());
        return this.mEncryptedDEKs.equals(broadcastEncryptedBlob.mEncryptedDEKs);
    }

    public int hashCode() {
        return (((this.mSKEVersion.hashCode() * 31) + Arrays.hashCode(this.mEncryptedData)) * 31) + this.mEncryptedDEKs.hashCode();
    }
}

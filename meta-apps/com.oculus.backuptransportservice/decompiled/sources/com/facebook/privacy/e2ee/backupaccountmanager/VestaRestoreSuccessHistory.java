package com.facebook.privacy.e2ee.backupaccountmanager;

import com.facebook.privacy.e2ee.backupaccountmanager.VestaRestoreSuccessHistoryItem;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class VestaRestoreSuccessHistory {
    private final byte[] mIslandEd25519Pub;
    private final byte[] mRegistrationIdentifier;
    private final long mRegistrationTimestamp;
    private final byte[] mResponseSignature;
    private final short mRestoreSuccessCounter;
    private final List<VestaRestoreSuccessHistoryItem> mRestoreSuccessHistoryItems;

    public VestaRestoreSuccessHistory(short s, List<VestaRestoreSuccessHistoryItem> list, byte[] bArr, byte[] bArr2, long j, byte[] bArr3) {
        this.mRestoreSuccessCounter = s;
        this.mRestoreSuccessHistoryItems = list;
        this.mResponseSignature = bArr;
        this.mRegistrationIdentifier = bArr2;
        this.mRegistrationTimestamp = j;
        this.mIslandEd25519Pub = bArr3;
    }

    public short getRestoreSuccessCounter() {
        return this.mRestoreSuccessCounter;
    }

    public List<VestaRestoreSuccessHistoryItem> getRestoreSuccessHistoryItems() {
        return this.mRestoreSuccessHistoryItems;
    }

    public byte[] getResponseSignature() {
        return this.mResponseSignature;
    }

    public byte[] getRegistrationIdentifier() {
        return this.mRegistrationIdentifier;
    }

    public long getRegistrationTimestamp() {
        return this.mRegistrationTimestamp;
    }

    public byte[] getIslandEd25519Pub() {
        return this.mIslandEd25519Pub;
    }

    public long[] getRestoreTimestamps() {
        long[] jArr = new long[this.mRestoreSuccessHistoryItems.size()];
        for (int i = 0; i < this.mRestoreSuccessHistoryItems.size(); i++) {
            jArr[i] = this.mRestoreSuccessHistoryItems.get(i).getTimestamp();
        }
        return jArr;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || VestaRestoreSuccessHistory.class != obj.getClass()) {
            return false;
        }
        VestaRestoreSuccessHistory vestaRestoreSuccessHistory = (VestaRestoreSuccessHistory) obj;
        Collections.sort(this.mRestoreSuccessHistoryItems, new VestaRestoreSuccessHistoryItem.VestaRestoreSuccessHistoryItemComparator());
        Collections.sort(vestaRestoreSuccessHistory.mRestoreSuccessHistoryItems, new VestaRestoreSuccessHistoryItem.VestaRestoreSuccessHistoryItemComparator());
        return this.mRestoreSuccessCounter == vestaRestoreSuccessHistory.mRestoreSuccessCounter && this.mRestoreSuccessHistoryItems.equals(vestaRestoreSuccessHistory.mRestoreSuccessHistoryItems) && Arrays.equals(this.mResponseSignature, vestaRestoreSuccessHistory.mResponseSignature) && Arrays.equals(this.mRegistrationIdentifier, vestaRestoreSuccessHistory.mRegistrationIdentifier) && this.mRegistrationTimestamp == vestaRestoreSuccessHistory.mRegistrationTimestamp && Arrays.equals(this.mIslandEd25519Pub, vestaRestoreSuccessHistory.mIslandEd25519Pub);
    }

    public int hashCode() {
        return (((((((((this.mRestoreSuccessCounter * 31) + this.mRestoreSuccessHistoryItems.hashCode()) * 31) + Arrays.hashCode(this.mResponseSignature)) * 31) + Arrays.hashCode(this.mRegistrationIdentifier)) * 31) + Long.valueOf(this.mRegistrationTimestamp).hashCode()) * 31) + Arrays.hashCode(this.mIslandEd25519Pub);
    }
}

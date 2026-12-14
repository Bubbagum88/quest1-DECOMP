package com.facebook.privacy.e2ee.backupaccountmanager;

import java.util.Comparator;

/* loaded from: classes.dex */
public class VestaRestoreSuccessHistoryItem {
    private final long mTimestamp;

    public VestaRestoreSuccessHistoryItem(long j) {
        this.mTimestamp = j;
    }

    public long getTimestamp() {
        return this.mTimestamp;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        return obj != null && VestaRestoreSuccessHistoryItem.class == obj.getClass() && this.mTimestamp == ((VestaRestoreSuccessHistoryItem) obj).mTimestamp;
    }

    public int hashCode() {
        return Long.valueOf(this.mTimestamp).hashCode();
    }

    public static class VestaRestoreSuccessHistoryItemComparator implements Comparator<VestaRestoreSuccessHistoryItem> {
        @Override // java.util.Comparator
        public final int compare(VestaRestoreSuccessHistoryItem vestaRestoreSuccessHistoryItem, VestaRestoreSuccessHistoryItem vestaRestoreSuccessHistoryItem2) {
            return Integer.compare(vestaRestoreSuccessHistoryItem.hashCode(), vestaRestoreSuccessHistoryItem2.hashCode());
        }
    }
}

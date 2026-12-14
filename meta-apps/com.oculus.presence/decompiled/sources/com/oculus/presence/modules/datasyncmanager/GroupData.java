package com.oculus.presence.modules.datasyncmanager;

/* loaded from: classes2.dex */
public class GroupData {
    public final long mTimestamp;
    public final String mValue;

    public final boolean equals(Object obj) {
        if (obj != null && (obj instanceof GroupData)) {
            GroupData groupData = (GroupData) obj;
            if (groupData.mTimestamp == this.mTimestamp && groupData.mValue.equals(this.mValue)) {
                return true;
            }
        }
        return false;
    }

    public GroupData(String str, long j) {
        this.mValue = str;
        this.mTimestamp = j;
    }
}

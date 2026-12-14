package com.facebook.papaya.store;

import X.EnumC10640st;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import java.util.Map;

/* loaded from: classes2.dex */
public final class Record {
    public final long mId;
    public final String mName;
    public final ImmutableMap mPropertyMap;
    public final long mTimestamp;

    public Map getMappedLong(long j) {
        Property property = (Property) this.mPropertyMap.get(Long.valueOf(j));
        return (property == null || property.mType != EnumC10640st.MAPPED_INT) ? RegularImmutableMap.A03 : (Map) property.mValue;
    }

    public Map getMappedString(long j) {
        Property property = (Property) this.mPropertyMap.get(Long.valueOf(j));
        return (property == null || property.mType != EnumC10640st.MAPPED_STRING) ? RegularImmutableMap.A03 : (Map) property.mValue;
    }

    public Record(String str, long j, ImmutableMap immutableMap, long j2) {
        this.mName = str;
        this.mId = j;
        this.mPropertyMap = immutableMap;
        this.mTimestamp = j2;
    }
}

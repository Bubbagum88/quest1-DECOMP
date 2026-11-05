package com.oculus.extras;

import com.google.common.base.Objects;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import java.util.SortedMap;

/* loaded from: classes2.dex */
public class Extras {
    public final ImmutableMap<String, String> mData;

    public final boolean equals(Object obj) {
        if (obj == null || !(obj instanceof Extras)) {
            return false;
        }
        return Objects.equal(this.mData, ((Extras) obj).mData);
    }

    public final long A00(String str, long j) {
        if (this.mData.containsKey(str)) {
            try {
                return Long.parseLong(this.mData.get(str));
            } catch (NumberFormatException unused) {
            }
        }
        return j;
    }

    public final String A01(String str, String str2) {
        return this.mData.containsKey(str) ? this.mData.get(str) : str2;
    }

    public final int hashCode() {
        return this.mData.hashCode();
    }

    public String toString() {
        return this.mData.toString();
    }

    public Extras(Map<String, String> map) {
        ImmutableMap<String, String> immutableMapBuild;
        if (!(map instanceof ImmutableMap) || (map instanceof SortedMap)) {
            Set<Map.Entry<String, String>> setEntrySet = map.entrySet();
            ImmutableMap.Builder builder = new ImmutableMap.Builder(setEntrySet instanceof Collection ? setEntrySet.size() : 4);
            builder.A00(setEntrySet);
            immutableMapBuild = builder.build();
        } else {
            immutableMapBuild = (ImmutableMap) map;
        }
        this.mData = immutableMapBuild;
    }

    public Extras() {
        this.mData = RegularImmutableMap.A03;
    }
}

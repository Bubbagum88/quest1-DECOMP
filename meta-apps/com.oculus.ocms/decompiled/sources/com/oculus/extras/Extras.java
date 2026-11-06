package com.oculus.extras;

import com.google.common.base.Objects;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import java.util.Map;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class Extras {
    public final ImmutableMap<String, String> mData;

    public final boolean A03(String str) {
        if (C04780kz.A1Y(this, str)) {
            return Boolean.parseBoolean(this.mData.get(str));
        }
        return false;
    }

    public final boolean equals(Object obj) {
        if (obj == null || !(obj instanceof Extras)) {
            return false;
        }
        return Objects.equal(this.mData, ((Extras) obj).mData);
    }

    public final int hashCode() {
        return this.mData.hashCode();
    }

    public String toString() {
        return this.mData.toString();
    }

    public Extras(Map<String, String> map) {
        this.mData = ImmutableMap.A05(map);
    }

    public final int A00(String str, int i) {
        if (C04780kz.A1Y(this, str)) {
            try {
                return Integer.parseInt(this.mData.get(str));
            } catch (NumberFormatException unused) {
            }
        }
        return i;
    }

    public final long A01(String str, long j) {
        if (C04780kz.A1Y(this, str)) {
            try {
                return Long.parseLong(this.mData.get(str));
            } catch (NumberFormatException unused) {
            }
        }
        return j;
    }

    public final String A02(String str, String str2) {
        return C04780kz.A1Y(this, str) ? this.mData.get(str) : str2;
    }

    public Extras() {
        this.mData = RegularImmutableMap.A03;
    }
}

package com.facebook.profilo.ipc;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0KP;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.profilo.config.ConfigParams;
import com.facebook.redex.IDxCreatorShape8S0000000;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;

/* loaded from: classes.dex */
public final class TraceConfigExtras implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(18);
    public final int A00;
    public final C0KP A01;
    public final TreeMap A02;
    public final TreeMap A03;
    public final TreeMap A04;
    public final TreeMap A05;
    public final TreeMap A06;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final int A00(String str, int i) {
        Number number;
        C0KP c0kp = this.A01;
        if (c0kp != null) {
            return c0kp.optTraceConfigParamInt(this.A00, str, i);
        }
        TreeMap treeMap = this.A06;
        return (treeMap == null || (number = (Number) treeMap.get(str)) == null) ? i : number.intValue();
    }

    public final boolean A01(String str, boolean z) {
        Boolean bool;
        C0KP c0kp = this.A01;
        if (c0kp != null) {
            return c0kp.optTraceConfigParamBool(this.A00, str, z);
        }
        TreeMap treeMap = this.A04;
        return (treeMap == null || (bool = (Boolean) treeMap.get(str)) == null) ? z : bool.booleanValue();
    }

    public final int[] A02(String str) {
        C0KP c0kp = this.A01;
        if (c0kp != null) {
            return c0kp.optTraceConfigParamIntList(this.A00, str);
        }
        TreeMap treeMap = this.A05;
        if (treeMap == null) {
            return null;
        }
        return (int[]) treeMap.get(str);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        C0KP c0kp;
        TreeMap treeMap = this.A06;
        TreeMap treeMap2 = this.A04;
        TreeMap treeMap3 = this.A05;
        TreeMap treeMap4 = this.A02;
        TreeMap treeMap5 = this.A03;
        int i2 = this.A00;
        if (i2 >= 0 && (c0kp = this.A01) != null) {
            ConfigParams traceConfigParams = c0kp.getTraceConfigParams(i2);
            treeMap = traceConfigParams.intParams;
            treeMap2 = traceConfigParams.boolParams;
            treeMap3 = traceConfigParams.intListParams;
        }
        Bundle bundle = new Bundle();
        if (treeMap != null) {
            Iterator A0m = AnonymousClass000.A0m(treeMap);
            while (A0m.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0m);
                bundle.putInt(AnonymousClass000.A0U(A0p), AnonymousClass000.A06(A0p.getValue()));
            }
        }
        parcel.writeBundle(bundle);
        Bundle bundle2 = new Bundle();
        if (treeMap2 != null) {
            Iterator A0m2 = AnonymousClass000.A0m(treeMap2);
            while (A0m2.hasNext()) {
                Map.Entry A0p2 = AnonymousClass000.A0p(A0m2);
                bundle2.putBoolean(AnonymousClass000.A0U(A0p2), AnonymousClass000.A1V(A0p2.getValue()));
            }
        }
        parcel.writeBundle(bundle2);
        Bundle bundle3 = new Bundle();
        if (treeMap3 != null) {
            Iterator A0m3 = AnonymousClass000.A0m(treeMap3);
            while (A0m3.hasNext()) {
                Map.Entry A0p3 = AnonymousClass000.A0p(A0m3);
                bundle3.putIntArray(AnonymousClass000.A0U(A0p3), (int[]) A0p3.getValue());
            }
        }
        parcel.writeBundle(bundle3);
        Bundle bundle4 = new Bundle();
        if (treeMap4 != null) {
            Iterator A0m4 = AnonymousClass000.A0m(treeMap4);
            while (A0m4.hasNext()) {
                Map.Entry A0p4 = AnonymousClass000.A0p(A0m4);
                bundle4.putStringArrayList(AnonymousClass000.A0U(A0p4), (ArrayList) A0p4.getValue());
            }
        }
        parcel.writeBundle(bundle4);
        Bundle bundle5 = new Bundle();
        if (treeMap5 != null) {
            Iterator A0m5 = AnonymousClass000.A0m(treeMap5);
            while (A0m5.hasNext()) {
                Map.Entry A0p5 = AnonymousClass000.A0p(A0m5);
                bundle5.putCharArray(AnonymousClass000.A0U(A0p5), ((String) A0p5.getValue()).toCharArray());
            }
        }
        parcel.writeBundle(bundle5);
    }

    public TraceConfigExtras(C0KP c0kp, int i) {
        this.A01 = c0kp;
        this.A00 = i;
        this.A06 = null;
        this.A05 = null;
        this.A04 = null;
        this.A02 = null;
        this.A03 = null;
    }

    public TraceConfigExtras(Parcel parcel) {
        this.A01 = null;
        this.A00 = -1;
        Class<?> cls = getClass();
        Bundle readBundle = parcel.readBundle(cls.getClassLoader());
        Set<String> keySet = readBundle.keySet();
        if (!keySet.isEmpty()) {
            this.A06 = new TreeMap();
            Iterator<String> it = keySet.iterator();
            while (it.hasNext()) {
                String A0T = AnonymousClass000.A0T(it);
                this.A06.put(A0T, Integer.valueOf(readBundle.getInt(A0T)));
            }
        } else {
            this.A06 = null;
        }
        Bundle readBundle2 = parcel.readBundle(cls.getClassLoader());
        Set<String> keySet2 = readBundle2.keySet();
        if (!keySet2.isEmpty()) {
            this.A04 = new TreeMap();
            Iterator<String> it2 = keySet2.iterator();
            while (it2.hasNext()) {
                String A0T2 = AnonymousClass000.A0T(it2);
                AnonymousClass001.A0d(A0T2, this.A04, readBundle2.getBoolean(A0T2));
            }
        } else {
            this.A04 = null;
        }
        Bundle readBundle3 = parcel.readBundle(cls.getClassLoader());
        Set<String> keySet3 = readBundle3.keySet();
        if (!keySet3.isEmpty()) {
            this.A05 = new TreeMap();
            Iterator<String> it3 = keySet3.iterator();
            while (it3.hasNext()) {
                String A0T3 = AnonymousClass000.A0T(it3);
                this.A05.put(A0T3, readBundle3.getIntArray(A0T3));
            }
        } else {
            this.A05 = null;
        }
        Bundle readBundle4 = parcel.readBundle(cls.getClassLoader());
        Set<String> keySet4 = readBundle4.keySet();
        if (!keySet4.isEmpty()) {
            this.A02 = new TreeMap();
            Iterator<String> it4 = keySet4.iterator();
            while (it4.hasNext()) {
                String A0T4 = AnonymousClass000.A0T(it4);
                this.A02.put(A0T4, readBundle4.getStringArrayList(A0T4));
            }
        } else {
            this.A02 = null;
        }
        Bundle readBundle5 = parcel.readBundle(cls.getClassLoader());
        Set<String> keySet5 = readBundle5.keySet();
        if (!keySet5.isEmpty()) {
            this.A03 = new TreeMap();
            Iterator<String> it5 = keySet5.iterator();
            while (it5.hasNext()) {
                String A0T5 = AnonymousClass000.A0T(it5);
                this.A03.put(A0T5, new String(readBundle5.getCharArray(A0T5)));
            }
            return;
        }
        this.A03 = null;
    }
}

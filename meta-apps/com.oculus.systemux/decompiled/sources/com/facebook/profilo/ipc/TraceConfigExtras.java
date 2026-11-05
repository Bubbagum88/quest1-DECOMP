package com.facebook.profilo.ipc;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.profilo.config.Config;
import com.facebook.profilo.config.ConfigParams;
import java.util.ArrayList;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class TraceConfigExtras implements Parcelable {

    @Nullable
    private final TreeMap<String, Boolean> mBoolParams;

    @Nullable
    private final Config mConfig;

    @Nullable
    private final TreeMap<String, int[]> mIntArrayParams;

    @Nullable
    private final TreeMap<String, Integer> mIntParams;

    @Nullable
    private final TreeMap<String, ArrayList<String>> mStringArrayParams;

    @Nullable
    private final TreeMap<String, String> mStringParams;
    private final int mTraceConfigIdx;
    public static final TraceConfigExtras EMPTY = new TraceConfigExtras(null, null, null, null, null);
    public static final Parcelable.Creator<TraceConfigExtras> CREATOR = new Parcelable.Creator<TraceConfigExtras>() { // from class: com.facebook.profilo.ipc.TraceConfigExtras.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public TraceConfigExtras createFromParcel(Parcel parcel) {
            return new TraceConfigExtras(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public TraceConfigExtras[] newArray(int i) {
            return new TraceConfigExtras[i];
        }
    };

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    TraceConfigExtras(Parcel parcel) {
        this.mConfig = null;
        this.mTraceConfigIdx = -1;
        Bundle bundle = parcel.readBundle(getClass().getClassLoader());
        Set<String> setKeySet = bundle.keySet();
        if (!setKeySet.isEmpty()) {
            this.mIntParams = new TreeMap<>();
            for (String str : setKeySet) {
                this.mIntParams.put(str, Integer.valueOf(bundle.getInt(str)));
            }
        } else {
            this.mIntParams = null;
        }
        Bundle bundle2 = parcel.readBundle(getClass().getClassLoader());
        Set<String> setKeySet2 = bundle2.keySet();
        if (!setKeySet2.isEmpty()) {
            this.mBoolParams = new TreeMap<>();
            for (String str2 : setKeySet2) {
                this.mBoolParams.put(str2, Boolean.valueOf(bundle2.getBoolean(str2)));
            }
        } else {
            this.mBoolParams = null;
        }
        Bundle bundle3 = parcel.readBundle(getClass().getClassLoader());
        Set<String> setKeySet3 = bundle3.keySet();
        if (!setKeySet3.isEmpty()) {
            this.mIntArrayParams = new TreeMap<>();
            for (String str3 : setKeySet3) {
                this.mIntArrayParams.put(str3, bundle3.getIntArray(str3));
            }
        } else {
            this.mIntArrayParams = null;
        }
        Bundle bundle4 = parcel.readBundle(getClass().getClassLoader());
        Set<String> setKeySet4 = bundle4.keySet();
        if (!setKeySet4.isEmpty()) {
            this.mStringArrayParams = new TreeMap<>();
            for (String str4 : setKeySet4) {
                this.mStringArrayParams.put(str4, bundle4.getStringArrayList(str4));
            }
        } else {
            this.mStringArrayParams = null;
        }
        Bundle bundle5 = parcel.readBundle(getClass().getClassLoader());
        Set<String> setKeySet5 = bundle5.keySet();
        if (!setKeySet5.isEmpty()) {
            this.mStringParams = new TreeMap<>();
            for (String str5 : setKeySet5) {
                this.mStringParams.put(str5, new String(bundle5.getCharArray(str5)));
            }
            return;
        }
        this.mStringParams = null;
    }

    public TraceConfigExtras(Config config, int i) {
        this.mConfig = config;
        this.mTraceConfigIdx = i;
        this.mIntParams = null;
        this.mIntArrayParams = null;
        this.mBoolParams = null;
        this.mStringArrayParams = null;
        this.mStringParams = null;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        Config config;
        TreeMap<String, Integer> treeMap = this.mIntParams;
        TreeMap<String, Boolean> treeMap2 = this.mBoolParams;
        TreeMap<String, int[]> treeMap3 = this.mIntArrayParams;
        TreeMap<String, ArrayList<String>> treeMap4 = this.mStringArrayParams;
        TreeMap<String, String> treeMap5 = this.mStringParams;
        int i2 = this.mTraceConfigIdx;
        if (i2 >= 0 && (config = this.mConfig) != null) {
            ConfigParams traceConfigParams = config.getTraceConfigParams(i2);
            TreeMap<String, Integer> treeMap6 = traceConfigParams.intParams;
            TreeMap<String, Boolean> treeMap7 = traceConfigParams.boolParams;
            treeMap3 = traceConfigParams.intListParams;
            treeMap = treeMap6;
            treeMap2 = treeMap7;
        }
        Bundle bundle = new Bundle();
        if (treeMap != null) {
            for (Map.Entry<String, Integer> entry : treeMap.entrySet()) {
                bundle.putInt(entry.getKey(), entry.getValue().intValue());
            }
        }
        parcel.writeBundle(bundle);
        Bundle bundle2 = new Bundle();
        if (treeMap2 != null) {
            for (Map.Entry<String, Boolean> entry2 : treeMap2.entrySet()) {
                bundle2.putBoolean(entry2.getKey(), entry2.getValue().booleanValue());
            }
        }
        parcel.writeBundle(bundle2);
        Bundle bundle3 = new Bundle();
        if (treeMap3 != null) {
            for (Map.Entry<String, int[]> entry3 : treeMap3.entrySet()) {
                bundle3.putIntArray(entry3.getKey(), entry3.getValue());
            }
        }
        parcel.writeBundle(bundle3);
        Bundle bundle4 = new Bundle();
        if (treeMap4 != null) {
            for (Map.Entry<String, ArrayList<String>> entry4 : treeMap4.entrySet()) {
                bundle4.putStringArrayList(entry4.getKey(), entry4.getValue());
            }
        }
        parcel.writeBundle(bundle4);
        Bundle bundle5 = new Bundle();
        if (treeMap5 != null) {
            for (Map.Entry<String, String> entry5 : treeMap5.entrySet()) {
                bundle5.putCharArray(entry5.getKey(), entry5.getValue().toCharArray());
            }
        }
        parcel.writeBundle(bundle5);
    }

    public TraceConfigExtras(@Nullable TreeMap<String, Integer> treeMap, @Nullable TreeMap<String, Boolean> treeMap2, @Nullable TreeMap<String, int[]> treeMap3, @Nullable TreeMap<String, ArrayList<String>> treeMap4, @Nullable TreeMap<String, String> treeMap5) {
        this.mIntParams = treeMap;
        this.mBoolParams = treeMap2;
        this.mIntArrayParams = treeMap3;
        this.mStringArrayParams = treeMap4;
        this.mStringParams = treeMap5;
        this.mConfig = null;
        this.mTraceConfigIdx = -1;
    }

    public int getIntParam(String str, int i) {
        Integer num;
        Config config = this.mConfig;
        if (config != null) {
            return config.optTraceConfigParamInt(this.mTraceConfigIdx, str, i);
        }
        TreeMap<String, Integer> treeMap = this.mIntParams;
        return (treeMap == null || (num = treeMap.get(str)) == null) ? i : num.intValue();
    }

    public boolean getBoolParam(String str, boolean z) {
        Boolean bool;
        Config config = this.mConfig;
        if (config != null) {
            return config.optTraceConfigParamBool(this.mTraceConfigIdx, str, z);
        }
        TreeMap<String, Boolean> treeMap = this.mBoolParams;
        return (treeMap == null || (bool = treeMap.get(str)) == null) ? z : bool.booleanValue();
    }

    @Nullable
    public int[] getIntArrayParam(String str) {
        Config config = this.mConfig;
        if (config != null) {
            return config.optTraceConfigParamIntList(this.mTraceConfigIdx, str);
        }
        TreeMap<String, int[]> treeMap = this.mIntArrayParams;
        if (treeMap == null) {
            return null;
        }
        return treeMap.get(str);
    }

    @Nullable
    public String[] getStringArrayParam(String str) {
        ArrayList<String> arrayList;
        Config config = this.mConfig;
        if (config != null) {
            return config.optTraceConfigParamStringList(this.mTraceConfigIdx, str);
        }
        TreeMap<String, ArrayList<String>> treeMap = this.mStringArrayParams;
        if (treeMap == null || (arrayList = treeMap.get(str)) == null) {
            return null;
        }
        return (String[]) arrayList.toArray(new String[arrayList.size()]);
    }

    @Nullable
    public String getStringParam(String str, @Nullable String str2) {
        String str3;
        Config config = this.mConfig;
        if (config != null) {
            return config.optTraceConfigParamString(this.mTraceConfigIdx, str, str2);
        }
        TreeMap<String, String> treeMap = this.mStringParams;
        return (treeMap == null || (str3 = treeMap.get(str)) == null) ? str2 : str3;
    }
}

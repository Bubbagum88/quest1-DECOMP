package com.facebook.breakpad;

import com.facebook.acra.customdata.CustomDataStore;
import java.util.Map;
import java.util.TreeMap;

/* loaded from: classes.dex */
public class BreakpadCustomDataStore implements CustomDataStore {
    @Override // com.facebook.acra.customdata.CustomDataStore
    public Map getSnapshot() {
        TreeMap treeMap = new TreeMap();
        BreakpadManager.nativeGetCustomDataSnapshot(treeMap);
        return treeMap;
    }

    @Override // com.facebook.acra.customdata.CustomDataStore
    public boolean containsKey(String str) {
        return BreakpadManager.containsKey(str);
    }

    @Override // com.facebook.acra.customdata.CustomDataStore
    public String getCustomData(String str) {
        return BreakpadManager.getCustomData(str);
    }

    @Override // com.facebook.acra.customdata.CustomDataStore
    public void removeCustomData(String str) {
        BreakpadManager.removeCustomData(str);
    }

    @Override // com.facebook.acra.customdata.CustomDataStore
    public void setCustomData(String str, String str2, Object... objArr) {
        BreakpadManager.setCustomData(str, str2, objArr);
    }
}

package com.facebook.acra.customdata;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ProxyCustomDataStore implements CustomDataStore {
    private static CustomDataStore dataStore = new ACRACustomDataStore();

    static class Holder {
        public static final ProxyCustomDataStore CUSTOM_DATA = new ProxyCustomDataStore();
    }

    @Override // com.facebook.acra.customdata.CustomDataStore
    public final synchronized void setCustomData(String str, @Nullable String str2, Object... objArr) {
        dataStore.setCustomData(str, str2, objArr);
    }

    @Override // com.facebook.acra.customdata.CustomDataStore
    @Nullable
    public final synchronized String getCustomData(String str) {
        return dataStore.getCustomData(str);
    }

    @Override // com.facebook.acra.customdata.CustomDataStore
    public final synchronized Map<String, String> getSnapshot() {
        return dataStore.getSnapshot();
    }

    public static ProxyCustomDataStore getInstance() {
        return Holder.CUSTOM_DATA;
    }
}

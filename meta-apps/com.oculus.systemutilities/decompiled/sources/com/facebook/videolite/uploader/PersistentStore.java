package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.datastore.DataStore;
import java.io.IOException;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PersistentStore {
    private final DataStore mDataStore;
    JSONObject mPersistentJSON;

    @Nullable
    public final JSONObject getStrategyData(String str) throws PersistentStoreException {
        if (this.mPersistentJSON.names() == null) {
            readFromDataStore();
        }
        return this.mPersistentJSON.optJSONObject(getStrategyKey(str));
    }

    void writeToDataStore() throws PersistentStoreException {
        try {
            JSONObject jSONObject = this.mPersistentJSON;
        } catch (IOException e) {
            throw new PersistentStoreException("Cannot write to data store", e);
        }
    }

    void readFromDataStore() throws PersistentStoreException {
        try {
            String string$16915f7f = this.mDataStore.getString$16915f7f();
            if (string$16915f7f == null) {
                return;
            }
            this.mPersistentJSON = new JSONObject(string$16915f7f);
        } catch (IOException | JSONException e) {
            throw new PersistentStoreException("Cannot read from the data store", e);
        }
    }

    public static String getStrategyKey(String str) {
        return "strategy_" + str;
    }
}
